/*
 * XREFs of IPsecCleanupAuthContext @ 0x1C026C598
 * Callers:
 *     IPSecDestroyInboundPacketContext @ 0x1C0269220 (IPSecDestroyInboundPacketContext.c)
 *     IPSecDestroyOutboundSessionContextEx @ 0x1C026934C (IPSecDestroyOutboundSessionContextEx.c)
 *     IPSecCompleteAuth @ 0x1C026BCC0 (IPSecCompleteAuth.c)
 * Callees:
 *     WfpFreeToNPagedLookAsideList @ 0x1C017CDB0 (WfpFreeToNPagedLookAsideList.c)
 */

unsigned __int64 __fastcall IPsecCleanupAuthContext(__int64 a1, __int64 a2)
{
  void *v4; // rcx
  unsigned __int64 result; // rax
  PVOID v6; // [rsp+38h] [rbp+10h] BYREF

  v4 = *(void **)(a2 + 8);
  if ( v4 )
  {
    BCryptDestroyHash(v4);
    *(_QWORD *)(a2 + 8) = 0LL;
  }
  result = *(_QWORD *)(a2 + 16);
  if ( result )
  {
    v6 = *(PVOID *)(a2 + 16);
    result = WfpFreeToNPagedLookAsideList(
               (struct _NPAGED_LOOKASIDE_LIST *)((char *)&unk_1C021B8C0 + 192 * *(unsigned __int8 *)(a1 + 1)),
               &v6);
    *(_QWORD *)(a2 + 16) = 0LL;
  }
  return result;
}
