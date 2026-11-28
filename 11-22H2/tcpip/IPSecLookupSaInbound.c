/*
 * XREFs of IPSecLookupSaInbound @ 0x1C0258654
 * Callers:
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x1C0257564 (IPSecDoCommonPerPacketInitInboundProcessing.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0056AF0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1C0056B58 (WfpAcquireFastReadLock.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B124 (WfpReportSysErrorAsNtStatus.c)
 *     WPP_SF_D @ 0x1C013CE88 (WPP_SF_D.c)
 *     WfpReportErrorIPSec @ 0x1C017C444 (WfpReportErrorIPSec.c)
 *     IPSecAuditEvent @ 0x1C01AA8EC (IPSecAuditEvent.c)
 *     IPSecRefOffloadParams @ 0x1C0256490 (IPSecRefOffloadParams.c)
 *     IPSecLookupInboundSaBySPI @ 0x1C02666C0 (IPSecLookupInboundSaBySPI.c)
 */

__int64 __fastcall IPSecLookupSaInbound(unsigned int a1, int a2, _DWORD *a3, __int64 *a4)
{
  int v8; // r15d
  __int64 v9; // rsi
  int v10; // edi
  __int64 v11; // rdx
  struct _LOCK_STATE_EX v13[18]; // [rsp+20h] [rbp-38h] BYREF

  *(_WORD *)&v13[0].OldIrql = 0;
  v13[0].Flags = 0;
  v8 = 0;
  WfpAcquireFastReadLock(gIPsecHashtableLock, v13);
  v9 = IPSecLookupInboundSaBySPI(a1, a4);
  if ( v9 )
  {
    v10 = 1;
    goto LABEL_9;
  }
  v11 = *a4;
  v10 = 0;
  if ( (*(_DWORD *)(*a4 + 508) & 0x10) != 0 )
  {
    if ( (a1 & 1) == 0 )
    {
LABEL_5:
      v8 = 1;
      v9 = WfpReportSysErrorAsNtStatus(a1 & 1, (int)"IPSecLookupSaInbound", -1070202879);
      goto LABEL_9;
    }
  }
  else if ( (a1 & 1) != 0 )
  {
    goto LABEL_5;
  }
  if ( *(_DWORD *)(v11 + 116) == 1 )
    goto LABEL_5;
  IPSecRefOffloadParams(4LL, (volatile signed __int32 *)v11);
LABEL_9:
  WfpReleaseFastWriteLock(gIPsecHashtableLock, v13);
  if ( v9 )
  {
    *a4 = 0LL;
    if ( v10 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x1Au,
          (__int64)&WPP_d694f9b6d50d3208b1c70e447f711d25_Traceguids,
          _byteswap_ulong(a1));
      }
      IPSecAuditEvent(a3, a1, 0x1365u);
      if ( a2 == 50 )
      {
        _InterlockedAdd(&dword_1C021D5BC, 1u);
      }
      else if ( a2 == 51 )
      {
        _InterlockedAdd(&dword_1C021D5D0, 1u);
      }
      _InterlockedAdd(&dword_1C021D5E0, 1u);
    }
    if ( v8 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x1Bu,
          (__int64)&WPP_d694f9b6d50d3208b1c70e447f711d25_Traceguids,
          _byteswap_ulong(a1));
      }
      if ( a2 == 50 )
      {
        _InterlockedAdd(&dword_1C021D5CC, 1u);
      }
      else if ( a2 == 51 )
      {
        _InterlockedAdd(&dword_1C021D5DC, 1u);
      }
      _InterlockedAdd(&dword_1C021D5F8, 1u);
    }
    WfpReportErrorIPSec(v9, "IPSecLookupSaInbound", 5396LL);
  }
  return v9;
}
