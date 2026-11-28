/*
 * XREFs of sub_1800AB3C0 @ 0x1800AB3C0
 * Callers:
 *     CheckIfStateChangeNotificationExists @ 0x1800AB380 (CheckIfStateChangeNotificationExists.c)
 * Callees:
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_18006F818 @ 0x18006F818 (sub_18006F818.c)
 *     sub_18006F844 @ 0x18006F844 (sub_18006F844.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_180152BD4 @ 0x180152BD4 (sub_180152BD4.c)
 */

__int64 __fastcall sub_1800AB3C0(__int64 a1, int *a2)
{
  int v4; // eax
  int v5; // ebx
  NTSTATUS v6; // eax
  int v8; // edi
  ULONG BufferSize; // [rsp+40h] [rbp-28h] BYREF
  ULONG ChangeStamp; // [rsp+44h] [rbp-24h] BYREF
  WNF_STATE_NAME StateName; // [rsp+48h] [rbp-20h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  v4 = sub_18006F844(a1, &StateName);
  v5 = 0;
  if ( v4 < 0 )
  {
    if ( v4 == -2147024894 )
      goto LABEL_5;
    v8 = sub_18006F818(v4, a1);
    if ( v8 >= 0 )
      return 0LL;
    sub_180015A00(
      (int)retaddr,
      82,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
      v8,
      "ReadStateName %lu:%lu",
      StateName.Data[0],
      StateName.Data[1]);
    return (unsigned int)v8;
  }
  else
  {
    BufferSize = 0;
    v6 = NtQueryWnfStateData(&StateName, 0LL, 0LL, &ChangeStamp, 0LL, &BufferSize);
    if ( v6 == -1073741772 )
    {
LABEL_5:
      *a2 = v5;
      return 0LL;
    }
    if ( v6 >= 0 )
    {
      v5 = 1;
      goto LABEL_5;
    }
    return sub_180152BD4(
             retaddr,
             69LL,
             "onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
             (unsigned int)v6,
             "NtQueryWnfStateData %lu:%lu",
             StateName.Data[0],
             StateName.Data[1]);
  }
}
