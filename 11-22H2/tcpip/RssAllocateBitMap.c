/*
 * XREFs of RssAllocateBitMap @ 0x1C00CB314
 * Callers:
 *     RssCreateAdapter @ 0x1C02528A0 (RssCreateAdapter.c)
 *     RssStartDistribution @ 0x1C027D590 (RssStartDistribution.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RssAllocateBitMap(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // edi
  __int64 Pool2; // rax

  v3 = RssMaxProcessorCount;
  Pool2 = ExAllocatePool2(
            64LL,
            ((unsigned int)RssMaxProcessorCount - (unsigned __int64)(((_BYTE)RssMaxProcessorCount - 1) & 0x1F) + 31) >> 3,
            a3);
  *(_QWORD *)(a1 + 8) = Pool2;
  if ( !Pool2 )
    return 3221225495LL;
  *(_DWORD *)a1 = v3;
  return 0LL;
}
