/*
 * XREFs of ??1CScrollBarFlickerRemover@@QEAA@XZ @ 0x1803F46E8
 * Callers:
 *     _COperationStatusService::_AnimateTiles_::_1_::dtor$0 @ 0x1803FC075 (_COperationStatusService--_AnimateTiles_--_1_--dtor$0.c)
 *     _COperationStatusTile::_StartAnimation_::_1_::dtor$0 @ 0x18040556D (_COperationStatusTile--_StartAnimation_--_1_--dtor$0.c)
 * Callees:
 *     ?UpdateScrollBar@CScrollBarFlickerRemover@@QEAAXXZ @ 0x1801B97AC (-UpdateScrollBar@CScrollBarFlickerRemover@@QEAAXXZ.c)
 */

void __fastcall CScrollBarFlickerRemover::~CScrollBarFlickerRemover(DirectUI::BaseScrollViewer **this)
{
  CScrollBarFlickerRemover::UpdateScrollBar(this);
}
