/*
 * XREFs of sub_1800118A0 @ 0x1800118A0
 * Callers:
 *     sub_180011694 @ 0x180011694 (sub_180011694.c)
 *     sub_1800117F8 @ 0x1800117F8 (sub_1800117F8.c)
 *     sub_18014A9A8 @ 0x18014A9A8 (sub_18014A9A8.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall sub_1800118A0(__int64 a1)
{
  int v1; // edx
  _QWORD *i; // r9

  v1 = 0;
  for ( i = qword_180382CE0; ; ++i )
  {
    if ( !*i )
      return 0LL;
    if ( ((*(_DWORD *)(a1 + 4) ^ *(_DWORD *)*i) & 0xFFFFFF00) == 0 )
      break;
    if ( ++v1 >= 10 )
      return 0LL;
  }
  return (_DWORD *)*i;
}
