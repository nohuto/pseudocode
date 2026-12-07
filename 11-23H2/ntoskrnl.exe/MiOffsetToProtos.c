/*
 * XREFs of MiOffsetToProtos
 * Callers:
 *     MiAddMappedPtes
 *     MiCompleteProtoPteFault
 *     MiDereferenceDataSubsections
 *     MiInsertInSystemSpace
 *     MiLogRelocationRva
 *     MiPfPrepareReadList
 *     MiPfPrepareSequentialReadList
 *     MiReferenceDataSubsections
 *     MiRelocateImage
 *     MiRemoveMappedPtes
 *     MiScanRelocationPage
 *     MiSetSystemCodeProtection
 *     MiSystemImageHasPrivateFixups
 *     MmMapViewInSystemCache
 * Callees:
 *     MiGetControlAreaPtes
 *     MiLocatePagefileSubsection
 *     MiLocateSubsectionNode
 */

unsigned int *__fastcall MiOffsetToProtos(__int64 a1, unsigned __int64 a2, unsigned __int64 *a3)
{
  unsigned __int64 ControlAreaPtes; // rax
  unsigned __int64 v7; // rcx
  _QWORD *SubsectionNode; // rbx
  unsigned __int64 i; // rax

  *a3 = a2 >> 12;
  ControlAreaPtes = MiGetControlAreaPtes(a1);
  v7 = *a3;
  if ( *a3 >= ControlAreaPtes )
  {
    return 0LL;
  }
  if ( !*(_QWORD *)(a1 + 64) )
  {
    return MiLocatePagefileSubsection((unsigned int *)(a1 + 128), a3);
  }
  if ( (*(_DWORD *)(a1 + 56) & 0x20) != 0 )
  {
    SubsectionNode = (_QWORD *)(a1 + 128);
    for ( i = *((unsigned int *)SubsectionNode + 11); v7 >= i; i = *((unsigned int *)SubsectionNode + 11) )
    {
      v7 -= i;
      *a3 = v7;
      SubsectionNode = (_QWORD *)SubsectionNode[2];
    }
  }
  else
  {
    SubsectionNode = MiLocateSubsectionNode(a1, a2, 0);
    *a3 -= *((unsigned int *)SubsectionNode + 9) | ((unsigned __int64)((_WORD)SubsectionNode[4] & 0xFFC0) << 26);
  }
  return (unsigned int *)SubsectionNode;
}
