/*
 * XREFs of ?xxxActivateOnMinimize@@YAHPEAUtagWND@@@Z
 * Callers:
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 *     xxxMinimizeHungWindow
 * Callees:
 *     ?ForceForegroundChangeOnMinimize@@YA_NPEAUtagWND@@0@Z
 *     ?GetWindowCloakState@@YAKPEBUtagWND@@@Z
 *     ?xxxSetForegroundWindowWithOptions@@YA_NPEAUtagWND@@W4ForegroundChangeAllowPolicy@@W4SetForegroundBehaviors@@W4SetForegroundffects@@@Z
 *     GetLastTopMostWindow
 *     GetThreadDesktopWindow
 *     SkipWindowOnMonitor
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_qq
 */

__int64 __fastcall xxxActivateOnMinimize(struct tagWND *a1)
{
  int v1; // r14d
  BOOL v3; // ebp
  int v4; // r13d
  __int64 LastTopMostWindow; // rax
  struct tagWND *v6; // rdi
  struct tagWND *v7; // rbx
  struct tagWND *v8; // rsi
  __int64 v9; // rcx
  unsigned int v10; // ebp
  char v11; // di
  char v12; // si
  char v13; // dl
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v18; // rcx
  __int64 ThreadDesktopWindow; // rax
  unsigned int ThreadId; // [rsp+40h] [rbp-58h]
  __int128 v21; // [rsp+50h] [rbp-48h] BYREF
  __int64 v22; // [rsp+60h] [rbp-38h]

  v1 = 0;
  v3 = *(_QWORD *)(*(_QWORD *)(gptiCurrent + 440LL) + 136LL) != 0LL;
  v4 = *(_DWORD *)(*((_QWORD *)a1 + 5) + 236LL);
  v21 = 0LL;
  v22 = 0LL;
  if ( v4 != 1 || (LastTopMostWindow = GetLastTopMostWindow((__int64)a1)) == 0 )
  {
    ThreadDesktopWindow = *((_QWORD *)a1 + 13);
    goto LABEL_41;
  }
  v6 = *(struct tagWND **)(LastTopMostWindow + 88);
  while ( 1 )
  {
    v7 = v3 ? *(struct tagWND **)(*(_QWORD *)(gptiCurrent + 440LL) + 136LL) : v6;
    v8 = 0LL;
    if ( v7 )
    {
      do
      {
        if ( (*(_BYTE *)(_HMPheFromObject((__int64)v7) + 25) & 1) == 0 )
        {
          v9 = *((_QWORD *)v7 + 5);
          if ( (*(_BYTE *)(v9 + 27) & 8) == 0
            && (*(_BYTE *)(v9 + 31) & 0x18) == 0x10
            && !(unsigned int)GetWindowCloakState(v7) )
          {
            v18 = *((_QWORD *)v7 + 5);
            if ( (*(_BYTE *)(v18 + 31) & 0x20) == 0
              && (v4 != 1 || *(_DWORD *)(v18 + 236) == 1)
              && !(unsigned int)SkipWindowOnMonitor(v7) )
            {
              if ( *(char *)(*((_QWORD *)v7 + 5) + 24LL) >= 0 )
              {
                break;
              }
              if ( !v8 )
              {
                v8 = v7;
              }
            }
          }
        }
        if ( v3 )
        {
          v3 = 0;
          v7 = v6;
        }
        else
        {
          v7 = (struct tagWND *)*((_QWORD *)v7 + 11);
        }
      }
      while ( v7 );
      if ( v7 )
      {
        break;
      }
    }
    if ( v1 )
    {
      v7 = v8;
      if ( !v8 )
      {
        return 0LL;
      }
      break;
    }
    v1 = 1;
    if ( v6 )
    {
      ThreadDesktopWindow = *((_QWORD *)v6 + 13);
      goto LABEL_41;
    }
    ThreadDesktopWindow = GetThreadDesktopWindow(0LL);
    if ( ThreadDesktopWindow )
    {
LABEL_41:
      v6 = *(struct tagWND **)(ThreadDesktopWindow + 112);
    }
    else
    {
      v6 = 0LL;
    }
  }
  *(_QWORD *)&v21 = *(_QWORD *)(gptiCurrent + 424LL);
  v10 = 3;
  *(_QWORD *)(gptiCurrent + 424LL) = &v21;
  *((_QWORD *)&v21 + 1) = v7;
  HMLockObject((__int64)v7);
  if ( ForceForegroundChangeOnMinimize(a1, v7) )
  {
    v10 = 7;
    v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v11 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      ThreadId = (unsigned int)PsGetThreadId((PETHREAD)*gptiCurrent);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v11,
        v12,
        gFullLog,
        4u,
        2u,
        0xAu,
        &WPP_ed1e6af35bd8314bede5e951feb0d948_Traceguids,
        ThreadId);
    }
  }
  v13 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  if ( v13 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_qq(
      WPP_GLOBAL_Control->Logger,
      v13,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      gFullLog,
      4u,
      2u,
      0xBu,
      &WPP_ed1e6af35bd8314bede5e951feb0d948_Traceguids,
      *(_QWORD *)v7,
      *(_QWORD *)a1);
  }
  xxxSetForegroundWindowWithOptions(v7, v10, 0, 0);
  ThreadUnlock1(v15, v14, v16);
  return 1LL;
}
