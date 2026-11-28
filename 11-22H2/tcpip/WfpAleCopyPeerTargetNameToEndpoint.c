/*
 * XREFs of WfpAleCopyPeerTargetNameToEndpoint @ 0x1C0167790
 * Callers:
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket @ 0x1C0261D3C (IPSecValidatePeerIdentitityOnInboundTransportModePacket.c)
 * Callees:
 *     WfpAleCopyPeerTargetName @ 0x1C00BADB0 (WfpAleCopyPeerTargetName.c)
 *     WfpAlepFreePeerInformation @ 0x1C00BEFC4 (WfpAlepFreePeerInformation.c)
 *     WfpAleFreePeerTargetName @ 0x1C00BF034 (WfpAleFreePeerTargetName.c)
 *     WfpReportError @ 0x1C00C08EC (WfpReportError.c)
 *     WfpAleCreatePeerInformation @ 0x1C0167860 (WfpAleCreatePeerInformation.c)
 */

__int64 __fastcall WfpAleCopyPeerTargetNameToEndpoint(_DWORD *a1, _DWORD *a2, __int64 a3)
{
  __int64 v4; // rbx
  PVOID *v6; // [rsp+30h] [rbp-18h] BYREF
  PVOID Entry; // [rsp+68h] [rbp+20h] BYREF

  v6 = 0LL;
  Entry = 0LL;
  v4 = WfpAleCopyPeerTargetName(
         (__int64 (__fastcall *)(__int64, __int64, __int64))WfpAlepPeerInformationAllocate,
         a1,
         a2,
         0,
         0,
         &v6);
  if ( !v4 )
  {
    v4 = WfpAleCreatePeerInformation(v6, &Entry);
    if ( !v4 )
    {
      *(_QWORD *)(a3 + 256) = Entry;
      _InterlockedOr((volatile signed __int32 *)(a3 + 48), 0x10000u);
      return v4;
    }
    if ( Entry )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)Entry + 6, 0xFFFFFFFF) == 1 )
        WfpAlepFreePeerInformation(Entry);
      goto LABEL_9;
    }
  }
  if ( !v6 || (WfpAleFreePeerTargetName(v6), v4) )
LABEL_9:
    WfpReportError(v4, (int)"WfpAleCopyPeerTargetNameToEndpoint");
  return v4;
}
