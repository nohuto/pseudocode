/*
 * XREFs of IdpQosLookupFlow @ 0x1C0273378
 * Callers:
 *     IdpQosCreateOrRefFlow @ 0x1C0272EF4 (IdpQosCreateOrRefFlow.c)
 *     IdpQosDerefStaticFlow @ 0x1C02732BC (IdpQosDerefStaticFlow.c)
 *     IdpQosSetFlowOnInboundPkt @ 0x1C02733FC (IdpQosSetFlowOnInboundPkt.c)
 * Callees:
 *     memcmp @ 0x1C00D3D80 (memcmp.c)
 *     WfpHashtableFind @ 0x1C017C634 (WfpHashtableFind.c)
 *     WfpHashtableGetNext @ 0x1C017C660 (WfpHashtableGetNext.c)
 *     IdpQosComputeHashSignature @ 0x1C0272CC0 (IdpQosComputeHashSignature.c)
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall IdpQosLookupFlow(void *Buf1)
{
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v2; // rbx
  ULONG_PTR v3; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY Next; // rax
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT v6; // [rsp+20h] [rbp-28h] BYREF

  memset(&v6, 0, sizeof(v6));
  v2 = 0LL;
  v3 = IdpQosComputeHashSignature();
  Next = WfpHashtableFind(&gIdpQosFlowTable, v3, &v6);
  while ( Next )
  {
    v2 = Next;
    if ( !memcmp(Buf1, &Next[9].Linkage.Blink, 0x1CuLL) )
      break;
    Next = WfpHashtableGetNext(&gIdpQosFlowTable, &v6);
    v2 = 0LL;
  }
  return v2;
}
