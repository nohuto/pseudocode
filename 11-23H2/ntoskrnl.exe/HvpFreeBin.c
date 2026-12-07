/*
 * XREFs of HvpFreeBin
 * Callers:
 *     HvFreeHivePartial
 *     HvHiveCleanup
 *     HvpAddBin
 *     HvpAddDummyBinToHive
 *     HvpDropPagedBins
 *     HvpMapHiveImage
 *     HvpRemapAndEnlistHiveBins
 * Callees:
 *     _guard_dispatch_icall
 *     CmpProtectPool
 *     MmFreeIndependentPages
 */

void __fastcall HvpFreeBin(__int64 a1, unsigned int a2, unsigned __int64 a3)
{
  if ( (*(_DWORD *)(a1 + 160) & 0x2000000) != 0 )
  {
    MmFreeIndependentPages(a3, a2);
  }
  else
  {
    CmpProtectPool(a3, a2, 4u);
    (*(void (__fastcall **)(unsigned __int64, _QWORD))(a1 + 32))(a3, a2);
  }
}
