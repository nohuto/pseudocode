/*
 * XREFs of sub_1C0016D14 @ 0x1C0016D14
 * Callers:
 *     sub_1C0013218 @ 0x1C0013218 (sub_1C0013218.c)
 *     sub_1C0015634 @ 0x1C0015634 (sub_1C0015634.c)
 *     sub_1C0015EE0 @ 0x1C0015EE0 (sub_1C0015EE0.c)
 * Callees:
 *     sub_1C0016D48 @ 0x1C0016D48 (sub_1C0016D48.c)
 *     sub_1C0026AFC @ 0x1C0026AFC (sub_1C0026AFC.c)
 */

__int64 __fastcall sub_1C0016D14(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  if ( (*(_DWORD *)(a1 + 1320) & 0x400) != 0 )
    result = sub_1C0026AFC(a1, a2, *(_QWORD *)(a2 + 64));
  else
    result = sub_1C0016D48();
  if ( !(_DWORD)result )
    *(_BYTE *)(a2 + 92) = 1;
  return result;
}
