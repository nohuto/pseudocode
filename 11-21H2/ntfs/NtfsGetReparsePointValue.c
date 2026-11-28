/*
 * XREFs of NtfsGetReparsePointValue @ 0x1C00D2C5C
 * Callers:
 *     NtfsOpenAttributeInExistingFile @ 0x1C00D9420 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsCommonCreate @ 0x1C00F8D10 (NtfsCommonCreate.c)
 *     NtfsOverwriteAttr @ 0x1C01482D8 (NtfsOverwriteAttr.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     wil_details_FeatureReporting_ReportUsageToService @ 0x1C0008BCC (wil_details_FeatureReporting_ReportUsageToService.c)
 *     NtfsAcquireSharedFcb @ 0x1C0009BE0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000D5A4 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0010F38 (ExFreeToNPagedLookasideList.c)
 *     NtfsTelemetryGuard @ 0x1C0011BB8 (NtfsTelemetryGuard.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsMoveFcbToDelayCloseTail @ 0x1C00D2224 (NtfsMoveFcbToDelayCloseTail.c)
 *     NtfsLookupOpenReparseEcp @ 0x1C00D3580 (NtfsLookupOpenReparseEcp.c)
 *     NtfsMapAttributeValue @ 0x1C00D36A0 (NtfsMapAttributeValue.c)
 *     TxfUseCurrentFileInfo @ 0x1C00D37E4 (TxfUseCurrentFileInfo.c)
 *     NtfsAccessCheck @ 0x1C00DB0D0 (NtfsAccessCheck.c)
 *     NtfsEffectiveMode @ 0x1C00E6870 (NtfsEffectiveMode.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00EFAF0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsAddScbToFspClose @ 0x1C00FD0A4 (NtfsAddScbToFspClose.c)
 *     NtfsCreateScb @ 0x1C01292B0 (NtfsCreateScb.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsTelemetryBadReparse @ 0x1C0266A6C (NtfsTelemetryBadReparse.c)
 */

