/*
 * XREFs of NtUserShellHandwritingHandleDelegatedInput
 * Callers:
 *     <none>
 * Callees:
 *     ?_HandleShellHandwritingDelegatedInput@@YAHPEAUtagTHREADINFO@@W4HDIOPTION@@QEAUtagMSG@@@Z
 *     UserSetLastError
 */

__int64 __fastcall NtUserShellHandwritingHandleDelegatedInput(struct tagMSG *a1, unsigned int a2)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // ebx
  struct tagMSG v10; // [rsp+28h] [rbp-40h] BYREF

  if ( a2 - 1 <= 2 )
  {
    EnterCrit(0LL, 0LL);
    v8 = gptiCurrent;
    if ( (*(_DWORD *)(gptiCurrent + 1284LL) & 0x40) != 0 )
    {
      if ( a2 == 3 )
      {
        v9 = 1;
      }
      else
      {
        if ( (unsigned __int64)a1 >= MmUserProbeAddress )
        {
          a1 = (struct tagMSG *)MmUserProbeAddress;
        }
        v10 = *a1;
        v9 = _HandleShellHandwritingDelegatedInput(gptiCurrent, a2, &v10);
      }
    }
    else
    {
      v9 = 0;
      UserSetLastError(5);
    }
    UserSessionSwitchLeaveCrit(v6, v5, v7, v8);
    return v9;
  }
  else
  {
    UserSetLastError(87);
    return 0LL;
  }
}
