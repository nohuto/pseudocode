/*
 * XREFs of HalPutScatterGatherListDmarThin
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 *     HalpDmaReturnEmergencyLogicalAddressResources
 *     HalpPutScatterGatherListDmarThin
 */

void __fastcall HalPutScatterGatherListDmarThin(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  char v5; // bp

  v2 = *(_QWORD *)(a2 + 8);
  v5 = HalpPutScatterGatherListDmarThin(a1, (_DWORD *)a2);
  if ( *(_BYTE *)(v2 + 97) )
  {
    ExFreePoolWithTag((PVOID)a2, 0);
  }
  if ( v5 )
  {
    HalpDmaReturnEmergencyLogicalAddressResources(a1);
  }
}
