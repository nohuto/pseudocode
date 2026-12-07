/*
 * XREFs of zzzDwmStartRedirection
 * Callers:
 *     NtUserDwmKernelStartup
 * Callees:
 *     _GetProcessWindowStation
 *     bSetDevDragRect
 *     CreateOrGetRedirectionBitmap
 *     DeleteOrSetRedirectionBitmap
 *     DwmAsyncDesktopCreate
 *     DwmAsyncDesktopFree
 *     DwmNotifyChildrenAddRemove
 *     GreDwmShutdown
 *     GreDwmStartup
 *     StopFade
 *     zzzComposeDesktop
 *     zzzDecomposeDesktop
 *     zzzEnableDwmPointerSupport
 */

__int64 zzzDwmStartRedirection()
{
  __int64 ProcessWindowStation; // rdi
  int RedirectionBitmap; // r14d
  __int64 i; // rsi
  __int64 **v3; // rax
  __int64 v4; // rbx
  void *v5; // rax
  __int64 v6; // rcx
  __int64 j; // rbx
  void *v8; // rbx
  __int64 k; // rsi
  __int64 **v11; // rax
  __int64 v12; // rbx
  void *v13; // rax
  __int64 v14; // rdx
  __int64 m; // rbx
  __int64 v16; // rdx
  _OWORD v17[2]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v18; // [rsp+40h] [rbp-10h]
  int v19; // [rsp+48h] [rbp-8h]
  __int64 v20; // [rsp+80h] [rbp+30h] BYREF

  v20 = 0LL;
  ProcessWindowStation = GetProcessWindowStation(0LL);
  if ( !(unsigned int)IsDwmApiPortRegistered() || (*(_DWORD *)(ProcessWindowStation + 64) & 4) != 0 )
  {
    return (unsigned int)-1073741790;
  }
  else
  {
    RedirectionBitmap = CreateOrGetRedirectionBitmap(*(_QWORD *)(*(_QWORD *)(grpdeskRitInput + 8LL) + 24LL), 1, 0, &v20);
    if ( RedirectionBitmap >= 0 )
    {
      *(_QWORD *)(ProcessWindowStation + 120) = v20;
      if ( grpdeskRitInput )
      {
        for ( i = *(_QWORD *)(*(_QWORD *)(grpdeskRitInput + 40LL) + 16LL); i; i = *(_QWORD *)(i + 32) )
        {
          v3 = *(__int64 ***)(i + 8);
          v4 = **v3;
          v5 = (void *)ReferenceDwmApiPort(*v3);
          DwmAsyncDesktopCreate(v5, v4);
          DwmNotifyChildrenAddRemove((struct tagDESKTOP *)i, 1);
        }
      }
      if ( *(_QWORD *)&gfade[4] )
      {
        StopFade();
      }
      bSetDevDragRect(*(Gre::Base **)(gpDispInfo + 40LL), 0LL, 0LL, 0);
      if ( (unsigned int)GreDwmStartup(*(__int64 **)(gpDispInfo + 40LL)) )
      {
        zzzEnableDwmPointerSupport(1, 0);
        if ( grpdeskRitInput )
        {
          for ( j = *(_QWORD *)(*(_QWORD *)(grpdeskRitInput + 40LL) + 16LL); j; j = *(_QWORD *)(j + 32) )
          {
            RedirectionBitmap = zzzComposeDesktop((struct tagDESKTOP *)j);
            if ( RedirectionBitmap < 0 )
            {
              UnlockUpdatesForDwm();
              for ( k = *(_QWORD *)(*(_QWORD *)(grpdeskRitInput + 40LL) + 16LL); k; k = *(_QWORD *)(k + 32) )
              {
                zzzDecomposeDesktop((struct tagDESKTOP *)k, 0);
                DwmNotifyChildrenAddRemove((struct tagDESKTOP *)k, 0);
                v11 = *(__int64 ***)(k + 8);
                v12 = **v11;
                v13 = (void *)ReferenceDwmApiPort(*v11);
                DwmAsyncDesktopFree(v13, v12);
              }
              v14 = *(_QWORD *)(ProcessWindowStation + 120);
              if ( v14 )
              {
                DeleteOrSetRedirectionBitmap(*(_QWORD *)(*(_QWORD *)(grpdeskRitInput + 8LL) + 24LL), v14, 1);
              }
              GreDwmShutdown(*(__int64 **)(gpDispInfo + 40LL));
              bSetDevDragRect(*(Gre::Base **)(gpDispInfo + 40LL), 0LL, 0LL, 0);
              break;
            }
          }
        }
        v8 = (void *)ReferenceDwmApiPort(v6);
        if ( v8 )
        {
          v19 = 1073741896;
          v18 = 0LL;
          memset(v17, 0, sizeof(v17));
          LODWORD(v17[0]) = 2883588;
          WORD2(v17[0]) = 0x8000;
          LpcRequestPort((__int64)v8, (__int64)v17);
          ObfDereferenceObject(v8);
        }
        UnlockUpdatesForDwm();
        *(_DWORD *)(ProcessWindowStation + 64) |= 0x200u;
      }
      else
      {
        bSetDevDragRect(*(Gre::Base **)(gpDispInfo + 40LL), 0LL, 0LL, 0);
        if ( grpdeskRitInput )
        {
          for ( m = *(_QWORD *)(*(_QWORD *)(grpdeskRitInput + 40LL) + 16LL); m; m = *(_QWORD *)(m + 32) )
          {
            DwmNotifyChildrenAddRemove((struct tagDESKTOP *)m, 0);
          }
        }
        v16 = *(_QWORD *)(ProcessWindowStation + 120);
        if ( v16 )
        {
          DeleteOrSetRedirectionBitmap(*(_QWORD *)(*(_QWORD *)(grpdeskRitInput + 8LL) + 24LL), v16, 1);
        }
      }
    }
  }
  return (unsigned int)RedirectionBitmap;
}
