/*
 * XREFs of ??1?$CMemString@UCMemString_PolicyLocalMem@@@@QEAA@XZ
 * Callers:
 *     _AppendTextToPropertyVariantLocalized_::_1_::dtor$0
 *     _CConfirmationInterrupt::_GetErrorInformation_::_1_::dtor$0
 *     _CConfirmationInterrupt::GetDescription_::_1_::dtor$1
 *     _ConflictInterruptElement::_SetDescription_::_1_::dtor$1
 *     _ConflictItemElement::SetConflictItem_::_1_::dtor$0
 *     _COperationStatusTile::_UpdateSummary_::_1_::dtor$0
 *     _COperationStatusTile::_UpdateSummary_::_1_::dtor$1
 *     _COperationStatusTile::_UpdateSummaryFromValues_::_1_::dtor$0
 *     _COperationStatusTile::_UpdateSummaryFromValues_::_1_::dtor$1
 *     _COperationStatusTile::_UpdateSummaryFromValues_::_1_::dtor$2
 *     _COperationStatusTile::_UpdateSummaryFromValues_::_1_::dtor$3
 *     _CStatusBarModuleInner::_SetPropertyLabel_::_1_::dtor$1
 *     _CStatusBarPropertyStore::_FormatStatusBarCountAndSize_::_1_::dtor$0
 *     _CStatusBarPropertyStore::_FormatStatusBarCountAndSize_::_1_::dtor$2
 *     _CTransferConfirmation::_AddStatus_::_1_::dtor$0
 *     _CTransferConfirmation::_AddStatus_::_1_::dtor$1
 *     _CTransferConfirmation::_SetupForInUseByApp_::_1_::dtor$0
 *     _CTransferConfirmation::CTransferConfirmation_::_1_::dtor$3
 *     _OperationTileElement::_SetTileAccName_::_1_::dtor$0
 *     _OperationTileHeader::_UpdateHeaderElementValues_::_1_::dtor$0
 *     _SetElementPropertyPath_::_1_::dtor$1
 * Callees:
 *     <none>
 */

HLOCAL __fastcall CMemString<CMemString_PolicyLocalMem>::~CMemString<CMemString_PolicyLocalMem>(HLOCAL *a1)
{
  return LocalFree(*a1);
}
