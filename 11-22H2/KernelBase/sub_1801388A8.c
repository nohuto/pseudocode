/*
 * XREFs of sub_1801388A8 @ 0x1801388A8
 * Callers:
 *     sub_180073710 @ 0x180073710 (sub_180073710.c)
 *     pfnti @ 0x180136CE0 (pfnti.c)
 * Callees:
 *     sub_180041CE4 @ 0x180041CE4 (sub_180041CE4.c)
 *     sub_180041E5C @ 0x180041E5C (sub_180041E5C.c)
 *     sub_180073948 @ 0x180073948 (sub_180073948.c)
 *     sub_180076344 @ 0x180076344 (sub_180076344.c)
 */

char __fastcall sub_1801388A8(__int64 a1)
{
  char result; // al

  result = sub_180041CE4();
  if ( !result )
  {
    result = sub_180041E5C((_QWORD *)a1);
    if ( result )
    {
      sub_180076344((PRTL_CRITICAL_SECTION)(*(_QWORD *)(a1 + 24) + 200LL), *(_RTL_SRWLOCK **)(a1 + 24));
      return sub_180073948(*(_RTL_SRWLOCK **)(a1 + 24));
    }
  }
  return result;
}
