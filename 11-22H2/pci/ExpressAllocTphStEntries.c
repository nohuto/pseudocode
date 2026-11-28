/*
 * XREFs of ExpressAllocTphStEntries @ 0x1C002CB70
 * Callers:
 *     ExpressSaveTphMsiXStEntries @ 0x1C002CD04 (ExpressSaveTphMsiXStEntries.c)
 *     ExpressSaveTphStEntries @ 0x1C002CF30 (ExpressSaveTphStEntries.c)
 * Callees:
 *     <none>
 */

void __fastcall ExpressAllocTphStEntries(__int64 a1, unsigned int a2)
{
  if ( !*(_QWORD *)(a1 + 1800) )
    *(_QWORD *)(a1 + 1800) = ExAllocatePool2(64LL, 2LL * a2, 1114202960LL);
}
