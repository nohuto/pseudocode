/*
 * XREFs of NtUserGetCaretBlinkTime
 * Callers:
 *     <none>
 * Callees:
 *     CheckGrantedAccess
 */

ULONG NtUserGetCaretBlinkTime(void)
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v4; // rdx
  __int64 v5; // r9
  ULONG v6; // ebx
  _QWORD *v7; // r8
  __int64 v8; // rax
  __int64 v9; // rcx

  EnterSharedCrit(v1, v0);
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v2);
  v6 = 0;
  v7 = (_QWORD *)CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v4 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    v7 = (_QWORD *)(v4 & CurrentProcessWin32Process);
  }
  if ( *v7 == gpepCSRSS )
  {
    goto LABEL_7;
  }
  v8 = PsGetCurrentProcessWin32Process(gpepCSRSS);
  if ( v8 )
  {
    v8 &= -(__int64)(*(_QWORD *)v8 != 0LL);
  }
  if ( (unsigned int)CheckGrantedAccess(*(_DWORD *)(v8 + 680), 2u) )
  {
LABEL_7:
    v9 = gpsi;
    v6 = *(_DWORD *)(gpsi + 4984LL);
  }
  UserSessionSwitchLeaveCrit(v9, v4, v7, v5);
  return v6;
}