__int64 __fastcall NtfsGetReparsePointValue(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int16 a5, char a6)
{
  char v9; // di
  __int64 v10; // rsi
  int v11; // r9d
  SIZE_T v12; // rsi
  PREPARSE_DATA_BUFFER v13; // r12
  NTSTATUS v14; // ebx
  bool v15; // bl
  _REPARSE_DATA_BUFFER::$C8667184020B4409D6CC8003C9C8C18E *p_SymbolicLinkReparseBuffer; // r9
  __int64 v17; // r12
  char v18; // r9
  _DWORD *v19; // rcx
  unsigned int v20; // esi
  __int64 v21; // rdi
  __int64 v22; // rdi
  unsigned int v23; // ebx
  __int64 v24; // rdx
  signed int v25; // eax
  int v26; // ebx
  ULONG v27; // ebx
  PVOID PoolWithTag; // rax
  unsigned int *v29; // rbx
  unsigned int v30; // ecx
  unsigned int v31; // ecx
  PVOID v32; // rdi
  int Scb; // eax
  int v34; // r9d
  int v35; // r8d
  __int64 v36; // rcx
  __int64 v37; // rbx
  unsigned int v38; // r8d
  PVOID v39; // rax
  int v41; // [rsp+30h] [rbp-F8h]
  int v42; // [rsp+30h] [rbp-F8h]
  char v43; // [rsp+50h] [rbp-D8h]
  char v44; // [rsp+51h] [rbp-D7h]
  _DWORD *v45; // [rsp+60h] [rbp-C8h]
  PVOID Bcb; // [rsp+68h] [rbp-C0h] BYREF
  ULONG BufferLength; // [rsp+70h] [rbp-B8h] BYREF
  PREPARSE_DATA_BUFFER ReparseBuffer; // [rsp+78h] [rbp-B0h] BYREF
  PVOID Entry; // [rsp+80h] [rbp-A8h]
  PREPARSE_DATA_BUFFER v50; // [rsp+88h] [rbp-A0h]
  PREPARSE_DATA_BUFFER v51; // [rsp+90h] [rbp-98h]
  _DWORD *v52; // [rsp+98h] [rbp-90h]
  _QWORD v53[17]; // [rsp+A0h] [rbp-88h] BYREF
  int ReparseTag; // [rsp+158h] [rbp+30h]

  v43 = 0;
  if ( !a6 || (v9 = 1, (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 16LL) & 0x200000) == 0) )
    v9 = 0;
  memset(v53, 0, 0x58uLL);
  ReparseBuffer = 0LL;
  BufferLength = 0;
  Bcb = 0LL;
  Entry = 0LL;
  if ( (unsigned int)TxfUseCurrentFileInfo(a1, a4, 1LL, *(_QWORD *)(a2 + 184)) )
    goto LABEL_5;
  v36 = *(_QWORD *)(a4 + 320);
  if ( (*(_DWORD *)(v36 + 4) & 0x40000) == 0 )
    goto LABEL_5;
  v37 = *(_QWORD *)(*(_QWORD *)(v36 + 48) + 8LL);
  v45 = (_DWORD *)v37;
  NtfsAcquireSharedFcb(a1, v37, 0LL, 1);
  v43 = 1;
  if ( (*(_DWORD *)(v37 + 176) & 0x400) == 0 )
  {
    NtfsReleaseFcbEx(a1, v37, 0);
    v43 = 0;
LABEL_5:
    v45 = (_DWORD *)a4;
  }
  v10 = (__int64)(v45 + 2);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, (_DWORD)v45, 0LL, 0LL, 0, 0LL, 0, (__int64)v53) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 678929, v11, v10, (__int64)v45, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6B000A5C11LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xA5C11u);
    NtfsRaiseStatusInternal(a1, -1073741566, v10, (int)v45, 678929LL);
  }
  NtfsMapAttributeValue(
    a1,
    (_DWORD)v45,
    (unsigned int)&ReparseBuffer,
    (unsigned int)&BufferLength,
    (__int64)&Bcb,
    (__int64)v53);
  v12 = BufferLength;
  if ( BufferLength <= 0x4000 )
  {
    v13 = ReparseBuffer;
    v51 = ReparseBuffer;
    v50 = ReparseBuffer;
    v14 = FsRtlValidateReparsePointBuffer(BufferLength, ReparseBuffer);
    if ( v14 >= 0 )
    {
      v15 = 1;
      v52 = v45;
      if ( (v45[44] & 0x10000000) == 0
        || (v44 = 1, !(unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed(v13->ReparseTag)) )
      {
        v44 = 0;
      }
      p_SymbolicLinkReparseBuffer = (_REPARSE_DATA_BUFFER::$C8667184020B4409D6CC8003C9C8C18E *)&v13->SymbolicLinkReparseBuffer;
      if ( (unsigned int)v12 < (unsigned int)v13->ReparseDataLength + 24 )
        p_SymbolicLinkReparseBuffer = 0LL;
      NtfsLookupOpenReparseEcp(a1, a2, v13->ReparseTag, p_SymbolicLinkReparseBuffer);
      v17 = a2 + 216;
      if ( !v9 || (v19 = *(_DWORD **)v17) != 0LL && (v19[5] & 0x40) != 0 )
      {
        v18 = 0;
        v19 = *(_DWORD **)v17;
      }
      else
      {
        v18 = 1;
      }
      if ( !v19 )
      {
        if ( a6 )
          v15 = v44 == 0;
        goto LABEL_23;
      }
      v19[5] |= 1u;
      if ( a6 )
      {
        if ( !v44 )
        {
          v19 = (_DWORD *)*(unsigned int *)(*(_QWORD *)v17 + 20LL);
          if ( ((unsigned __int8)v19 & 0x20) != 0 )
            goto LABEL_23;
          goto LABEL_22;
        }
        v19 = (_DWORD *)*(unsigned int *)(*(_QWORD *)v17 + 20LL);
        if ( ((unsigned __int8)v19 & 8) == 0 )
LABEL_22:
          v15 = 0;
      }
LABEL_23:
      if ( v15 && !v18 )
      {
        v20 = 260;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0x104u, 0xA5CA7u);
        v21 = a3;
        if ( (*(_BYTE *)(*(_QWORD *)(a3 + 184) + 2LL) & 4) != 0 )
          a5 += *(_WORD *)(a2 + 68) - *(_WORD *)(a2 + 16);
        if ( !a5 && v50->ReparseTag == -1610612733 )
          NtfsAccessCheck(
            a1,
            a2,
            a4,
            0,
            a3,
            *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 176) + 8LL) + 8LL) + 24LL),
            1,
            0,
            0);
        wil_details_FeatureReporting_ReportUsageToService(
          (int)&Feature_JunctionRedirectionTrust__private_reporting,
          0x1775610u,
          0,
          0,
          (__int64)&Feature_JunctionRedirectionTrust_logged_traits,
          1u,
          v41);
        ReparseTag = v50->ReparseTag;
        if ( v50->ReparseTag == -1610612733 || v50->ReparseTag == -1610612724 )
        {
          if ( (*(_DWORD *)(a4 + 4) & 8) == 0 )
          {
            NtfsUpdateFcbInfoFromDisk(a1, 0LL, 0LL, a4, 0LL, 0LL);
            ReparseTag = v51->ReparseTag;
          }
          v22 = a2 + 16;
          if ( (*(_DWORD *)(a2 + 156) & 0x40) != 0 )
            v22 = 0LL;
          v23 = *(unsigned __int8 *)(a4 + 37);
          LOBYTE(v24) = NtfsEffectiveMode(a3);
          v25 = IoCheckRedirectionTrustLevel((unsigned int)(ReparseTag != -1610612733) + 1, v24, 0LL, v23, v22);
          v26 = v25;
          if ( v25 < 0 )
          {
            if ( NtfsStatusDebugFlags
              && (unsigned int)v25 < 0xFFFFFFED
              && v25 != -1073741802
              && v25 != -1073741807
              && (unsigned int)(v25 + 2147483643) > 1
              && v25 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(a1, v25, 0xA5D30u);
            }
            NtfsRaiseStatusInternal(a1, v26, 0, 0, 679216LL);
          }
          v21 = a3;
        }
        v27 = BufferLength;
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, BufferLength, 0x4346744Eu);
        *(_QWORD *)(v21 + 160) = PoolWithTag;
        memmove(PoolWithTag, ReparseBuffer, v27);
        v29 = *(unsigned int **)(v21 + 160);
        *((_WORD *)v29 + 3) = a5;
        if ( !*(_BYTE *)(a1 + 28) && *v29 == -1610612724 )
        {
          v30 = v29[4];
          if ( (v52[44] & 0x10000000) != 0 )
            v31 = v30 | 0x80000000;
          else
            v31 = v30 | 0x40000000;
          v29[4] = v31;
          wil_details_FeatureReporting_ReportUsageToService(
            (int)&Feature_JunctionRedirectionTrust__private_reporting,
            0x1775610u,
            0,
            0,
            (__int64)&Feature_JunctionRedirectionTrust_logged_traits,
            1u,
            v42);
          v29[4] |= *(unsigned __int8 *)(a4 + 37) << 28;
        }
        v19 = *(_DWORD **)v17;
        if ( *(_QWORD *)v17 && (int)v19[5] < 0 )
          *((_WORD *)v19 + 21) = a5;
        *(_QWORD *)(v21 + 56) = *v29;
        if ( v45[65] )
        {
          NtfsMoveFcbToDelayCloseTail((__int64)v45);
        }
        else if ( !v45[5] )
        {
          v32 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsCloseEntryLookasideList);
          Entry = v32;
          if ( v32 )
          {
            Scb = NtfsCreateScb(a1, (_DWORD)v45, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
            LOBYTE(v34) = 1;
            LOBYTE(v35) = 1;
            NtfsAddScbToFspClose(a1, Scb, v35, v34, v32);
            Entry = 0LL;
          }
        }
        goto LABEL_103;
      }
      if ( *(_QWORD *)v17 && (*(_DWORD *)(*(_QWORD *)v17 + 20LL) & 0x80u) != 0 && a6 )
      {
        v39 = ExAllocatePoolWithTag((POOL_TYPE)528, v12, 0x4346744Eu);
        *(_QWORD *)(a3 + 160) = v39;
        memmove(v39, ReparseBuffer, v12);
        *(_WORD *)(*(_QWORD *)(a3 + 160) + 6LL) = 0;
      }
