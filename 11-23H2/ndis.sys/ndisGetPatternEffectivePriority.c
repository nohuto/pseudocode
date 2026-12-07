/*
 * XREFs of ?ndisGetPatternEffectivePriority@@YAKPEAU_NDIS_PACKET_PATTERN_ENTRY@@@Z
 * Callers:
 *     ?ndisMiniportPostAddWOLPattern@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisMiniportPostRemoveWoLPattern@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisOidPostAddPMProtocolOffload@@YAXPEAU_NDIS_REQ_TRACKER@@@Z
 *     ?ndisOidPostRemovePMProtocolOffload@@YAXPEAU_NDIS_REQ_TRACKER@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall ndisGetPatternEffectivePriority(struct _NDIS_PACKET_PATTERN_ENTRY *a1)
{
  __int64 result; // rax
  _SINGLE_LIST_ENTRY *p_DupLink; // rdx
  unsigned int Next; // ecx

  result = 0xFFFFFFFFLL;
  p_DupLink = &a1->DupLink;
  while ( p_DupLink )
  {
    Next = (unsigned int)p_DupLink[3].Next;
    p_DupLink = p_DupLink->Next;
    if ( Next >= (unsigned int)result )
    {
      Next = result;
    }
    result = Next;
  }
  return result;
}
