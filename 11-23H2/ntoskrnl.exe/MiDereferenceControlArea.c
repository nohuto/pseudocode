/*
 * XREFs of MiDereferenceControlArea
 * Callers:
 *     MiDeleteVad
 *     MiFaultGetFileExtents
 *     MiMapViewInSystemSpace
 *     MiMapViewOfDataSection
 *     MiMapViewOfImageSection
 *     MiRefillPurgedExtents
 *     MiReleaseVadEventBlocks
 *     MiUnloadSystemImage
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     MiCheckControlArea
 */

void __fastcall MiDereferenceControlArea(__int64 a1)
{
  KIRQL v2; // al

  v2 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 72));
  --*(_QWORD *)(a1 + 40);
  --*(_QWORD *)(a1 + 48);
  MiCheckControlArea(a1, v2);
}
