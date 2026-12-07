/*
 * XREFs of ?ndisGetNewPatternEntryId@@YAKPEAU_SINGLE_LIST_ENTRY@@@Z
 * Callers:
 *     ?ndisMiniportPreAddProtocolOffload@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@PEAE@Z
 *     ?ndisMiniportPreAddWoLPattern@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@PEAE@Z
 *     ?ndisSetAddWakeUpPattern@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@PEAE@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall ndisGetNewPatternEntryId(struct _SINGLE_LIST_ENTRY *a1)
{
  _SINGLE_LIST_ENTRY *Next; // rdx
  unsigned int i; // r8d
  unsigned int v3; // ecx
  __int64 result; // rax

  Next = a1->Next;
  for ( i = 0; Next; i = v3 )
  {
    v3 = (unsigned int)Next[5].Next;
    if ( v3 > i + 1 )
    {
      break;
    }
    Next = Next->Next;
  }
  result = i + 1;
  if ( i == 65279 )
  {
    NT_ASSERT("0x0000FF00 != PrevId + 1");
  }
  return result;
}
