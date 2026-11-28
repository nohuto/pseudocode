/*
 * XREFs of IPSecRekeyOutboundSa @ 0x1C026B52C
 * Callers:
 *     IPSecRekeySa @ 0x1C026B898 (IPSecRekeySa.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0057280 (WfpReleaseFastWriteLock.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B8A4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAcquireFastWriteLock @ 0x1C0069630 (WfpAcquireFastWriteLock.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     WfpTraceEnterFunction @ 0x1C00DF4FE (WfpTraceEnterFunction.c)
 *     IPSecIsSaSiteToSiteTunnelMode @ 0x1C00E170C (IPSecIsSaSiteToSiteTunnelMode.c)
 *     WPP_SF_ @ 0x1C013D97C (WPP_SF_.c)
 *     WfpReportErrorIPSec @ 0x1C017D104 (WfpReportErrorIPSec.c)
 *     IPSecInitiatorNegotiateSa @ 0x1C026AF18 (IPSecInitiatorNegotiateSa.c)
 *     IPSecTraceSaV4 @ 0x1C026C700 (IPSecTraceSaV4.c)
 *     IPSecTraceSaV6 @ 0x1C026C9C8 (IPSecTraceSaV6.c)
 */

__int64 __fastcall IPSecRekeyOutboundSa(__int64 a1, const GUID *a2)
{
  int v4; // edi
  int v5; // eax
  PDEVICE_OBJECT v6; // rcx
  unsigned __int16 v7; // dx
  __int64 v8; // rbx
  int v9; // eax
  int v10; // eax
  PDEVICE_OBJECT v11; // rcx
  __int64 v12; // rax
  __int64 v13; // r10
  __int64 v14; // rax
  __int128 v15; // xmm1
  int v16; // ecx
  unsigned __int8 v17; // cf
  int v18; // edx
  __int64 v19; // r10
  __int64 v20; // xmm1_8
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
  WfpTraceEnterFunction((__int64)"IPSecRekeyOutboundSa");
  if ( *(_DWORD *)(a1 + 120) == 4 )
    IPSecTraceSaV4(a1);
  else
    IPSecTraceSaV6(a1);
  v5 = *(_DWORD *)(a1 + 504);
  if ( (v5 & 4) != 0 && (v5 & 0x8000000) != 0 && (v5 & 0x10) != 0 )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
    {
      goto LABEL_12;
    }
    v7 = 13;
LABEL_11:
    WPP_SF_(*((_QWORD *)v6 + 3), v7, (__int64)&WPP_b6e085dfd7e6317491505de5c3826f13_Traceguids);
LABEL_12:
    v8 = WfpReportSysErrorAsNtStatus((__int64)v6, (int)"IPSecRekeyOutboundSa", -1073741271);
    goto LABEL_41;
  }
  if ( *(_DWORD *)(a1 + 116) == 5 )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
    {
      goto LABEL_12;
    }
    v7 = 14;
    goto LABEL_11;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 496), &LockHandle);
  v9 = *(_DWORD *)(a1 + 504);
  if ( (v9 & 4) != 0 && (v9 & 0x8000000) != 0 && (v9 & 0x10) != 0 )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
    {
      goto LABEL_12;
    }
    v7 = 15;
    goto LABEL_11;
  }
  v10 = v9 | 4;
  *(_DWORD *)(a1 + 504) = v10;
  if ( (v10 & 0x8000000) != 0 )
    *(_DWORD *)(a1 + 504) = v10 | 0x10;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  WfpAcquireFastWriteLock(&gIPsecHashtableLock, &v24);
  if ( *(_DWORD *)(a1 + 116) == 5 )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x10u, (__int64)&WPP_b6e085dfd7e6317491505de5c3826f13_Traceguids);
    }
    v12 = WfpReportSysErrorAsNtStatus((__int64)v11, (int)"IPSecRekeyOutboundSa", -1073741271);
  }
  else
  {
    v13 = *(_QWORD *)(a1 + 8);
    v14 = *(_QWORD *)(a1 + 208);
    v26[0] = *(_OWORD *)(v13 + 1064);
    v26[1] = *(_OWORD *)(v13 + 1080);
    v26[2] = *(_OWORD *)(v13 + 1096);
    v15 = *(_OWORD *)(v13 + 1112);
    DWORD2(v26[11]) = 1;
    *(_QWORD *)&v26[4] = v14;
    v26[3] = v15;
    v16 = *(_DWORD *)(v13 + 504) & 0x8000;
    v17 = _bittest((const signed __int32 *)(a1 + 504), 0x1Bu);
    HIDWORD(v26[4]) = v16;
    if ( v17 )
      HIDWORD(v26[4]) = v16 | 0x20000;
    if ( (*(_DWORD *)(a1 + 508) & 1) != 0 )
      LODWORD(v26[5]) |= 1u;
    if ( (unsigned int)IPSecIsSaSiteToSiteTunnelMode(a1) )
    {
      v4 = *(_DWORD *)(a1 + 368);
      LODWORD(v26[5]) = v18 | 0x80;
    }
    *(_OWORD *)((char *)&v26[5] + 8) = *(_OWORD *)(v19 + 224);
    *(_OWORD *)((char *)&v26[6] + 8) = *(_OWORD *)(v19 + 240);
    *(_OWORD *)((char *)&v26[7] + 8) = *(_OWORD *)(v19 + 256);
    v20 = *(_QWORD *)(v19 + 272);
    v21 = *(_OWORD *)(a1 + 336);
    LODWORD(v26[16]) = v4;
    *((_QWORD *)&v26[8] + 1) = v20;
    v22 = *(_OWORD *)(a1 + 352);
    v26[10] = v21;
    v26[15] = v22;
    v12 = IPSecInitiatorNegotiateSa(v26, *(_DWORD *)(v19 + 216), 0LL, a2, 0LL);
  }
  v8 = v12;
  WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v24);
LABEL_41:
  if ( v8 )
    WfpReportErrorIPSec(v8, "IPSecRekeyOutboundSa", 587LL);
  return v8;
}
