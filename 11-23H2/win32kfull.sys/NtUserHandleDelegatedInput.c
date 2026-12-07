/*
 * XREFs of NtUserHandleDelegatedInput
 * Callers:
 *     <none>
 * Callees:
 *     ?_HandleDelegatedInput@@YAHPEAUtagTHREADINFO@@W4HDIOPTION@@QEAUtagMSG@@@Z
 *     UserSetLastError
 */

__int64 __fastcall NtUserHandleDelegatedInput(struct tagMSG *a1, unsigned int a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  int v8; // ebx
  struct tagMSG v10; // [rsp+28h] [rbp-40h] BYREF

  EnterCrit(0LL, 0LL);
  if ( a2 - 1 <= 2 )
  {
    v7 = gptiCurrent;
    if ( (*(_DWORD *)(gptiCurrent + 1280LL) & 0x2000) != 0 )
    {
      if ( a2 == 3 )
      {
        v8 = 1;
      }
      else
      {
        if ( (unsigned __int64)a1 >= MmUserProbeAddress )
        {
          a1 = (struct tagMSG *)MmUserProbeAddress;
        }
        v10 = *a1;
        v8 = _HandleDelegatedInput(gptiCurrent, a2, &v10);
      }
    }
    else
    {
      v8 = 0;
      UserSetLastError(5);
    }
  }
  else
  {
    UserSetLastError(87);
    v8 = 0;
  }
  UserSessionSwitchLeaveCrit(v5, v4, v6, v7);
  return v8;
}
