/*
 * XREFs of IPSecRekeyInboundSa @ 0x1C026B1F4
 * Callers:
 *     IPSecRekeySa @ 0x1C026B898 (IPSecRekeySa.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0057280 (WfpReleaseFastWriteLock.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B8A4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAcquireFastWriteLock @ 0x1C0069630 (WfpAcquireFastWriteLock.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C00DF4D0 (WfpReportAppErrorAsNtStatus.c)
 *     WfpTraceEnterFunction @ 0x1C00DF4FE (WfpTraceEnterFunction.c)
 *     IPSecIsSaSiteToSiteTunnelMode @ 0x1C00E170C (IPSecIsSaSiteToSiteTunnelMode.c)
 *     WPP_SF_ @ 0x1C013D97C (WPP_SF_.c)
 *     WfpReportErrorIPSec @ 0x1C017D104 (WfpReportErrorIPSec.c)
 *     IPSecInitiatorNegotiateSa @ 0x1C026AF18 (IPSecInitiatorNegotiateSa.c)
 *     IPSecTraceSaV4 @ 0x1C026C700 (IPSecTraceSaV4.c)
 *     IPSecTraceSaV6 @ 0x1C026C9C8 (IPSecTraceSaV6.c)
 */

__int64 __fastcall IPSecRekeyInboundSa(__int64 a1, const GUID *a2)
{
  int v4; // edi
  PDEVICE_OBJECT v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rbx
  PDEVICE_OBJECT v8; // rcx
  unsigned __int16 v9; // dx
  int v10; // eax
  PDEVICE_OBJECT v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  int v17; // edx
  __int128 v18; // xmm1
  unsigned int v19; // edx
  __int128 v20; // xmm0
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  struct _LOCK_STATE_EX v24; // [rsp+30h] [rbp-D0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-C8h] BYREF
  _OWORD v26[21]; // [rsp+50h] [rbp-B0h] BYREF

  *(_WORD *)&v24.OldIrql = 0;
  v24.Flags = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(v26, 0, 0x148uLL);
  v4 = 1;
  WfpTraceEnterFunction((__int64)"IPSecRekeyInboundSa");
  if ( *(_DWORD *)(a1 + 120) == 4 )
    IPSecTraceSaV4(a1);
  else
    IPSecTraceSaV6(a1);
  if ( (*(_DWORD *)(a1 + 504) & 4) != 0 )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x11u, (__int64)&WPP_b6e085dfd7e6317491505de5c3826f13_Traceguids);
    }
    v6 = WfpReportSysErrorAsNtStatus((__int64)v5, (int)"IPSecRekeyInboundSa", -1073741271);
    goto LABEL_10;
  }
  if ( *(_DWORD *)(a1 + 116) != 3 )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
    {
      goto LABEL_17;
    }
    v9 = 18;
LABEL_16:
    WPP_SF_(*((_QWORD *)v8 + 3), v9, (__int64)&WPP_b6e085dfd7e6317491505de5c3826f13_Traceguids);
LABEL_17:
    v6 = WfpReportAppErrorAsNtStatus((__int64)v8, (int)"IPSecRekeyInboundSa", -1073741271);
LABEL_10:
    v7 = v6;
    goto LABEL_35;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 496), &LockHandle);
  v10 = *(_DWORD *)(a1 + 504);
  if ( (v10 & 4) != 0 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
    {
      goto LABEL_17;
    }
    v9 = 19;
    goto LABEL_16;
  }
  *(_DWORD *)(a1 + 504) = v10 | 4;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  WfpAcquireFastWriteLock(&gIPsecHashtableLock, &v24);
  if ( *(_DWORD *)(a1 + 116) == 3 )
  {
    v13 = *(_QWORD *)(a1 + 8);
    v14 = *(_OWORD *)(a1 + 1080);
    v26[0] = *(_OWORD *)(a1 + 1064);
    v15 = *(_OWORD *)(a1 + 1096);
    DWORD2(v26[11]) = 1;
    v26[1] = v14;
    v16 = *(_OWORD *)(a1 + 1112);
    v26[2] = v15;
    v26[3] = v16;
    *(_QWORD *)&v26[4] = *(_QWORD *)(v13 + 208);
    HIDWORD(v26[4]) = *(_DWORD *)(a1 + 504) & 0x8000;
    if ( (*(_DWORD *)(a1 + 508) & 1) != 0 )
      LODWORD(v26[5]) |= 1u;
    if ( (unsigned int)IPSecIsSaSiteToSiteTunnelMode(v13) )
    {
      v4 = *(_DWORD *)(a1 + 368);
      LODWORD(v26[5]) = v17 | 0x80;
    }
    v18 = *(_OWORD *)(a1 + 240);
    v19 = *(_DWORD *)(a1 + 216);
    *(_OWORD *)((char *)&v26[5] + 8) = *(_OWORD *)(a1 + 224);
    LODWORD(v26[16]) = v4;
    v20 = *(_OWORD *)(a1 + 256);
    *(_OWORD *)((char *)&v26[6] + 8) = v18;
    *(_QWORD *)&v18 = *(_QWORD *)(a1 + 272);
    *(_OWORD *)((char *)&v26[7] + 8) = v20;
    v21 = *(_OWORD *)(a1 + 336);
    *((_QWORD *)&v26[8] + 1) = v18;
    v22 = *(_OWORD *)(a1 + 352);
    v26[10] = v21;
    v26[15] = v22;
    v12 = IPSecInitiatorNegotiateSa(v26, v19, 0LL, a2, 0LL);
  }
  else
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x14u, (__int64)&WPP_b6e085dfd7e6317491505de5c3826f13_Traceguids);
    }
    v12 = WfpReportAppErrorAsNtStatus((__int64)v11, (int)"IPSecRekeyInboundSa", -1073741271);
  }
  v7 = v12;
  WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v24);
LABEL_35:
  if ( v7 )
    WfpReportErrorIPSec(v7, "IPSecRekeyInboundSa", 734LL);
  return v7;
}
