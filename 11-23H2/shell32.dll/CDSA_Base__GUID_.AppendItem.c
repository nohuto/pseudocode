/*
 * XREFs of ?AppendItem@?$CDSA_Base@U_GUID@@@@QEAAJPEBU_GUID@@PEAH@Z
 * Callers:
 *     ?AddRelatedFolderType@CTopViewDescription@@UEAAJAEBU_GUID@@@Z
 *     ?CancelInform@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@@Z
 *     ?CancelInform@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@@Z
 * Callees:
 *     DSA_InsertItem
 */

__int64 __fastcall CDSA_Base<_GUID>::AppendItem(HDSA *a1, const void *a2)
{
  int inserted; // eax
  unsigned int v3; // ecx

  inserted = DSA_InsertItem(*a1, 0x7FFFFFFF, a2);
  v3 = -2147024882;
  if ( inserted != -1 )
  {
    return 0;
  }
  return v3;
}
