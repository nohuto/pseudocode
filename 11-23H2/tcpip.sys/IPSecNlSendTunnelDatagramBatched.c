/*
 * XREFs of IPSecNlSendTunnelDatagramBatched
 * Callers:
 *     IPsecTunnelSendPacketQueueWorker
 * Callees:
 *     _guard_dispatch_icall_nop
 *     IPSecCleanupSendTunnelDatagramContext
 *     IPSecDeRefSa
 *     IPSecGetSaFromOutboundContext
 *     IpSecGetSecurityContext
 */

void __fastcall IPSecNlSendTunnelDatagramBatched(__int64 *Entry)
{
  char v1; // di
  __int64 *v2; // rbx
  __int64 *v3; // rbp
  __int64 SecurityContext; // rax
  bool v5; // zf
  __int64 v6; // rcx
  volatile signed __int32 *SaFromOutboundContext; // [rsp+30h] [rbp+8h] BYREF

  if ( Entry )
  {
    v1 = *((_BYTE *)Entry + 360);
    v2 = Entry;
    do
    {
      v3 = v2;
      SecurityContext = IpSecGetSecurityContext(v2[20]);
      SaFromOutboundContext = (volatile signed __int32 *)IPSecGetSaFromOutboundContext(SecurityContext);
      if ( v1 )
      {
        v5 = *v2 == 0;
        *((_BYTE *)v2 + 350) = 1;
        if ( v5 )
        {
          *((_BYTE *)v2 + 351) = 1;
        }
      }
      (*(void (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)(v2[2] + 8) + 16LL))(*(_QWORD *)v2[2], (_BYTE *)v2 + 160);
      IPSecDeRefSa(v6, &SaFromOutboundContext);
      v2 = (__int64 *)*v2;
      IPSecCleanupSendTunnelDatagramContext(v3, 1);
    }
    while ( v2 );
  }
}
