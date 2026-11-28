/*
 * XREFs of ??1?$CMemString@UCMemString_PolicyLocalMem@@@@QEAA@XZ @ 0x1803F494C
 * Callers:
 *     _CStatusBarModuleInner::_SetPropertyLabel_::_1_::dtor$1 @ 0x1801852B0 (_CStatusBarModuleInner--_SetPropertyLabel_--_1_--dtor$1.c)
 *     _CStatusBarPropertyStore::_FormatStatusBarCountAndSize_::_1_::dtor$0 @ 0x18018724B (_CStatusBarPropertyStore--_FormatStatusBarCountAndSize_--_1_--dtor$0.c)
 *     _CStatusBarPropertyStore::_FormatStatusBarCountAndSize_::_1_::dtor$2 @ 0x18018725D (_CStatusBarPropertyStore--_FormatStatusBarCountAndSize_--_1_--dtor$2.c)
 *     _OperationTileElement::_SetTileAccName_::_1_::dtor$0 @ 0x1801BC2AF (_OperationTileElement--_SetTileAccName_--_1_--dtor$0.c)
 *     _COperationStatusTile::_UpdateSummary_::_1_::dtor$0 @ 0x1801BD18D (_COperationStatusTile--_UpdateSummary_--_1_--dtor$0.c)
 *     _COperationStatusTile::_UpdateSummary_::_1_::dtor$1 @ 0x1801BD199 (_COperationStatusTile--_UpdateSummary_--_1_--dtor$1.c)
 *     _SetElementPropertyPath_::_1_::dtor$1 @ 0x1801D5548 (_SetElementPropertyPath_--_1_--dtor$1.c)
 *     _OperationTileHeader::_UpdateHeaderElementValues_::_1_::dtor$0 @ 0x1801D5AC2 (_OperationTileHeader--_UpdateHeaderElementValues_--_1_--dtor$0.c)
 *     _ConflictInterruptElement::_SetDescription_::_1_::dtor$1 @ 0x1804049D3 (_ConflictInterruptElement--_SetDescription_--_1_--dtor$1.c)
 *     _COperationStatusTile::_UpdateSummaryFromValues_::_1_::dtor$0 @ 0x1804067BE (_COperationStatusTile--_UpdateSummaryFromValues_--_1_--dtor$0.c)
 *     _COperationStatusTile::_UpdateSummaryFromValues_::_1_::dtor$1 @ 0x1804067CA (_COperationStatusTile--_UpdateSummaryFromValues_--_1_--dtor$1.c)
 *     _COperationStatusTile::_UpdateSummaryFromValues_::_1_::dtor$2 @ 0x1804067D6 (_COperationStatusTile--_UpdateSummaryFromValues_--_1_--dtor$2.c)
 *     _COperationStatusTile::_UpdateSummaryFromValues_::_1_::dtor$3 @ 0x1804067E2 (_COperationStatusTile--_UpdateSummaryFromValues_--_1_--dtor$3.c)
 *     _CTransferConfirmation::CTransferConfirmation_::_1_::dtor$3 @ 0x1804E47E7 (_CTransferConfirmation--CTransferConfirmation_--_1_--dtor$3.c)
 *     _CConfirmationInterrupt::GetDescription_::_1_::dtor$1 @ 0x1804E5D83 (_CConfirmationInterrupt--GetDescription_--_1_--dtor$1.c)
 *     _CTransferConfirmation::_AddStatus_::_1_::dtor$0 @ 0x1804E7FB4 (_CTransferConfirmation--_AddStatus_--_1_--dtor$0.c)
 *     _CTransferConfirmation::_AddStatus_::_1_::dtor$1 @ 0x1804E7FC0 (_CTransferConfirmation--_AddStatus_--_1_--dtor$1.c)
 *     _CConfirmationInterrupt::_GetErrorInformation_::_1_::dtor$0 @ 0x1804E98F6 (_CConfirmationInterrupt--_GetErrorInformation_--_1_--dtor$0.c)
 *     _CTransferConfirmation::_SetupForInUseByApp_::_1_::dtor$0 @ 0x1804EBBCC (_CTransferConfirmation--_SetupForInUseByApp_--_1_--dtor$0.c)
 *     _AppendTextToPropertyVariantLocalized_::_1_::dtor$0 @ 0x180514DF0 (_AppendTextToPropertyVariantLocalized_--_1_--dtor$0.c)
 *     _ConflictItemElement::SetConflictItem_::_1_::dtor$0 @ 0x180589D36 (_ConflictItemElement--SetConflictItem_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall CMemString<CMemString_PolicyLocalMem>::~CMemString<CMemString_PolicyLocalMem>(HLOCAL *a1)
{
  return LocalFree(*a1);
}
