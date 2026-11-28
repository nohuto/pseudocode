/*
 * XREFs of ??1?$CMemString@UCMemString_PolicyLocalMem@@@@QEAA@XZ @ 0x18036D95C
 * Callers:
 *     _CStatusBarModuleInner::_SetPropertyLabel_::_1_::dtor$1 @ 0x1801526AF (_CStatusBarModuleInner--_SetPropertyLabel_--_1_--dtor$1.c)
 *     _CStatusBarPropertyStore::_FormatStatusBarCountAndSize_::_1_::dtor$0 @ 0x18015273A (_CStatusBarPropertyStore--_FormatStatusBarCountAndSize_--_1_--dtor$0.c)
 *     _CStatusBarPropertyStore::_FormatStatusBarCountAndSize_::_1_::dtor$2 @ 0x18015274C (_CStatusBarPropertyStore--_FormatStatusBarCountAndSize_--_1_--dtor$2.c)
 *     _ConflictInterruptElement::_SetDescription_::_1_::dtor$1 @ 0x18038107B (_ConflictInterruptElement--_SetDescription_--_1_--dtor$1.c)
 *     _OperationTileElement::_SetTileAccName_::_1_::dtor$0 @ 0x1803820A1 (_OperationTileElement--_SetTileAccName_--_1_--dtor$0.c)
 *     _COperationStatusTile::_UpdateSummary_::_1_::dtor$0 @ 0x18038378B (_COperationStatusTile--_UpdateSummary_--_1_--dtor$0.c)
 *     _COperationStatusTile::_UpdateSummary_::_1_::dtor$1 @ 0x180383797 (_COperationStatusTile--_UpdateSummary_--_1_--dtor$1.c)
 *     _COperationStatusTile::_UpdateSummaryFromValues_::_1_::dtor$0 @ 0x180383B06 (_COperationStatusTile--_UpdateSummaryFromValues_--_1_--dtor$0.c)
 *     _COperationStatusTile::_UpdateSummaryFromValues_::_1_::dtor$1 @ 0x180383B12 (_COperationStatusTile--_UpdateSummaryFromValues_--_1_--dtor$1.c)
 *     _COperationStatusTile::_UpdateSummaryFromValues_::_1_::dtor$2 @ 0x180383B1E (_COperationStatusTile--_UpdateSummaryFromValues_--_1_--dtor$2.c)
 *     _COperationStatusTile::_UpdateSummaryFromValues_::_1_::dtor$3 @ 0x180383B2A (_COperationStatusTile--_UpdateSummaryFromValues_--_1_--dtor$3.c)
 *     _CTransferConfirmation::CTransferConfirmation_::_1_::dtor$2 @ 0x18045C625 (_CTransferConfirmation--CTransferConfirmation_--_1_--dtor$2.c)
 *     _CConfirmationInterrupt::GetDescription_::_1_::dtor$1 @ 0x18045DC4F (_CConfirmationInterrupt--GetDescription_--_1_--dtor$1.c)
 *     _CTransferConfirmation::_AddStatus_::_1_::dtor$0 @ 0x18045FEF4 (_CTransferConfirmation--_AddStatus_--_1_--dtor$0.c)
 *     _CTransferConfirmation::_AddStatus_::_1_::dtor$1 @ 0x18045FF00 (_CTransferConfirmation--_AddStatus_--_1_--dtor$1.c)
 *     _CConfirmationInterrupt::_GetErrorInformation_::_1_::dtor$0 @ 0x18046191A (_CConfirmationInterrupt--_GetErrorInformation_--_1_--dtor$0.c)
 *     _CTransferConfirmation::_SetupForInUseByApp_::_1_::dtor$0 @ 0x180463D04 (_CTransferConfirmation--_SetupForInUseByApp_--_1_--dtor$0.c)
 *     _AppendTextToPropertyVariantLocalized_::_1_::dtor$0 @ 0x180485550 (_AppendTextToPropertyVariantLocalized_--_1_--dtor$0.c)
 *     _SetElementPropertyPath_::_1_::dtor$1 @ 0x1804EAD6A (_SetElementPropertyPath_--_1_--dtor$1.c)
 *     _OperationTileHeader::_UpdateHeaderElementValues_::_1_::dtor$0 @ 0x1804EC109 (_OperationTileHeader--_UpdateHeaderElementValues_--_1_--dtor$0.c)
 *     _ConflictItemElement::SetConflictItem_::_1_::dtor$0 @ 0x1804F073E (_ConflictItemElement--SetConflictItem_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall CMemString<CMemString_PolicyLocalMem>::~CMemString<CMemString_PolicyLocalMem>(HLOCAL *a1)
{
  return LocalFree(*a1);
}
