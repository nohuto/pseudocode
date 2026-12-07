/*
 * XREFs of NtUserRemoteRedrawRectangle
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     RemoteRedrawRectangle
 */

__int64 __fastcall NtUserRemoteRedrawRectangle(unsigned int a1, unsigned int a2, unsigned int a3, unsigned int a4)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 CurrentProcess; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rcx
  unsigned int v15; // ebx
  __int128 v17; // [rsp+20h] [rbp-48h] BYREF

  v17 = 0LL;
  EnterCrit(0LL, 0LL);
  CurrentProcess = PsGetCurrentProcess(v9, v8);
  v14 = gpepCSRSS;
  if ( CurrentProcess == gpepCSRSS )
  {
    *(_QWORD *)&v17 = __PAIR64__(a2, a1);
    *((_QWORD *)&v17 + 1) = __PAIR64__(a4, a3);
    RemoteRedrawRectangle((int *)&v17);
    v15 = 0;
  }
  else
  {
    v15 = -1073741790;
  }
  UserSessionSwitchLeaveCrit(v14, v11, v12, v13);
  return v15;
}
