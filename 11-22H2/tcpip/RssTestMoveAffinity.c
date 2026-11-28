/*
 * XREFs of RssTestMoveAffinity @ 0x1C02778C0
 * Callers:
 *     RssRunLoadDistribution @ 0x1C0275010 (RssRunLoadDistribution.c)
 * Callees:
 *     <none>
 */

bool __fastcall RssTestMoveAffinity(__int64 a1, unsigned __int16 a2, ULONG a3)
{
  unsigned int v3; // esi

  v3 = a2;
  if ( !RtlTestBit((PRTL_BITMAP)(a1 + 40), a3) )
    return 0;
  if ( *(_DWORD *)(a1 + 132) == 3 )
    return RtlTestBit((PRTL_BITMAP)qword_1C0222790 + v3, a3) != 0;
  return 1;
}
