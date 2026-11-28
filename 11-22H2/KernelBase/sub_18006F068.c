/*
 * XREFs of sub_18006F068 @ 0x18006F068
 * Callers:
 *     sub_18006EB6C @ 0x18006EB6C (sub_18006EB6C.c)
 *     sub_18006EC8C @ 0x18006EC8C (sub_18006EC8C.c)
 *     sub_18006F018 @ 0x18006F018 (sub_18006F018.c)
 *     sub_1800A951C @ 0x1800A951C (sub_1800A951C.c)
 * Callees:
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_18001BFA4 @ 0x18001BFA4 (sub_18001BFA4.c)
 *     sub_18006F0F0 @ 0x18006F0F0 (sub_18006F0F0.c)
 */

__int64 __fastcall sub_18006F068(__int64 a1, __int64 a2, int a3, __int64 a4, __int64 a5)
{
  int v8; // ecx
  int v9; // ebx
  __int64 result; // rax
  const char *v11; // rax
  int v12; // edx
  int v13; // [rsp+30h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v15; // [rsp+68h] [rbp+20h] BYREF

  v15 = 0LL;
  v9 = sub_18001BFA4(a1, &v15);
  if ( v9 < 0 )
  {
    v11 = "GetStateRootPath %ws size %u";
    v12 = 942;
LABEL_8:
    v13 = a3;
    sub_180015A00(
      (int)retaddr,
      v12,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      v9,
      v11,
      a2,
      v13);
    return (unsigned int)v9;
  }
  v9 = sub_18006F0F0(v8, v15, a2, a3, a4, a5);
  result = 2147942522LL;
  if ( v9 == -2147024774 )
    return result;
  if ( v9 < 0 )
  {
    v11 = "GetSubfolderPath %ws size %u";
    v12 = 954;
    goto LABEL_8;
  }
  return 0LL;
}
