/*
 * XREFs of ?AppendItem@?$CDSA_Base@U_GUID@@@@QEAAJPEBU_GUID@@PEAH@Z @ 0x18001D3F8
 * Callers:
 *     ?CancelInform@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@@Z @ 0x18001D230 (-CancelInform@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@@Z.c)
 *     ?CancelInform@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@@Z @ 0x18001D30C (-CancelInform@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@@Z.c)
 *     ?AddRelatedFolderType@CTopViewDescription@@UEAAJAEBU_GUID@@@Z @ 0x180251200 (-AddRelatedFolderType@CTopViewDescription@@UEAAJAEBU_GUID@@@Z.c)
 * Callees:
 *     DSA_InsertItem @ 0x1800A06A0 (DSA_InsertItem.c)
 */

__int64 __fastcall CDSA_Base<_GUID>::AppendItem(HDSA *a1, const void *a2)
{
  int inserted; // eax
  unsigned int v3; // ecx

  inserted = DSA_InsertItem(*a1, 0x7FFFFFFF, a2);
  v3 = -2147024882;
  if ( inserted != -1 )
    return 0;
  return v3;
}
