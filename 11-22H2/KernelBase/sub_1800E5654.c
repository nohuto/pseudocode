/*
 * XREFs of sub_1800E5654 @ 0x1800E5654
 * Callers:
 *     sub_1800E58D0 @ 0x1800E58D0 (sub_1800E58D0.c)
 *     sub_1800E60F8 @ 0x1800E60F8 (sub_1800E60F8.c)
 *     sub_1800EEC60 @ 0x1800EEC60 (sub_1800EEC60.c)
 *     sub_1800EF2B8 @ 0x1800EF2B8 (sub_1800EF2B8.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall sub_1800E5654(__int64 a1)
{
  unsigned __int64 result; // rax

  result = *(_QWORD *)(a1 + 8);
  if ( result >= *(_QWORD *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 24) = 1;
    return 0LL;
  }
  else
  {
    *(_QWORD *)(a1 + 8) = result + 1;
  }
  return result;
}
