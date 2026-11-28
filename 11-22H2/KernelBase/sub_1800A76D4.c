/*
 * XREFs of sub_1800A76D4 @ 0x1800A76D4
 * Callers:
 *     sub_1800A7620 @ 0x1800A7620 (sub_1800A7620.c)
 * Callees:
 *     sub_18000F6BC @ 0x18000F6BC (sub_18000F6BC.c)
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_180015AB8 @ 0x180015AB8 (sub_180015AB8.c)
 *     RegOpenKeyExInternalW @ 0x18002FA90 (RegOpenKeyExInternalW.c)
 */

__int64 __fastcall sub_1800A76D4(_QWORD *a1)
{
  int v2; // eax
  PVOID v3; // rbx
  unsigned int v4; // edi
  LSTATUS v5; // eax
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  PVOID P; // [rsp+48h] [rbp+10h] BYREF

  P = 0LL;
  v2 = sub_18000F6BC((HMODULE *)off_1801B6588, (PRTL_SRWLOCK *)&P);
  v3 = P;
  v4 = v2;
  if ( v2 < 0 )
  {
    sub_180015A00(
      (int)retaddr,
      474,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
      v2,
      "GetPersistedRegKeyPath");
  }
  else
  {
    v5 = RegOpenKeyExInternalW(HKEY_LOCAL_MACHINE, (PCWSTR)P, 0, 0xF003Fu, a1, 0LL);
    if ( v5 )
      v4 = sub_180015AB8(
             (int)retaddr,
             477,
             (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
             v5,
             "RegOpenKeyEx %ws",
             v3);
    else
      v4 = 0;
  }
  AppXFreeMemory_0(v3);
  return v4;
}
