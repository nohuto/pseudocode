/*
 * XREFs of IPSecRecvPacketBatched
 * Callers:
 *     IPsecRecvPacketQueueWorker
 * Callees:
 *     IppInspectInjectReceiveEx
 *     IPSecCleanupBatchedRecvDatagramContext
 *     IPSecDeRefSa
 *     IPSecGetSaFromInboundContext
 *     IpSecGetSecurityContext
 */

void __fastcall IPSecRecvPacketBatched(PVOID Entry)
{
  PVOID v1; // rdi
  _QWORD *v2; // rbx
  __int64 SecurityContext; // rax
  volatile signed __int32 *SaFromInboundContext; // rax
  int v5; // r8d
  int v6; // ecx
  __int64 v7; // rcx
  __int64 v8; // rdx
  KIRQL v9; // [rsp+30h] [rbp-28h]
  volatile signed __int32 *v10; // [rsp+60h] [rbp+8h] BYREF

  if ( Entry )
  {
    v1 = Entry;
    do
    {
      v2 = v1;
      SecurityContext = IpSecGetSecurityContext(*((_QWORD *)v1 + 1));
      SaFromInboundContext = (volatile signed __int32 *)IPSecGetSaFromInboundContext(SecurityContext);
      v5 = *((_DWORD *)v1 + 5);
      v6 = *((_DWORD *)v1 + 4);
      v10 = SaFromInboundContext;
      IppInspectInjectReceiveEx(v6, 1, v5, 0, *((NET_BUFFER_LIST **)v1 + 1), 0, v9, 0, 0);
      *((_QWORD *)v1 + 1) = 0LL;
      IPSecDeRefSa(v7, &v10);
      v1 = *(PVOID *)v1;
      IPSecCleanupBatchedRecvDatagramContext(v2, v8);
    }
    while ( v1 );
  }
}
