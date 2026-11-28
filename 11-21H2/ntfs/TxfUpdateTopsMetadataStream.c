/*
 * XREFs of TxfUpdateTopsMetadataStream @ 0x1C0190310
 * Callers:
 *     TxfFsctlModifyRm @ 0x1C017A0C0 (TxfFsctlModifyRm.c)
 *     TxfTransMgrCheckpoint @ 0x1C0190928 (TxfTransMgrCheckpoint.c)
 *     TxfMakeRmLive @ 0x1C0191AD0 (TxfMakeRmLive.c)
 *     TxfStartRm @ 0x1C0195FD0 (TxfStartRm.c)
 *     TxfConvertRmPoliciesToClfsPolicies @ 0x1C0198ABC (TxfConvertRmPoliciesToClfsPolicies.c)
 *     TxfScavengeTxfIds @ 0x1C01A5428 (TxfScavengeTxfIds.c)
 *     TxfRollforwardRedo @ 0x1C01B67A4 (TxfRollforwardRedo.c)
 *     TxfFreezeRmForSnapshot @ 0x1C026B5D0 (TxfFreezeRmForSnapshot.c)
 *     TxfThawRmForSnapshot @ 0x1C026F780 (TxfThawRmForSnapshot.c)
 *     TxfCreateNewRMGuid @ 0x1C027062C (TxfCreateNewRMGuid.c)
 *     TxfSatisfyFlushForTopsRange @ 0x1C027992C (TxfSatisfyFlushForTopsRange.c)
 *     TxfRedoZeroFlushTops @ 0x1C0288874 (TxfRedoZeroFlushTops.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     TxfHardErrorFcn @ 0x1C005F880 (TxfHardErrorFcn.c)
 *     NtfsMapAttributeValue @ 0x1C00D36A0 (NtfsMapAttributeValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsChangeAttributeValue @ 0x1C01243F0 (NtfsChangeAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall TxfUpdateTopsMetadataStream(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        _OWORD *a4,
        _QWORD *a5,
        _QWORD *a6,
        _QWORD *a7,
        CLFS_LSN *plsn1,
        _QWORD *a9,
        _QWORD *a10,
        _DWORD *a11,
        _DWORD *a12,
        _DWORD *a13,
        _WORD *a14,
        _WORD *a15,
        _DWORD *a16,
        _DWORD *a17)
{
  int v21; // r9d
  PVOID v22; // rcx
  size_t v23; // [rsp+40h] [rbp-198h]
  PVOID Bcb; // [rsp+50h] [rbp-188h] BYREF
  int v25; // [rsp+58h] [rbp-180h] BYREF
  _WORD *v26; // [rsp+60h] [rbp-178h] BYREF
  _QWORD *v27; // [rsp+68h] [rbp-170h]
  _QWORD *v28; // [rsp+70h] [rbp-168h]
  _QWORD *v29; // [rsp+78h] [rbp-160h]
  _QWORD *v30; // [rsp+80h] [rbp-158h]
  _DWORD *v31; // [rsp+88h] [rbp-150h]
  _DWORD *v32; // [rsp+90h] [rbp-148h]
  _DWORD *v33; // [rsp+98h] [rbp-140h]
  _WORD *v34; // [rsp+A0h] [rbp-138h]
  _WORD *v35; // [rsp+A8h] [rbp-130h]
  _DWORD *v36; // [rsp+B0h] [rbp-128h]
  _DWORD *v37; // [rsp+B8h] [rbp-120h]
  __int64 v38[12]; // [rsp+C0h] [rbp-118h] BYREF
  _OWORD v39[7]; // [rsp+120h] [rbp-B8h] BYREF

  v27 = a6;
  v28 = a7;
  v29 = a9;
  v30 = a10;
  v31 = a11;
  v32 = a12;
  v33 = a13;
  v34 = a14;
  v35 = a15;
  v36 = a16;
  v37 = a17;
  memset(v38, 0, 0x58uLL);
  v25 = 0;
  v26 = 0LL;
  memset(v39, 0, 0x64uLL);
  Bcb = 0LL;
  LODWORD(v23) = 0;
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a2 + 176),
          (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
          *(_DWORD *)(a2 + 248),
          (PCUNICODE_STRING)(a2 + 256),
          0LL,
          0,
          0LL,
          v23,
          (__int64)v38)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 3344920, v21, *(_QWORD *)(a2 + 176) + 8LL, *(_QWORD *)(a2 + 176), 0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900330A18LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x330A18u);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 3344920LL);
  }
  NtfsMapAttributeValue(a1, *(_QWORD *)(a2 + 176), (PVOID *)&v26, &v25, &Bcb, v38);
  if ( v25 != 100 || *v26 != 10 || v26[1] != 100 )
  {
    TxfHardErrorFcn(a1, *(_QWORD *)(*(_QWORD *)(a2 + 176) + 312LL), -1072103418, 0x330A2Eu);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0190006, 0x330A30u);
    NtfsRaiseStatusInternal(a1, -1072103418, 0, *(_QWORD *)(a2 + 176), 3344944LL);
  }
  v39[0] = *(_OWORD *)v26;
  v39[1] = *((_OWORD *)v26 + 1);
  v39[2] = *((_OWORD *)v26 + 2);
  v39[3] = *((_OWORD *)v26 + 3);
  v39[4] = *((_OWORD *)v26 + 4);
  v39[5] = *((_OWORD *)v26 + 5);
  LODWORD(v39[6]) = *((_DWORD *)v26 + 24);
  if ( !v38[2] )
  {
    v38[2] = (__int64)Bcb;
LABEL_7:
    Bcb = 0LL;
    goto LABEL_8;
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    goto LABEL_7;
  }
LABEL_8:
  if ( a3 )
    DWORD1(v39[0]) = *a3;
  if ( a4 )
    *(_OWORD *)((char *)v39 + 8) = *a4;
  if ( a5 )
    *(_QWORD *)&v39[2] = *a5;
  if ( v27 )
    *((_QWORD *)&v39[2] + 1) = *v27;
  if ( v28 )
    *((_QWORD *)&v39[3] + 1) = *v28;
  if ( plsn1
    && (_InterlockedCompareExchange(
          (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a2 + 176) + 312LL) + 132LL),
          4,
          4) != 2
     || ClfsLsnGreater(plsn1, (const CLFS_LSN *)&v39[3])
     || ClfsLsnInvalid(plsn1)
     || ClfsLsnInvalid((const CLFS_LSN *)&v39[3])) )
  {
    *(CLFS_LSN *)&v39[3] = *plsn1;
  }
  if ( v29 )
    *((_QWORD *)&v39[4] + 1) = *v29;
  if ( v30 )
    *(_QWORD *)&v39[4] = *v30;
  if ( v31 )
    LODWORD(v39[5]) = *v31;
  if ( v32 )
    DWORD1(v39[5]) = *v32;
  if ( v33 )
    DWORD2(v39[5]) = *v33;
  if ( v34 )
    LOWORD(v39[6]) = *v34;
  if ( v35 )
    WORD1(v39[6]) = *v35;
  if ( v36 )
    DWORD2(v39[1]) |= *v36;
  if ( v37 )
    DWORD2(v39[1]) &= ~*v37;
  NtfsChangeAttributeValue(a1, *(_QWORD *)(a2 + 176), 0, (char *)v39, WORD1(v39[0]), 1, 1u, 0, 0, v38);
  v22 = Bcb;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  NtfsCleanupAttributeContext((__int64)v22, v38);
}
