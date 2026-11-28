/*
 * XREFs of ??1OperationTileHeaderPart@@QEAA@XZ @ 0x18036DFE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall OperationTileHeaderPart::~OperationTileHeaderPart(void **this)
{
  CZeroInitNew::operator delete(this[1]);
}
