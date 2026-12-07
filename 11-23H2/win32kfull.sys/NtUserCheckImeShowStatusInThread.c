/*
 * XREFs of NtUserCheckImeShowStatusInThread
 * Callers:
 *     <none>
 * Callees:
 *     ?xxxCheckImeShowStatus@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@@Z
 */

LOGICAL NtUserCheckImeShowStatusInThread(HWND Ime)
{
  LOGICAL v2; // edi
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rcx
  __int128 v12; // [rsp+20h] [rbp-28h] BYREF
  __int64 v13; // [rsp+30h] [rbp-18h]

  v13 = 0LL;
  v12 = 0LL;
  EnterCrit(0LL, 0LL);
  v2 = 0;
  v5 = ValidateHwnd((__int64)Ime);
  if ( v5 )
  {
    *(_QWORD *)&v12 = *(_QWORD *)(gptiCurrent + 424LL);
    *(_QWORD *)(gptiCurrent + 424LL) = &v12;
    *((_QWORD *)&v12 + 1) = v5;
    HMLockObject(v5);
    v10 = gpsi;
    if ( (*gpsi & 4) != 0 && *(char *)(*(_QWORD *)(v5 + 40) + 20LL) >= 0 )
    {
      xxxCheckImeShowStatus((struct tagWND *)v5, *(struct tagTHREADINFO **)(v5 + 16));
    }
    ThreadUnlock1(v10, v8, v9);
    v2 = 1;
  }
  UserSessionSwitchLeaveCrit(v4, v3, v6, v7);
  return v2;
}
