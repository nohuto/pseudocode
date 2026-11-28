/*
 * XREFs of ??1CScrollBarFlickerRemover@@QEAA@XZ @ 0x18036DEE4
 * Callers:
 *     _COperationStatusService::_AnimateTiles_::_1_::dtor$0 @ 0x18037700D (_COperationStatusService--_AnimateTiles_--_1_--dtor$0.c)
 *     _COperationStatusTile::_StartAnimation_::_1_::dtor$0 @ 0x18038269D (_COperationStatusTile--_StartAnimation_--_1_--dtor$0.c)
 * Callees:
 *     ?UpdateScrollBar@CScrollBarFlickerRemover@@QEAAXXZ @ 0x1803767DC (-UpdateScrollBar@CScrollBarFlickerRemover@@QEAAXXZ.c)
 */

void __fastcall CScrollBarFlickerRemover::~CScrollBarFlickerRemover(CScrollBarFlickerRemover *this)
{
  CScrollBarFlickerRemover::UpdateScrollBar(this);
}
