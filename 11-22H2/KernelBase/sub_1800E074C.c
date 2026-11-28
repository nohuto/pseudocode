/*
 * XREFs of sub_1800E074C @ 0x1800E074C
 * Callers:
 *     sub_1800E2E3C @ 0x1800E2E3C (sub_1800E2E3C.c)
 *     sub_1800E3834 @ 0x1800E3834 (sub_1800E3834.c)
 * Callees:
 *     sub_1800BC3F4 @ 0x1800BC3F4 (sub_1800BC3F4.c)
 */

__int64 __fastcall sub_1800E074C(__int64 a1, _DWORD *a2)
{
  bool v2; // zf
  __int64 result; // rax

  v2 = (*a2)-- == 1;
  result = (__int64)a2;
  if ( v2 && (a2[15] & 0x100) != 0 )
    return sub_1800BC3F4((__int64)a2, a1 + 8);
  return result;
}
