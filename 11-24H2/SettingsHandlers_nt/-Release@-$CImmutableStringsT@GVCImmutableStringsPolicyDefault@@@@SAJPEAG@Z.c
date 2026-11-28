/*
 * XREFs of ?Release@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEAG@Z @ 0x180055864
 * Callers:
 *     ?Reset@?$SH@PEAGVDH_SSTRING@@@@QEAAXXZ @ 0x18005583C (-Reset@-$SH@PEAGVDH_SSTRING@@@@QEAAXXZ.c)
 *     ?FormatV@?$CImmutableStringsExT@GVCImmutableStringsPolicyDefault@@@@SAJPEAPEAGPEBGPEAD@Z @ 0x1800EB748 (-FormatV@-$CImmutableStringsExT@GVCImmutableStringsPolicyDefault@@@@SAJPEAPEAGPEBGPEAD@Z.c)
 *     ?MultiCatV@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEAPEAGKPEAD@Z @ 0x1800EFACC (-MultiCatV@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEAPEAGKPEAD@Z.c)
 * Callees:
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800558C0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x180055980 (-MemoryFree@@YAXPEAX@Z.c)
 */

__int64 __fastcall CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Release(__int64 a1)
{
  if ( a1 )
    MemoryFree((void *)(a1 - 4));
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
  return 0LL;
}
