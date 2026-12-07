/*
 * XREFs of zzzAttachThreadInput
 * Callers:
 *     ?TryAttachShellFrame@@YAXPEAUtagTHREADINFO@@I@Z
 *     ?xxxHandleOwnerSwitch@@YAXPEAUtagWND@@00@Z
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 *     NtUserAttachThreadInput
 *     TryDetachShellFrame
 *     xxxCreateWindowEx
 *     xxxDestroyWindow
 *     xxxSetModernAppWindow
 * Callees:
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     ExemptedFromImmersiveRestrictions
 *     zzzReattachThreads
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall zzzAttachThreadInput(__int64 a1, __int64 a2, __int16 a3)
{
  int v3; // ebp
  BOOL v6; // r14d
  __int64 v7; // rax
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 *i; // rcx
  __int64 v12; // rdx
  __int64 v13; // rax
  int v14; // eax
  __int64 *v15; // rdx
  __int64 *v16; // rcx
  __int64 v17; // r8
  __int64 *v18; // rcx
  __int64 v19; // [rsp+20h] [rbp-18h]

  v3 = a3 & 1;
  v6 = (a3 & 0x4000) != 0 && (a3 & 1) == 0;
  if ( a1 != a2 )
  {
    if ( (a3 & 0x8000) == 0 )
    {
      v7 = *(_QWORD *)(a2 + 432);
      if ( v7 != *(_QWORD *)(a1 + 432) || *(_QWORD *)(gptiCurrent + 432LL) != v7 )
      {
        if ( !(unsigned __int8)CheckAccess(*(_QWORD *)(gptiCurrent + 432LL) + 896LL, *(_QWORD *)(a2 + 440) + 432LL)
          && *(int *)(*(_QWORD *)(gptiCurrent + 432LL) + 12LL) >= 0 )
        {
          v8 = *(_QWORD *)(a2 + 440);
          v9 = a2;
LABEL_9:
          LODWORD(v19) = 2;
          EtwTraceUIPIInputError(gptiCurrent, v9, v8, *(_QWORD *)(v8 + 432), v19);
          return 3221225506LL;
        }
        if ( !(unsigned __int8)CheckAccess(*(_QWORD *)(gptiCurrent + 432LL) + 896LL, *(_QWORD *)(a1 + 440) + 432LL)
          && *(int *)(*(_QWORD *)(gptiCurrent + 432LL) + 12LL) >= 0
          || (unsigned int)IsDesktopApp(*(_QWORD *)(gptiCurrent + 432LL))
          && ((unsigned int)IsImmersiveAppRestricted(*(_QWORD *)(a2 + 432))
           || (unsigned int)IsImmersiveAppRestricted(*(_QWORD *)(a1 + 432)))
          && !(unsigned int)ExemptedFromImmersiveRestrictions(gptiCurrent)
          && (*(_DWORD *)(*(_QWORD *)(gptiCurrent + 432LL) + 824LL) & 0x100) == 0 )
        {
          v8 = *(_QWORD *)(a1 + 440);
          v9 = a1;
          goto LABEL_9;
        }
      }
    }
    if ( (*(_DWORD *)(a2 + 496) & 0x40) != 0
      || (*(_DWORD *)(a1 + 496) & 0x40) != 0
      || *(_QWORD *)(a2 + 464) != *(_QWORD *)(a1 + 464) )
    {
      return 3221225506LL;
    }
    if ( v3 )
    {
      for ( i = (__int64 *)gpai; ; i = (__int64 *)*i )
      {
        if ( !i )
        {
          v13 = Win32AllocPoolZInit(32LL, 1767994197LL);
          if ( v13 )
          {
            *(_QWORD *)(v13 + 8) = a1;
            *(_QWORD *)(v13 + 16) = a2;
            *(_DWORD *)(v13 + 24) = 1;
            *(_QWORD *)v13 = gpai;
            gpai = v13;
            goto LABEL_26;
          }
          return 3221225495LL;
        }
        v12 = i[2];
        if ( v12 == a2 && i[1] == a1 )
        {
          break;
        }
        if ( v12 == a1 && i[1] == a2 )
        {
          break;
        }
      }
      v14 = *((_DWORD *)i + 6);
      if ( v14 == -1 )
      {
        return 3221225485LL;
      }
      *((_DWORD *)i + 6) = v14 + 1;
      return 0LL;
    }
    v15 = (__int64 *)gpai;
    v16 = (__int64 *)gpai;
    if ( gpai )
    {
      while ( 1 )
      {
        v17 = v16[2];
        if ( v17 == a2 && v16[1] == a1 )
        {
          break;
        }
        if ( v17 == a1 && v16[1] == a2 )
        {
          break;
        }
        v15 = v16;
        v16 = (__int64 *)*v16;
        if ( !v16 )
        {
          return 3221225485LL;
        }
      }
      --*((_DWORD *)v16 + 6);
      v18 = (__int64 *)*v15;
      if ( !*(_DWORD *)(*v15 + 24) || v6 )
      {
        *v15 = *v18;
        Win32FreePool(v18);
LABEL_26:
        *(_DWORD *)(a2 + 1280) |= 0x200u;
        *(_DWORD *)(a1 + 1280) |= 0x200u;
        if ( _bittest((const signed __int32 *)(a1 + 1280), 0xAu) )
        {
          KeSetEvent(*(PRKEVENT *)(a1 + 744), 1, 0);
        }
        if ( _bittest((const signed __int32 *)(a2 + 1280), 0xAu) )
        {
          KeSetEvent(*(PRKEVENT *)(a2 + 744), 1, 0);
        }
        if ( !*(_QWORD *)(*((_QWORD *)PtiCurrentShared() + 59) + 48LL)
          && !*(_QWORD *)(*((_QWORD *)PtiCurrentShared() + 59) + 56LL) )
        {
          zzzReattachThreads(0, (const struct tagTHREADINFO *)a1, (const struct tagTHREADINFO *)a2);
        }
      }
      return 0LL;
    }
  }
  return 3221225485LL;
}
