/*
 * XREFs of MmForceSectionClosedEx
 * Callers:
 *     <none>
 * Callees:
 *     KeBugCheckEx
 *     MiForceSectionClosed
 */

BOOLEAN MmForceSectionClosedEx(PSECTION_OBJECT_POINTERS SectionObjectPointer, ULONG ForceCloseFlags)
{
  char v2; // bl
  int v4; // edi
  int v5; // esi

  v2 = ForceCloseFlags;
  if ( (ForceCloseFlags & 0xFFFFFFF8) != 0 || (ForceCloseFlags & 3) == 0 )
  {
    KeBugCheckEx(0x1Au, 0x43000uLL, ForceCloseFlags, 0LL, 0LL);
  }
  v4 = 1;
  if ( (ForceCloseFlags & 1) != 0 )
  {
    v5 = MiForceSectionClosed(SectionObjectPointer, ForceCloseFlags & 0xFD, 0);
  }
  else
  {
    v5 = 1;
  }
  if ( (v2 & 2) != 0 )
  {
    v4 = MiForceSectionClosed(SectionObjectPointer, v2 & 0xFE, 0);
  }
  return v5 != 2 && v4 != 2;
}
