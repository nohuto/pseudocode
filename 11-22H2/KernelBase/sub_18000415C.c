/*
 * XREFs of sub_18000415C @ 0x18000415C
 * Callers:
 *     sub_18000401C @ 0x18000401C (sub_18000401C.c)
 * Callees:
 *     sub_1800041CC @ 0x1800041CC (sub_1800041CC.c)
 */

__int64 __fastcall sub_18000415C(__int64 a1)
{
  __int64 v2; // rcx
  unsigned int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // r11
  __int64 v6; // rcx

  if ( *(_DWORD *)a1 > 9u )
    return 0LL;
  if ( *(_DWORD *)(a1 + 4) > 1u )
    return 0LL;
  if ( *(_DWORD *)(a1 + 8) > 0x270Fu )
    return 0LL;
  if ( *(_DWORD *)(a1 + 32) > 4u )
    return 0LL;
  v2 = *(_QWORD *)(a1 + 16);
  v3 = 0;
  if ( !v2 )
    return 0LL;
  if ( !(unsigned int)sub_1800041CC(v2, 4LL, *(_DWORD *)a1 != 0) )
    return 0LL;
  v6 = *(_QWORD *)(v5 + 24);
  if ( !v6 )
    return 0LL;
  LOBYTE(v3) = (unsigned int)sub_1800041CC(v6, v4, 0LL) != 0;
  return v3;
}
