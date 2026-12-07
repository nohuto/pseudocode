/*
 * XREFs of RaidAdapterPowerDownDeviceCompletion
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0qpd_EtwWriteTransfer
 *     WPP_SF_qq
 *     WPP_SF_qqD
 */

__int64 __fastcall RaidAdapterPowerDownDeviceCompletion(__int64 a1, _IRP *a2)
{
  __int64 v2; // rdi
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v7; // [rsp+28h] [rbp-30h]
  GUID Guid; // [rsp+30h] [rbp-28h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_qq(WPP_GLOBAL_Control->Logger, 0x19u, (__int64)&WPP_bfabe38cf0023b35987f16eff51d2245_Traceguids, v2, a2);
  }
  if ( a2->PendingReturned )
  {
    a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  }
  if ( StorEtwLoggingEnabled )
  {
    Guid = 0LL;
    IoGetActivityIdIrp(a2, &Guid);
    if ( (byte_1C0093A02 & 0x10) != 0 )
    {
      McTemplateK0qpd_EtwWriteTransfer(v5, v4, &Guid, *(_DWORD *)(v2 + 56), (char)a2, a2->IoStatus.Status);
    }
  }
  ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v2 + 296));
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    LODWORD(v7) = a2->IoStatus.Status;
    WPP_SF_qqD(WPP_GLOBAL_Control->Logger, 0x1Au, (__int64)&WPP_bfabe38cf0023b35987f16eff51d2245_Traceguids, v2, a2, v7);
  }
  return 0LL;
}
