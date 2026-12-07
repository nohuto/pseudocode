/*
 * XREFs of IPSecRekeyOutboundSa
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
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 *     WfpTraceEnterFunction
 *     WPP_SF_
 */

__int64 __fastcall IPSecRekeyOutboundSa(__int64 a1, const GUID *a2)
{
  int v4; // edi
  unsigned __int32 v5; // edx
  int v6; // eax
  WPP_TRACE_CONTROL_BLOCK *v7; // rcx
  unsigned __int16 v8; // dx
  __int64 v9; // rbx
  int v10; // eax
  int v11; // eax
  WPP_TRACE_CONTROL_BLOCK *v12; // rcx
  __int64 v13; // rax
  __int64 v14; // r10
  __int64 v15; // rax
  __int128 v16; // xmm1
  int v17; // ecx
  unsigned __int8 v18; // cf
  __int64 v19; // rdx
  int v20; // edx
  __int64 v21; // r10
  __int64 v22; // xmm1_8
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  _LOCK_STATE_EX v26; // [rsp+30h] [rbp-D0h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-C8h] BYREF
  _OWORD v28[21]; // [rsp+50h] [rbp-B0h] BYREF

  *(_WORD *)&v26.OldIrql = 0;
  v26.Flags = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(v28, 0, 0x148uLL);
  v4 = 1;
  WfpTraceEnterFunction("IPSecRekeyOutboundSa");
  if ( *(_DWORD *)(a1 + 120) == 4 )
  {
    IPSecTraceSaV4(a1, v5);
  }
  else
  {
    IPSecTraceSaV6(a1);
  }
  v6 = *(_DWORD *)(a1 + 504);
  if ( (v6 & 4) != 0 && (v6 & 0x8000000) != 0 && (v6 & 0x10) != 0 )
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || WPP_GLOBAL_Control->Level < 4u
      || (WPP_GLOBAL_Control->Flags[0] & 0x8000) == 0 )
    {
      goto LABEL_12;
    }
    v8 = 13;
LABEL_11:
    WPP_SF_(v7->Logger, v8, (__int64)&WPP_b6e085dfd7e6317491505de5c3826f13_Traceguids);
LABEL_12:
    v9 = WfpReportSysErrorAsNtStatus((__int64)v7, "IPSecRekeyOutboundSa", -1073741271);
    goto LABEL_41;
  }
  if ( *(_DWORD *)(a1 + 116) == 5 )
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || WPP_GLOBAL_Control->Level < 4u
      || (WPP_GLOBAL_Control->Flags[0] & 0x8000) == 0 )
    {
      goto LABEL_12;
    }
    v8 = 14;
    goto LABEL_11;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 496), &LockHandle);
  v10 = *(_DWORD *)(a1 + 504);
  if ( (v10 & 4) != 0 && (v10 & 0x8000000) != 0 && (v10 & 0x10) != 0 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || WPP_GLOBAL_Control->Level < 4u
      || (WPP_GLOBAL_Control->Flags[0] & 0x8000) == 0 )
    {
      goto LABEL_12;
    }
    v8 = 15;
    goto LABEL_11;
  }
  v11 = v10 | 4;
  *(_DWORD *)(a1 + 504) = v11;
  if ( (v11 & 0x8000000) != 0 )
  {
    *(_DWORD *)(a1 + 504) = v11 | 0x10;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  WfpAcquireFastWriteLock(&gIPsecHashtableLock, &v26);
  if ( *(_DWORD *)(a1 + 116) == 5 )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 4u
      && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x10u, (__int64)&WPP_b6e085dfd7e6317491505de5c3826f13_Traceguids);
    }
    v13 = WfpReportSysErrorAsNtStatus((__int64)v12, "IPSecRekeyOutboundSa", -1073741271);
  }
  else
  {
    v14 = *(_QWORD *)(a1 + 8);
    v15 = *(_QWORD *)(a1 + 208);
    v28[0] = *(_OWORD *)(v14 + 1064);
    v28[1] = *(_OWORD *)(v14 + 1080);
    v28[2] = *(_OWORD *)(v14 + 1096);
    v16 = *(_OWORD *)(v14 + 1112);
    DWORD2(v28[11]) = 1;
    *(_QWORD *)&v28[4] = v15;
    v28[3] = v16;
    v17 = *(_DWORD *)(v14 + 504) & 0x8000;
    v18 = _bittest((const signed __int32 *)(a1 + 504), 0x1Bu);
    HIDWORD(v28[4]) = v17;
    if ( v18 )
    {
      HIDWORD(v28[4]) = v17 | 0x20000;
    }
    v19 = LODWORD(v28[5]);
    if ( (*(_DWORD *)(a1 + 508) & 1) != 0 )
    {
      v19 = LODWORD(v28[5]) | 1u;
      LODWORD(v28[5]) |= 1u;
    }
    if ( (unsigned int)IPSecIsSaSiteToSiteTunnelMode(a1, v19) )
    {
      v4 = *(_DWORD *)(a1 + 368);
      LODWORD(v28[5]) = v20 | 0x80;
    }
    *(_OWORD *)((char *)&v28[5] + 8) = *(_OWORD *)(v21 + 224);
    *(_OWORD *)((char *)&v28[6] + 8) = *(_OWORD *)(v21 + 240);
    *(_OWORD *)((char *)&v28[7] + 8) = *(_OWORD *)(v21 + 256);
    v22 = *(_QWORD *)(v21 + 272);
    v23 = *(_OWORD *)(a1 + 336);
    LODWORD(v28[16]) = v4;
    *((_QWORD *)&v28[8] + 1) = v22;
    v24 = *(_OWORD *)(a1 + 352);
    v28[10] = v23;
    v28[15] = v24;
    v13 = IPSecInitiatorNegotiateSa(v28, *(_DWORD *)(v21 + 216), 0LL, a2, 0LL);
  }
  v9 = v13;
  WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v26);
LABEL_41:
  if ( v9 )
  {
    WfpReportErrorIPSec(v9, "IPSecRekeyOutboundSa", 587LL);
  }
  return v9;
}
