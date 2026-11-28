/*
 * XREFs of sub_180152AF4 @ 0x180152AF4
 * Callers:
 *     sub_180003E10 @ 0x180003E10 (sub_180003E10.c)
 *     WriteStateAtomValue @ 0x1800174B0 (WriteStateAtomValue.c)
 *     sub_180017C00 @ 0x180017C00 (sub_180017C00.c)
 *     sub_18005EF80 @ 0x18005EF80 (sub_18005EF80.c)
 *     sub_1801543B8 @ 0x1801543B8 (sub_1801543B8.c)
 * Callees:
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_1800186A0 @ 0x1800186A0 (sub_1800186A0.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_180152750 @ 0x180152750 (sub_180152750.c)
 */

__int64 __fastcall sub_180152AF4(__int64 a1)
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
      124,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      v2,
      "GetPackageFamilyName 0x%0x",
      v1);
    return (unsigned int)v2;
  }
  v4 = sub_1800186A0(&stru_18034C020, (__int64)v6, v1);
  v2 = v4;
  if ( v4 < 0 )
  {
    v5 = v1;
    sub_180015A00(
      (int)retaddr,
      126,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      v4,
      "LogEvent %ws hr 0x%0x",
      v6,
      v5);
    return (unsigned int)v2;
  }
  return 0LL;
}
