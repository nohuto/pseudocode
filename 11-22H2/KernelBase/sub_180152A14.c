/*
 * XREFs of sub_180152A14 @ 0x180152A14
 * Callers:
 *     sub_180017A7C @ 0x180017A7C (sub_180017A7C.c)
 *     sub_180018270 @ 0x180018270 (sub_180018270.c)
 *     ReadStateAtomValue @ 0x180019200 (ReadStateAtomValue.c)
 *     sub_180019458 @ 0x180019458 (sub_180019458.c)
 *     sub_1800196E0 @ 0x1800196E0 (sub_1800196E0.c)
 * Callees:
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_1800186A0 @ 0x1800186A0 (sub_1800186A0.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_180152750 @ 0x180152750 (sub_180152750.c)
 */

__int64 __fastcall sub_180152A14(__int64 a1)
{
  int v1; // edi
  int v2; // ebx
  int v4; // eax
  int v5; // [rsp+30h] [rbp-B8h]
  WCHAR v6[72]; // [rsp+40h] [rbp-A8h] BYREF
  _UNKNOWN *retaddr; // [rsp+E8h] [rbp+0h]

  v1 = a1;
  v2 = sub_180152750(a1, v6);
  if ( v2 < 0 )
  {
    sub_180015A00(
      (int)retaddr,
      112,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      v2,
      "GetPackageFamilyName 0x%0x",
      v1);
    return (unsigned int)v2;
  }
  v4 = sub_1800186A0(&stru_18034BF20, (__int64)v6, v1);
  v2 = v4;
  if ( v4 < 0 )
  {
    v5 = v1;
    sub_180015A00(
      (int)retaddr,
      114,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      v4,
      "LogEvent %ws hr 0x%0x",
      v6,
      v5);
    return (unsigned int)v2;
  }
  return 0LL;
}
