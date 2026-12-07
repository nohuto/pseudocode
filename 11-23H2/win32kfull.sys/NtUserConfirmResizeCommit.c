/*
 * XREFs of NtUserConfirmResizeCommit
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     GreConfirmWindowResizeCommit
 */

__int64 __fastcall NtUserConfirmResizeCommit(__int64 a1, __int64 a2)
{
  int v3; // edi
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  Gre::Base **v9; // rbx
  struct tagTHREADINFO *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 CurrentProcess; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int128 v18; // [rsp+20h] [rbp-28h] BYREF
  __int64 v19; // [rsp+30h] [rbp-18h]

  v18 = 0LL;
  v19 = 0LL;
  v3 = 0;
  EnterSharedCrit(a1, a2);
  v4 = ValidateHwnd(a1);
  v9 = (Gre::Base **)v4;
  if ( v4 )
  {
    v6 = (*(_WORD *)(*(_QWORD *)(v4 + 40) + 42LL) & 0x2FFFu) - 669;
    if ( (v6 & 0xFFFFFFFD) != 0 )
    {
      v10 = PtiCurrentShared();
      *(_QWORD *)&v18 = *((_QWORD *)v10 + 53);
      *((_QWORD *)v10 + 53) = &v18;
      *((_QWORD *)&v18 + 1) = v9;
      HMLockObject((__int64)v9);
      CurrentProcess = PsGetCurrentProcess(v12, v11);
      if ( (unsigned int)IsProcessDwm(CurrentProcess) )
      {
        v3 = GreConfirmWindowResizeCommit(*v9);
      }
      ThreadUnlock1(v15, v14, v16);
    }
  }
  UserSessionSwitchLeaveCrit(v6, v5, v7, v8);
  return v3;
}
