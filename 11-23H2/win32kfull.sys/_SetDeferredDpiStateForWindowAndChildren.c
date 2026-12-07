/*
 * XREFs of _SetDeferredDpiStateForWindowAndChildren
 * Callers:
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 *     NtUserDeferWindowDpiChanges
 *     UpdateWindowMonitor
 *     xxxInheritWindowMonitor
 *     xxxNotifyMonitorChanged
 *     xxxRestoreWindowFromDeferredStateIfNeeded
 * Callees:
 *     ?InternalBuildHwndList@@YAPEAUtagBWL@@PEAU1@PEAUtagWND@@I@Z
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     FreeHwndList
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall SetDeferredDpiStateForWindowAndChildren(struct tagWND *a1, int a2, int a3)
{
  __int64 v4; // rcx
  struct tagBWL *v7; // rax
  struct tagBWL *v8; // rsi
  _QWORD *v9; // rax
  __int64 v10; // rdi
  __int64 *ThreadWin32Thread; // rax
  _QWORD *v12; // r15
  __int64 v13; // rdi
  __int64 v14; // r14
  __int64 *v15; // r13
  __int64 v16; // rdi
  __int64 v17; // rax
  _DWORD *v18; // rax
  _DWORD *v20; // rax
  _DWORD *v21; // rcx
  __int16 v22; // [rsp+60h] [rbp+8h]

  v4 = *((_QWORD *)a1 + 5);
  if ( a2 == (*(_WORD *)(v4 + 286) != 0) || (*((_DWORD *)a1 + 80) & 0x40) != 0 && !a3 )
  {
    return 0LL;
  }
  if ( a2 )
  {
    v22 = *(_WORD *)(v4 + 284);
  }
  else
  {
    v22 = 0;
  }
  v7 = pbwlCache;
  if ( pbwlCache )
  {
    pbwlCache = 0LL;
  }
  else
  {
    v7 = (struct tagBWL *)Win32AllocPoolZInit(296LL, 1819767637LL);
    if ( !v7 )
    {
      return 0LL;
    }
    *((_QWORD *)v7 + 2) = (char *)v7 + 280;
  }
  *((_QWORD *)v7 + 3) = 0LL;
  *((_QWORD *)v7 + 1) = (char *)v7 + 32;
  v8 = InternalBuildHwndList(v7, a1, 1);
  v9 = (_QWORD *)*((_QWORD *)v8 + 1);
  if ( (unsigned __int64)v9 >= *((_QWORD *)v8 + 2) )
  {
    Win32FreePool(v8);
    return 0LL;
  }
  *v9 = 1LL;
  if ( !IS_USERCRIT_OWNED_AT_ALL() )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 151);
  }
  v10 = 0LL;
  ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( ThreadWin32Thread )
  {
    v10 = *ThreadWin32Thread;
  }
  v12 = (_QWORD *)((char *)v8 + 32);
  *((_QWORD *)v8 + 3) = v10;
  *((_QWORD *)v8 + 3) = gptiCurrent;
  *(_QWORD *)v8 = gpbwlList;
  gpbwlList = v8;
  v13 = *((_QWORD *)v8 + 4);
  if ( v13 != 1 )
  {
    do
    {
      PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
      if ( (unsigned __int64)(unsigned __int16)v13 < *(_QWORD *)(gpsi + 8LL) )
      {
        v14 = *((_QWORD *)&gSharedInfo + 1) + *((_DWORD *)&gSharedInfo + 4) * (unsigned int)(unsigned __int16)v13;
        v15 = (__int64 *)HMPkheFromPhe(v14);
        LOWORD(v13) = WORD1(v13) & 0x7FFF;
        if ( ((WORD1(v13) & 0x7FFF) == *(_WORD *)(v14 + 26)
           || (_WORD)v13 == 0x7FFF
           || !(_WORD)v13 && PsGetCurrentProcessWow64Process())
          && (*(_BYTE *)(v14 + 25) & 1) == 0
          && *(_BYTE *)(v14 + 24) == 1 )
        {
          v16 = *v15;
          if ( *v15 )
          {
            if ( (*(_DWORD *)(v16 + 320) & 0x40) == 0 || a3 || a2 )
            {
              *(_WORD *)(*(_QWORD *)(v16 + 40) + 286LL) = v22;
              v17 = *(_QWORD *)(v16 + 296);
              if ( a2 )
              {
                if ( v17 )
                {
                  MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2778);
                }
                v18 = (_DWORD *)*((_QWORD *)a1 + 36);
                *(_QWORD *)(v16 + 296) = v18;
                ++*v18;
              }
              else
              {
                if ( !v17 )
                {
                  MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2782);
                }
                v20 = *(_DWORD **)(v16 + 296);
                if ( v20 )
                {
                  --*v20;
                  v21 = *(_DWORD **)(v16 + 296);
                  if ( !*v21 )
                  {
                    Win32FreePool(v21);
                  }
                  *(_QWORD *)(v16 + 296) = 0LL;
                }
              }
            }
          }
        }
      }
      v13 = *++v12;
    }
    while ( *v12 != 1LL );
  }
  if ( a3 && a2 )
  {
    *((_DWORD *)a1 + 80) |= 0x40u;
  }
  else
  {
    *((_DWORD *)a1 + 80) &= ~0x40u;
  }
  FreeHwndList(v8);
  return 1LL;
}
