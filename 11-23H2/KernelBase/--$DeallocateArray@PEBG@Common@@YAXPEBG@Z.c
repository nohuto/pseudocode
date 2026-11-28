/*
 * XREFs of ??$DeallocateArray@PEBG@Common@@YAXPEBG@Z @ 0x18015BE00
 * Callers:
 *     <none>
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18000F9FC (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 */

void __fastcall Common::DeallocateArray<unsigned short const *>(void *a1)
{
  if ( a1 )
    Common::GlobalHeap::Free(a1);
}
