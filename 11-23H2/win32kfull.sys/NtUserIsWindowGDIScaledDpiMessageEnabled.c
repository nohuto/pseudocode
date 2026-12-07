/*
 * XREFs of NtUserIsWindowGDIScaledDpiMessageEnabled
 * Callers:
 *     <none>
 * Callees:
 *     ?IsWindowGDIScaledDpiMessageEnabledX@@YA_NPEAUtagWND@@@Z
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 */

__int64 __fastcall NtUserIsWindowGDIScaledDpiMessageEnabled(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rbx
  struct tagWND *v9; // rdi
  struct tagTHREADINFO *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int128 v15; // [rsp+20h] [rbp-28h] BYREF
  __int64 v16; // [rsp+30h] [rbp-18h]

  v15 = 0LL;
  v16 = 0LL;
  EnterSharedCrit(a1, a2);
  v3 = ValidateHwnd(a1);
  v8 = 0LL;
  v9 = (struct tagWND *)v3;
  if ( v3 )
  {
    v10 = PtiCurrentShared();
    *(_QWORD *)&v15 = *((_QWORD *)v10 + 53);
    *((_QWORD *)v10 + 53) = &v15;
    *((_QWORD *)&v15 + 1) = v9;
    HMLockObject((__int64)v9);
    v8 = (unsigned __int8)IsWindowGDIScaledDpiMessageEnabledX(v9);
    ThreadUnlock1(v12, v11, v13);
  }
  UserSessionSwitchLeaveCrit(v5, v4, v6, v7);
  return v8;
}
