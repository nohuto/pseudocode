/*
 * XREFs of sub_18006EC8C @ 0x18006EC8C
 * Callers:
 *     GetSystemAppDataFolder @ 0x18006EC10 (GetSystemAppDataFolder.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_18006F068 @ 0x18006F068 (sub_18006F068.c)
 */

__int64 __fastcall sub_18006EC8C(__int64 **a1)
{
  __int64 v1; // r10
  _DWORD *v2; // rdx
  __int64 v3; // r9
  int v4; // ebx
  __int64 result; // rax
  int v6; // edx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  v1 = **a1;
  if ( !v1 )
  {
    v4 = -2147024890;
    v6 = 591;
LABEL_15:
    sub_180013598((int)retaddr, v6, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp", v4);
    return (unsigned int)v4;
  }
  v2 = (_DWORD *)*a1[1];
  if ( !v2 )
  {
    v4 = -2147024809;
    v6 = 592;
    goto LABEL_15;
  }
  if ( *v2 && !*a1[2] )
  {
    v4 = -2147024809;
    v6 = 595;
    goto LABEL_15;
  }
  v3 = *a1[2];
  if ( v3 && !*v2 )
  {
    v4 = -2147024809;
    v6 = 598;
    goto LABEL_15;
  }
  v4 = sub_18006F068(v1, (unsigned int)L"\\SystemAppData", 14, v3, (__int64)v2);
  result = 2147942522LL;
  if ( v4 == -2147024774 )
    return result;
  if ( v4 < 0 )
    sub_180015A00(
      (int)retaddr,
      793,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      v4,
      "GetStateRootSubfolderPath SYSTEM_APPDATA");
  else
    v4 = 0;
  if ( v4 < 0 )
  {
    v6 = 604;
    goto LABEL_15;
  }
  return 0LL;
}
