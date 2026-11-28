/*
 * XREFs of ??1OperationTileHeaderPart@@QEAA@XZ @ 0x1803F4740
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall OperationTileHeaderPart::~OperationTileHeaderPart(void **this)
{
  CZeroInitNew::operator delete(this[1]);
}
