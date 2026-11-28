/*
 * XREFs of sub_18001AFF0 @ 0x18001AFF0
 * Callers:
 *     sub_18001AF3C @ 0x18001AF3C (sub_18001AF3C.c)
 *     sub_180160BB4 @ 0x180160BB4 (sub_180160BB4.c)
 *     sub_180160E40 @ 0x180160E40 (sub_180160E40.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_18001AFF0(unsigned __int64 a1)
{
  bool result; // al
  __int64 v2; // rax

  result = 1;
  if ( (unsigned __int16)(a1 - 97) > 0x19u )
  {
    LOWORD(a1) = a1 - 45;
    if ( (unsigned __int16)a1 > 0x2Du )
      return 0;
    v2 = 0x3FFFFFF01FFBLL;
    if ( !_bittest64(&v2, a1) )
      return 0;
  }
  return result;
}
