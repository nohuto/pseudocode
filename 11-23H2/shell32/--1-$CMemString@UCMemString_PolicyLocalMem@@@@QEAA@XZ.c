/*
 * XREFs of ??1?$CMemString@UCMemString_PolicyLocalMem@@@@QEAA@XZ @ 0x1803F412C
 * Callers:
 *     _CStatusBarModuleInner::_SetPropertyLabel_::_1_::dtor$1 @ 0x18018559E (_CStatusBarModuleInner--_SetPropertyLabel_--_1_--dtor$1.c)
 *     _CStatusBarPropertyStore::_FormatStatusBarCountAndSize_::_1_::dtor$0 @ 0x1801855B0 (_CStatusBarPropertyStore--_FormatStatusBarCountAndSize_--_1_--dtor$0.c)
 *     _CStatusBarPropertyStore::_FormatStatusBarCountAndSize_::_1_::dtor$2 @ 0x1801855C2 (_CStatusBarPropertyStore--_FormatStatusBarCountAndSize_--_1_--dtor$2.c)
 *     _OperationTileElement::_SetTileAccName_::_1_::dtor$0 @ 0x1801BC71F (_OperationTileElement--_SetTileAccName_--_1_--dtor$0.c)
 *     _COperationStatusTile::_UpdateSummary_::_1_::dtor$0 @ 0x1801BD5FD (_COperationStatusTile--_UpdateSummary_--_1_--dtor$0.c)
 *     _COperationStatusTile::_UpdateSummary_::_1_::dtor$1 @ 0x1801BD609 (_COperationStatusTile--_UpdateSummary_--_1_--dtor$1.c)
 *     _SetElementPropertyPath_::_1_::dtor$1 @ 0x1801D59B8 (_SetElementPropertyPath_--_1_--dtor$1.c)
 *     _OperationTileHeader::_UpdateHeaderElementValues_::_1_::dtor$0 @ 0x1801D5F32 (_OperationTileHeader--_UpdateHeaderElementValues_--_1_--dtor$0.c)
 *     _ConflictInterruptElement::_SetDescription_::_1_::dtor$1 @ 0x1804041B3 (_ConflictInterruptElement--_SetDescription_--_1_--dtor$1.c)
 *     _COperationStatusTile::_UpdateSummaryFromValues_::_1_::dtor$0 @ 0x180405F9E (_COperationStatusTile--_UpdateSummaryFromValues_--_1_--dtor$0.c)
 *     _COperationStatusTile::_UpdateSummaryFromValues_::_1_::dtor$1 @ 0x180405FAA (_COperationStatusTile--_UpdateSummaryFromValues_--_1_--dtor$1.c)
 *     _COperationStatusTile::_UpdateSummaryFromValues_::_1_::dtor$2 @ 0x180405FB6 (_COperationStatusTile--_UpdateSummaryFromValues_--_1_--dtor$2.c)
 *     _COperationStatusTile::_UpdateSummaryFromValues_::_1_::dtor$3 @ 0x180405FC2 (_COperationStatusTile--_UpdateSummaryFromValues_--_1_--dtor$3.c)
 *     _CTransferConfirmation::CTransferConfirmation_::_1_::dtor$3 @ 0x1804E4157 (_CTransferConfirmation--CTransferConfirmation_--_1_--dtor$3.c)
 *     _CConfirmationInterrupt::GetDescription_::_1_::dtor$1 @ 0x1804E56F3 (_CConfirmationInterrupt--GetDescription_--_1_--dtor$1.c)
 *     _CTransferConfirmation::_AddStatus_::_1_::dtor$0 @ 0x1804E7924 (_CTransferConfirmation--_AddStatus_--_1_--dtor$0.c)
 *     _CTransferConfirmation::_AddStatus_::_1_::dtor$1 @ 0x1804E7930 (_CTransferConfirmation--_AddStatus_--_1_--dtor$1.c)
 *     _CConfirmationInterrupt::_GetErrorInformation_::_1_::dtor$0 @ 0x1804E9266 (_CConfirmationInterrupt--_GetErrorInformation_--_1_--dtor$0.c)
 *     _CTransferConfirmation::_SetupForInUseByApp_::_1_::dtor$0 @ 0x1804EB53C (_CTransferConfirmation--_SetupForInUseByApp_--_1_--dtor$0.c)
 *     _AppendTextToPropertyVariantLocalized_::_1_::dtor$0 @ 0x180514760 (_AppendTextToPropertyVariantLocalized_--_1_--dtor$0.c)
 *     _ConflictItemElement::SetConflictItem_::_1_::dtor$0 @ 0x180589456 (_ConflictItemElement--SetConflictItem_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall CMemString<CMemString_PolicyLocalMem>::~CMemString<CMemString_PolicyLocalMem>(HLOCAL *a1)
{
  return LocalFree(*a1);
}
