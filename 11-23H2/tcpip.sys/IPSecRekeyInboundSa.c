/*
 * XREFs of IPSecRekeyInboundSa
 * Callers:
 *     IPSecRekeySa
 * Callees:
 *     __security_check_cookie
 *     IPSecInitiatorNegotiateSa
 *     IPSecIsSaSiteToSiteTunnelMode
 *     IPSecTraceSaV4
 *     IPSecTraceSaV6
 *     memset
 *     WfpAcquireFastWriteLock
 *     WfpReleaseFastWriteLock
 *     WfpReportAppErrorAsNtStatus
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 *     WfpTraceEnterFunction
 *     WPP_SF_
 */

__int64 __fastcall IPSecRekeyInboundSa(__int64 a1, const GUID *a2)
{
  int v4; // edi
  unsigned __int32 v5; // edx
  WPP_TRACE_CONTROL_BLOCK *v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rbx
  WPP_TRACE_CONTROL_BLOCK *v9; // rcx
  unsigned __int16 v10; // dx
  int v11; // eax
  WPP_TRACE_CONTROL_BLOCK *v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  int v18; // edx
  __int128 v19; // xmm1
  int v20; // edx
  __int128 v21; // xmm0
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  _LOCK_STATE_EX v25; // [rsp+30h] [rbp-D0h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-C8h] BYREF
  _OWORD v27[21]; // [rsp+50h] [rbp-B0h] BYREF

  *(_WORD *)&v25.OldIrql = 0;
  v25.Flags = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(v27, 0, 0x148uLL);
  v4 = 1;
  WfpTraceEnterFunction("IPSecRekeyInboundSa");
  if ( *(_DWORD *)(a1 + 120) == 4 )
  {
    IPSecTraceSaV4(a1, v5);
  }
  else
  {
    IPSecTraceSaV6(a1);
  }
  if ( (*(_DWORD *)(a1 + 504) & 4) != 0 )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 4u
      && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x11u, (__int64)&WPP_b6e085dfd7e6317491505de5c3826f13_Traceguids);
    }
    v7 = WfpReportSysErrorAsNtStatus((__int64)v6, "IPSecRekeyInboundSa", -1073741271);
    goto LABEL_10;
  }
  if ( *(_DWORD *)(a1 + 116) != 3 )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || WPP_GLOBAL_Control->Level < 4u
      || (WPP_GLOBAL_Control->Flags[0] & 0x8000) == 0 )
    {
      goto LABEL_17;
    }
    v10 = 18;
LABEL_16:
    WPP_SF_(v9->Logger, v10, (__int64)&WPP_b6e085dfd7e6317491505de5c3826f13_Traceguids);
LABEL_17:
    v7 = WfpReportAppErrorAsNtStatus((__int64)v9, "IPSecRekeyInboundSa", -1073741271);
LABEL_10:
    v8 = v7;
    goto LABEL_35;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 496), &LockHandle);
  v11 = *(_DWORD *)(a1 + 504);
  if ( (v11 & 4) != 0 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || WPP_GLOBAL_Control->Level < 4u
      || (WPP_GLOBAL_Control->Flags[0] & 0x8000) == 0 )
    {
      goto LABEL_17;
    }
    v10 = 19;
    goto LABEL_16;
  }
  *(_DWORD *)(a1 + 504) = v11 | 4;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  WfpAcquireFastWriteLock(&gIPsecHashtableLock, &v25);
  if ( *(_DWORD *)(a1 + 116) == 3 )
  {
    v14 = *(_QWORD *)(a1 + 8);
    v15 = *(_OWORD *)(a1 + 1080);
    v27[0] = *(_OWORD *)(a1 + 1064);
    v16 = *(_OWORD *)(a1 + 1096);
    DWORD2(v27[11]) = 1;
    v27[1] = v15;
    v17 = *(_OWORD *)(a1 + 1112);
    v27[2] = v16;
    v27[3] = v17;
    *(_QWORD *)&v27[4] = *(_QWORD *)(v14 + 208);
    HIDWORD(v27[4]) = *(_DWORD *)(a1 + 504) & 0x8000;
    if ( (*(_DWORD *)(a1 + 508) & 1) != 0 )
    {
      LODWORD(v27[5]) |= 1u;
    }
    if ( (unsigned int)IPSecIsSaSiteToSiteTunnelMode(v14) )
    {
      v4 = *(_DWORD *)(a1 + 368);
      LODWORD(v27[5]) = v18 | 0x80;
    }
    v19 = *(_OWORD *)(a1 + 240);
    v20 = *(_DWORD *)(a1 + 216);
    *(_OWORD *)((char *)&v27[5] + 8) = *(_OWORD *)(a1 + 224);
    LODWORD(v27[16]) = v4;
    v21 = *(_OWORD *)(a1 + 256);
    *(_OWORD *)((char *)&v27[6] + 8) = v19;
    *(_QWORD *)&v19 = *(_QWORD *)(a1 + 272);
    *(_OWORD *)((char *)&v27[7] + 8) = v21;
    v22 = *(_OWORD *)(a1 + 336);
    *((_QWORD *)&v27[8] + 1) = v19;
    v23 = *(_OWORD *)(a1 + 352);
    v27[10] = v22;
    v27[15] = v23;
    v13 = IPSecInitiatorNegotiateSa(v27, v20, 0LL, a2, 0LL);
  }
  else
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 4u
      && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x14u, (__int64)&WPP_b6e085dfd7e6317491505de5c3826f13_Traceguids);
    }
    v13 = WfpReportAppErrorAsNtStatus((__int64)v12, "IPSecRekeyInboundSa", -1073741271);
  }
  v8 = v13;
  WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v25);
LABEL_35:
  if ( v8 )
  {
    WfpReportErrorIPSec(v8, "IPSecRekeyInboundSa", 734LL);
  }
  return v8;
}
