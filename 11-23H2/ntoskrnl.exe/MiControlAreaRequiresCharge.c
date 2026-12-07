/*
 * XREFs of MiControlAreaRequiresCharge
 * Callers:
 *     MiCreatePrototypePtes
 *     MiDeleteVad
 *     MiInsertInSystemSpace
 *     MiMapImageInSystemSpace
 *     MiMapViewOfImageSection
 *     MiReferenceControlArea
 *     MiSessionInsertImage
 *     MiUpControlAreaRefs
 *     MmLoadSystemImageEx
 * Callees:
 *     MiControlAreaExemptFromCrossPartitionCharges
 */

__int64 __fastcall MiControlAreaRequiresCharge(__int64 a1)
{
  unsigned int v1; // edx
  int v2; // r8d
  __int64 v3; // r9
  void *v4; // rdx

  if ( (unsigned int)MiControlAreaExemptFromCrossPartitionCharges(a1) )
  {
    return 1LL;
  }
  if ( v1 > 1 )
  {
    v4 = v2 == 2
       ? *(void **)(qword_140C67488
                  + 8LL
                  * *(unsigned __int16 *)(KeGetCurrentThread()->ApcState.Process[1].Affinity.StaticBitmap[25] + 366))
       : &MiSystemPartition;
  }
  else
  {
    v4 = *(void **)(qword_140C67488 + 8LL * KeGetCurrentThread()->ApcState.Process[1].IdealProcessor[25]);
  }
  if ( v4 == *(void **)(qword_140C67488 + 8LL * (*(_WORD *)(v3 + 60) & 0x3FF)) )
  {
    return 1LL;
  }
  if ( (*(_BYTE *)(v3 + 62) & 1) == 0 || v2 == 1 || v2 == 4 )
  {
    return 2LL;
  }
  ++dword_140C67E90;
  return 0LL;
}
