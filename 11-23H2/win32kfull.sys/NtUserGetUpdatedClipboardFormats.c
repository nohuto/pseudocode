/*
 * XREFs of NtUserGetUpdatedClipboardFormats
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckClipboardAccess@@YAPEAUtagWINDOWSTATION@@XZ
 *     ?CheckClipboardAccessForIntegrityLevel@@YAHUtagUIPI_INFO@@0@Z
 *     ?CountNumClipFormatForIL@@YAKUtagUIPI_INFO@@PEBUtagWINDOWSTATION@@@Z
 *     ?IsFmtBlocked@@YAHI@Z
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetUpdatedClipboardFormats(__int64 a1, unsigned int a2, _DWORD *a3)
{
  __int64 CurrentProcessWin32Process; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdi
  int v9; // ebx
  _DWORD *v10; // rdx
  ULONG64 v11; // rcx
  struct tagWINDOWSTATION *v12; // rsi
  ULONG64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rax
  unsigned int v16; // r14d
  unsigned int v17; // r12d
  __int64 v18; // r15
  unsigned int v19; // ecx
  __int64 v20; // r10
  int v22; // [rsp+20h] [rbp-58h]

  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(a1);
  v8 = CurrentProcessWin32Process;
  v9 = 0;
  if ( CurrentProcessWin32Process )
  {
    v8 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
  }
  EnterSharedCrit(v7, v6);
  v12 = CheckClipboardAccess();
  if ( v12 )
  {
    v15 = PsGetCurrentProcessWin32Process(v11);
    if ( v15 )
    {
      v15 &= -(__int64)(*(_QWORD *)v15 != 0LL);
    }
    v13 = (unsigned int)CountNumClipFormatForIL(*(_QWORD *)(v15 + 896), (__int64)v12);
    v10 = (_DWORD *)MmUserProbeAddress;
    v11 = (ULONG64)a3;
    if ( (unsigned __int64)a3 >= MmUserProbeAddress )
    {
      v11 = MmUserProbeAddress;
    }
    *(_DWORD *)v11 = *(_DWORD *)v11;
    *a3 = v13;
    if ( a2 >= (unsigned int)v13 )
    {
      v16 = 0;
      v17 = 0;
      v22 = 0;
      while ( v16 < *((_DWORD *)v12 + 34) && v17 < a2 )
      {
        v18 = 32LL * v16;
        if ( (unsigned int)CheckClipboardAccessForIntegrityLevel(
                             *(_QWORD *)(*((_QWORD *)v12 + 16) + v18 + 20),
                             *(_QWORD *)(v8 + 896))
          || !(unsigned int)IsFmtBlocked(*(_DWORD *)(*((_QWORD *)v12 + 16) + 32LL * v16)) )
        {
          v13 = a1 + 4LL * v17;
          v10 = (_DWORD *)v13;
          if ( v13 >= MmUserProbeAddress )
          {
            v10 = (_DWORD *)MmUserProbeAddress;
          }
          *v10 = *v10;
          v11 = *(unsigned int *)(v18 + *((_QWORD *)v12 + 16));
          *(_DWORD *)v13 = v11;
          v17 = ++v22;
        }
        else
        {
          EtwTraceUIPIClipboardError(0LL, v8, v19, *(_QWORD *)(v20 + v18 + 20));
        }
        ++v16;
      }
      v9 = 1;
    }
    else
    {
      UserSetLastError(122);
    }
  }
  UserSessionSwitchLeaveCrit(v11, v10, v13, v14);
  return v9;
}
