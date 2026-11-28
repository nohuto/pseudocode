/*
 * XREFs of sub_1800E88A0 @ 0x1800E88A0
 * Callers:
 *     sub_1800EF550 @ 0x1800EF550 (sub_1800EF550.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall sub_1800E88A0(__int64 a1, int a2)
{
  _DWORD *result; // rax

  for ( result = *(_DWORD **)a1; result != (_DWORD *)(*(_QWORD *)a1 + 16LL * *(_QWORD *)(a1 + 16)); result += 4 )
  {
    if ( *result == a2 )
      return result;
  }
  return 0LL;
}
