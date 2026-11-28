/*
 * XREFs of sub_18000F47C @ 0x18000F47C
 * Callers:
 *     sub_18000F364 @ 0x18000F364 (sub_18000F364.c)
 *     sub_18002B174 @ 0x18002B174 (sub_18002B174.c)
 * Callees:
 *     sub_18000F524 @ 0x18000F524 (sub_18000F524.c)
 *     sub_18000F580 @ 0x18000F580 (sub_18000F580.c)
 *     sub_18000F6A0 @ 0x18000F6A0 (sub_18000F6A0.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 */

__int64 __fastcall sub_18000F47C(__int64 a1, unsigned __int16 *a2)
{
  unsigned __int16 *v2; // rbx
  __int16 v4; // cx
  __int64 v5; // r8
  __int64 v6; // rdx
  int v7; // eax
  unsigned int v8; // esi
  int v9; // eax
  unsigned int v10; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = a2;
  if ( !a2 )
    return 0LL;
  while ( (unsigned __int8)sub_18000F6A0(*v2) )
  {
    if ( !++v2 )
      return 0LL;
  }
  if ( !v4 )
    return 0LL;
  v5 = *(_QWORD *)(a1 + 8);
  if ( *(_DWORD *)v5
    && !(unsigned __int8)sub_18000F6A0(*(unsigned __int16 *)(*(_QWORD *)(v5 + 8)
                                                           + 2LL * (unsigned int)(*(_DWORD *)v5 - 1)))
    && (v7 = sub_18000F580(a1, v6, L"\\", 1LL), v8 = v7, v7 < 0) )
  {
    sub_180013598(retaddr, 39LL, "onecore\\base\\appmodel\\common\\pathhelpers.cpp", (unsigned int)v7);
    sub_180013598(retaddr, 140LL, "onecore\\base\\appmodel\\common\\pathhelpers.cpp", v8);
    return v8;
  }
  else
  {
    v9 = sub_18000F524(a1, v2);
    v10 = v9;
    if ( v9 >= 0 )
      return 0LL;
    sub_180013598(retaddr, 141LL, "onecore\\base\\appmodel\\common\\pathhelpers.cpp", (unsigned int)v9);
    return v10;
  }
}
