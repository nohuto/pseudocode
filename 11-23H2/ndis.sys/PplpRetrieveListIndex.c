/*
 * XREFs of PplpRetrieveListIndex
 * Callers:
 *     ?ndisMAllocSGList@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PACKET@@@Z
 *     ?ndisMAllocSGListS@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PACKET@@@Z
 *     ?ndisMFreeSGList@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PACKET@@@Z
 * Callees:
 *     PplpLazyInitializeLookasideList
 */

unsigned __int64 __fastcall PplpRetrieveListIndex(__int64 a1, int a2)
{
  unsigned __int64 v2; // rbx

  v2 = a1 + ((unsigned __int64)(unsigned int)(a2 + 1) << 7);
  if ( !*(_BYTE *)(v2 + 176) )
  {
    PplpLazyInitializeLookasideList(a1, v2 + 64);
  }
  return v2 + 64;
}
