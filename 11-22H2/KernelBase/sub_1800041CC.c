/*
 * XREFs of sub_1800041CC @ 0x1800041CC
 * Callers:
 *     sub_18000415C @ 0x18000415C (sub_18000415C.c)
 *     sub_18013F598 @ 0x18013F598 (sub_18013F598.c)
 *     sub_180147074 @ 0x180147074 (sub_180147074.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1800041CC(_WORD *a1, unsigned int a2, int a3)
{
  __int16 v3; // r10
  _WORD *v4; // r9
  bool result; // al
  __int64 v6; // r9

  v3 = *a1;
  v4 = a1;
  result = 0;
  while ( v3 )
  {
    if ( (unsigned __int16)(v3 - 48) <= 9u )
      return result;
    v3 = *++v4;
  }
  v6 = v4 - a1;
  if ( (unsigned int)v6 < a2 )
    return !a3 || (_DWORD)v6 != 0;
  return result;
}
