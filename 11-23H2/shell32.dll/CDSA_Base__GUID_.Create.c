/*
 * XREFs of ?Create@?$CDSA_Base@U_GUID@@@@QEAAHH@Z
 * Callers:
 *     ?AddRelatedFolderType@CTopViewDescription@@UEAAJAEBU_GUID@@@Z
 *     ?CancelInform@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@@Z
 *     ?CancelInform@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@@Z
 *     ?LoadNonloadedOverlayIdentifiers@CFSIconOverlayManager@@UEAAJXZ
 * Callees:
 *     DSA_Create
 */

_BOOL8 __fastcall CDSA_Base<_GUID>::Create(HDSA *a1, int a2)
{
  HDSA v3; // rax

  v3 = DSA_Create(16, a2);
  *a1 = v3;
  return v3 != 0LL;
}
