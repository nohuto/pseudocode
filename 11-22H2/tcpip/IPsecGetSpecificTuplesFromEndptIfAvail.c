/*
 * XREFs of IPsecGetSpecificTuplesFromEndptIfAvail @ 0x1C02571B8
 * Callers:
 *     IPSecGetFilterFromNLTLInfo @ 0x1C0256ED0 (IPSecGetFilterFromNLTLInfo.c)
 *     IPSecLookupSaOutboundFromPacketSecurityContext @ 0x1C0258828 (IPSecLookupSaOutboundFromPacketSecurityContext.c)
 *     IPsecGetIndexingFilterFromOutboundContext @ 0x1C0268590 (IPsecGetIndexingFilterFromOutboundContext.c)
 * Callees:
 *     AleReleaseEndpointLock @ 0x1C0059EEC (AleReleaseEndpointLock.c)
 *     AleAcquireEndpointLockEx @ 0x1C0059F38 (AleAcquireEndpointLockEx.c)
 */

void __fastcall IPsecGetSpecificTuplesFromEndptIfAvail(__int64 a1, __int64 a2, _DWORD *a3)
{
  int v6; // ecx
  struct _KLOCK_QUEUE_HANDLE v7; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0;
  memset(&v7, 0, sizeof(v7));
  if ( a1 )
  {
    AleAcquireEndpointLockEx((PKSPIN_LOCK)a1, &v7, (__int64)"IPsecGetSpecificTuplesFromEndptIfAvail");
    v6 = *(_DWORD *)(a1 + 204);
    if ( !v6 )
      v6 = *(unsigned __int16 *)(a1 + 208);
    if ( v6 )
    {
      *(_DWORD *)(a2 + 52) = *(_DWORD *)(a1 + 204);
      *(_WORD *)(a2 + 56) = *(_WORD *)(a1 + 208);
      *a3 = 1;
    }
    AleReleaseEndpointLock(a1, &v7);
  }
}
