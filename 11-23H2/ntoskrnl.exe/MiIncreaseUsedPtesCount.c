/*
 * XREFs of MiIncreaseUsedPtesCount
 * Callers:
 *     MiBuildForkPte
 *     MiCommitExistingVad
 *     MiCommitHotPatchTable
 *     MiCompleteRestrictedImageFault
 *     MiDecommitPages
 *     MiInPagePageTable
 *     MiInsertLargeUserMapping
 *     MiInsertPhysicalPteMapping
 *     MiProtectPrivateMemory
 *     MiReservePageFileSpaceForPage
 *     MiSplitPrivatePage
 *     MiUpdateAwePageTable
 *     MiUpdateForkMaps
 *     MiUpdatePageTableUseCount
 *     MiUpdatePrivateDemandZeroView
 * Callees:
 *     KeYieldProcessorEx
 *     MmIsAddressValidEx
 */

char __fastcall MiIncreaseUsedPtesCount(__int64 a1, unsigned int a2)
{
  char result; // al
  int v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&v5);
    }
    while ( *(__int64 *)(a1 + 24) < 0 );
  }
  result = -1;
  *(_QWORD *)(a1 + 16) ^= ((unsigned int)*(_QWORD *)(a1 + 16) ^ ((unsigned int)*(_QWORD *)(a1 + 16)
                                                               + ((unsigned __int16)a2 << 16))) & 0x3FF0000;
  _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( a2 <= 1 )
  {
    return MmIsAddressValidEx(*(_QWORD *)(a1 + 8) | 0x8000000000000000uLL);
  }
  return result;
}
