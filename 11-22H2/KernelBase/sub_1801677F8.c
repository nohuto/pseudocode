/*
 * XREFs of sub_1801677F8 @ 0x1801677F8
 * Callers:
 *     sub_1801682F0 @ 0x1801682F0 (sub_1801682F0.c)
 * Callees:
 *     sub_180002F8C @ 0x180002F8C (sub_180002F8C.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     LocalFree @ 0x180021F90 (LocalFree.c)
 *     sub_180024FB8 @ 0x180024FB8 (sub_180024FB8.c)
 *     sub_180025660 @ 0x180025660 (sub_180025660.c)
 *     sub_18015F5EC @ 0x18015F5EC (sub_18015F5EC.c)
 */

__int64 __fastcall sub_1801677F8(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v6; // rcx
  __int128 v7; // [rsp+40h] [rbp-20h] BYREF
  __int128 v8; // [rsp+50h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+8h]

  v7 = 0LL;
  v8 = 0LL;
  v3 = sub_180025660(a1, a2, a3);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v6 = *((_QWORD *)&v8 + 1);
    *((_QWORD *)&v8 + 1) = 0LL;
    if ( v6 )
      SRCache_Free(v6);
    return 0LL;
  }
  else
  {
    sub_180013598(
      (int)retaddr,
      498,
      (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
      v3);
    sub_18015F5EC((__int64)&v7);
    return v4;
  }
}