LABEL_44:
      v20 = 0;
      goto LABEL_103;
    }
    if ( NtfsTelemetryGuard(0x200u) )
      NtfsTelemetryBadReparse((unsigned int)v14, (unsigned int)v12);
    if ( v9 )
      goto LABEL_44;
    v20 = v14;
    if ( !NtfsStatusDebugFlags
      || (unsigned int)v14 >= 0xFFFFFFED
      || v14 == -1073741802
      || v14 == -1073741807
      || (unsigned int)(v14 + 2147483643) <= 1
      || v14 == -1073741608 )
    {
      goto LABEL_103;
    }
    v38 = 679017;
LABEL_77:
    NtfsStatusTraceAndDebugInternal(0LL, v20, v38);
    goto LABEL_103;
  }
  if ( NtfsTelemetryGuard(0x200u) )
    NtfsTelemetryBadReparse(111LL, (unsigned int)v12);
  v20 = v9 == 0 ? 0xC0000278 : 0;
  if ( NtfsStatusDebugFlags
    && v20 != 294
    && v20
    && v20 - 298 > 1
    && v20 != -1073741608
    && v20 != -1073741802
    && v20 != -1073741807
    && v20 + 2147483643 > 1
    && v20 != 259 )
  {
    v38 = 678980;
    goto LABEL_77;
  }
LABEL_103:
  if ( Entry )
    ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsCloseEntryLookasideList, Entry);
  if ( !v53[2] )
  {
    v53[2] = Bcb;
LABEL_107:
    Bcb = 0LL;
    goto LABEL_108;
  }
  v19 = Bcb;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    goto LABEL_107;
  }
LABEL_108:
  NtfsCleanupAttributeContext(v19, v53);
  if ( v43 )
    NtfsReleaseFcbEx(a1, (__int64)v45, 0);
  return v20;
}
