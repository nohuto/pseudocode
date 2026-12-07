/*
 * XREFs of IPSecLookupSaInbound
 * Callers:
 *     IPSecDoCommonPerPacketInitInboundProcessing
 * Callees:
 *     IPSecAuditEvent
 *     IPSecLookupInboundSaBySPI
 *     IPSecRefOffloadParams
 *     WfpAcquireFastReadLock
 *     WfpReleaseFastWriteLock
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_d
 */

__int64 __fastcall IPSecLookupSaInbound(unsigned int a1, int a2, _DWORD *a3, _LIST_ENTRY ***a4)
{
  int v8; // r15d
  __int64 v9; // rsi
  int v10; // edi
  _LIST_ENTRY **v11; // rdx
  _LOCK_STATE_EX v13[18]; // [rsp+20h] [rbp-38h] BYREF

  *(_WORD *)&v13[0].OldIrql = 0;
  v13[0].Flags = 0;
  v8 = 0;
  WfpAcquireFastReadLock(&gIPsecHashtableLock, v13);
  v9 = IPSecLookupInboundSaBySPI(a1, a4);
  if ( v9 )
  {
    v10 = 1;
    goto LABEL_9;
  }
  v11 = *a4;
  v10 = 0;
  if ( (*((_DWORD *)*a4 + 127) & 0x10) != 0 )
  {
    if ( (a1 & 1) == 0 )
    {
LABEL_5:
      v8 = 1;
      v9 = WfpReportSysErrorAsNtStatus(a1 & 1, "IPSecLookupSaInbound", -1070202879);
      goto LABEL_9;
    }
  }
  else if ( (a1 & 1) != 0 )
  {
    goto LABEL_5;
  }
  if ( *((_DWORD *)v11 + 29) == 1 )
  {
    goto LABEL_5;
  }
  IPSecRefOffloadParams(4LL, (volatile signed __int32 *)v11);
LABEL_9:
  WfpReleaseFastWriteLock(&gIPsecHashtableLock, v13);
  if ( v9 )
  {
    *a4 = 0LL;
    if ( v10 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 2u
        && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
      {
        WPP_SF_d(
          WPP_GLOBAL_Control->Logger,
          0x1Au,
          (__int64)&WPP_03b80721664a3460281cb6818f196f16_Traceguids,
          _byteswap_ulong(a1));
      }
      IPSecAuditEvent(a3, a1, 0x1365u);
      if ( a2 == 50 )
      {
        _InterlockedAdd(&dword_1C021E57C, 1u);
      }
      else if ( a2 == 51 )
      {
        _InterlockedAdd(&dword_1C021E590, 1u);
      }
      _InterlockedAdd(&dword_1C021E5A0, 1u);
    }
    if ( v8 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 2u
        && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
      {
        WPP_SF_d(
          WPP_GLOBAL_Control->Logger,
          0x1Bu,
          (__int64)&WPP_03b80721664a3460281cb6818f196f16_Traceguids,
          _byteswap_ulong(a1));
      }
      if ( a2 == 50 )
      {
        _InterlockedAdd(&dword_1C021E58C, 1u);
      }
      else if ( a2 == 51 )
      {
        _InterlockedAdd(&dword_1C021E59C, 1u);
      }
      _InterlockedAdd(&dword_1C021E5B8, 1u);
    }
    WfpReportErrorIPSec(v9, "IPSecLookupSaInbound", 5398LL);
  }
  return v9;
}
