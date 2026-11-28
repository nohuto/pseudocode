/*
 * XREFs of NtfsDeleteReparsePoint @ 0x1C024D51C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E8A18 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000B580 (NtfsAcquireFcbWithPaging.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     NtfsTelemetryGuard @ 0x1C0011BB8 (NtfsTelemetryGuard.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsUpgradeFileSecurity @ 0x1C0030D38 (NtfsUpgradeFileSecurity.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     McTemplateU0ppwwpiwdd_EtwWriteTransfer @ 0x1C0052904 (McTemplateU0ppwwpiwdd_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C00CDDFC (NtfsUpdateFileTimestampsForChange.c)
 *     NtOfsFindRecord @ 0x1C00CEE50 (NtOfsFindRecord.c)
 *     NtfsMapAttributeValue @ 0x1C00D36A0 (NtfsMapAttributeValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00F3A10 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsUpdateStandardInformation @ 0x1C0126290 (NtfsUpdateStandardInformation.c)
 *     NtfsAddStructToRollbackList @ 0x1C0127DF0 (NtfsAddStructToRollbackList.c)
 *     NtfsCreateScb @ 0x1C01292B0 (NtfsCreateScb.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129F60 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0149D50 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C015A008 (NtfsDeleteInternalAttributeStream.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0191550 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C01F64D8 (NtfsDeleteReparsePointInternal.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_Connect @ 0x1C0206698 (NtfsAttachCorruption_Connect.c)
 *     NtfsForceProactiveScan @ 0x1C020B280 (NtfsForceProactiveScan.c)
 *     NtfsTelemetryDeleteReparse @ 0x1C0267210 (NtfsTelemetryDeleteReparse.c)
 *     TxfDeleteReparsePoint @ 0x1C026B270 (TxfDeleteReparsePoint.c)
 *     TxfDoLogOldReparsePoint @ 0x1C026B5A4 (TxfDoLogOldReparsePoint.c)
 *     TxfWriteAttributeLogRecord @ 0x1C0270088 (TxfWriteAttributeLogRecord.c)
 *     TxfClearTxnVisibleReparseIsoEntry @ 0x1C0274D50 (TxfClearTxnVisibleReparseIsoEntry.c)
 */

__int64 __fastcall NtfsDeleteReparsePoint(__int64 a1, __int64 a2)
{
  __int64 v4; // r9
  __int64 v5; // r12
  int v6; // ebx
  unsigned int v7; // ebx
  unsigned int v8; // r8d
  __int64 v10; // rdi
  int v11; // ecx
  __int64 v12; // rsi
  __int64 v13; // r13
  __int64 v14; // rbx
  int v15; // eax
  signed int v16; // eax
  int v17; // edx
  unsigned int v18; // r8d
  unsigned int v19; // r8d
  __int64 v20; // rdi
  __int64 v21; // rcx
  __int64 v22; // r9
  char v23; // al
  unsigned int v24; // edi
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // rcx
  PSLIST_ENTRY v28; // rax
  int v29; // edx
  signed int v30; // edx
  __int64 v31; // r9
  _DWORD *v32; // r13
  __int16 *Scb; // rax
  __int64 v34; // r10
  __int64 v35; // rdx
  int *v36; // r12
  int v37; // eax
  int v38; // r8d
  signed __int64 *v39; // r9
  signed __int64 v40; // rcx
  signed __int64 *v41; // rsi
  signed __int64 v42; // r11
  bool v43; // zf
  signed __int64 v44; // r10
  int v45; // ecx
  _QWORD *v46; // r8
  __int64 v47; // r9
  bool v48; // zf
  unsigned __int16 *v49; // rcx
  unsigned int v50; // edx
  unsigned int v51; // eax
  unsigned int v52; // eax
  PVOID v53; // rcx
  int v54; // ebx
  __int64 v55; // r8
  BOOL v56; // [rsp+20h] [rbp-218h]
  __int64 v57; // [rsp+20h] [rbp-218h]
  __int64 v58; // [rsp+28h] [rbp-210h]
  __int64 v59; // [rsp+28h] [rbp-210h]
  void *v60; // [rsp+40h] [rbp-1F8h]
  void *v61; // [rsp+40h] [rbp-1F8h]
  int v62; // [rsp+50h] [rbp-1E8h]
  char v63; // [rsp+70h] [rbp-1C8h]
  char v64; // [rsp+71h] [rbp-1C7h]
  char v65; // [rsp+72h] [rbp-1C6h]
  signed int Record; // [rsp+74h] [rbp-1C4h]
  unsigned int v67; // [rsp+74h] [rbp-1C4h]
  __int64 v68; // [rsp+80h] [rbp-1B8h] BYREF
  ULONG BufferLength[2]; // [rsp+88h] [rbp-1B0h] BYREF
  int v70; // [rsp+90h] [rbp-1A8h]
  __int64 v71; // [rsp+98h] [rbp-1A0h] BYREF
  PVOID Bcb; // [rsp+A0h] [rbp-198h] BYREF
  __int64 v73; // [rsp+A8h] [rbp-190h] BYREF
  int v74[2]; // [rsp+B0h] [rbp-188h] BYREF
  PREPARSE_DATA_BUFFER ReparseBuffer; // [rsp+B8h] [rbp-180h] BYREF
  int *v76; // [rsp+C0h] [rbp-178h]
  __int64 v77; // [rsp+C8h] [rbp-170h] BYREF
  __int64 v78[2]; // [rsp+D0h] [rbp-168h] BYREF
  PVOID v79[2]; // [rsp+E0h] [rbp-158h]
  __int128 v80; // [rsp+F0h] [rbp-148h] BYREF
  __int64 v81; // [rsp+100h] [rbp-138h]
  int v82; // [rsp+108h] [rbp-130h]
  __int128 v83; // [rsp+110h] [rbp-128h] BYREF
  __int64 v84; // [rsp+120h] [rbp-118h]
  int v85; // [rsp+128h] [rbp-110h]
  __int64 v86[12]; // [rsp+130h] [rbp-108h] BYREF
  _QWORD v87[12]; // [rsp+190h] [rbp-A8h] BYREF
  _QWORD v88[2]; // [rsp+1F0h] [rbp-48h] BYREF

  v71 = 0LL;
  v68 = 0LL;
  *(_QWORD *)v74 = 0LL;
  v73 = 0LL;
  Bcb = 0LL;
  v64 = 0;
  memset(v86, 0, 0x58uLL);
  *(_OWORD *)v78 = 0LL;
  *(_OWORD *)v79 = 0LL;
  v65 = 0;
  v63 = 0;
  v5 = *(_QWORD *)(a2 + 184);
  v6 = *(_DWORD *)(v5 + 16);
  if ( *(_DWORD *)(v5 + 8) )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3F099Eu);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_7;
    v8 = 4131236;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(a1, v7, v8);
LABEL_7:
    v56 = 0;
LABEL_8:
    LOBYTE(v4) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, v7, v4, v56);
    return v7;
  }
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v5 + 48), (__int64)&v71, &v68, (__int64)v74, (__int64)&v73, 1)
     - 2 > 1 )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3F09C3u);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_7;
    v8 = 4131273;
    goto LABEL_6;
  }
  if ( !v73 || (*(_DWORD *)(v73 + 4) & 0x2000) == 0 )
  {
    if ( (*(_WORD *)(v73 + 104) & 0x102) == 0 && !*(_BYTE *)(*(_QWORD *)(v5 + 48) + 75LL) )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
      {
        McTemplateU0ppwwpiwdd_EtwWriteTransfer(
          *(unsigned __int16 *)(v73 + 16) >> 1,
          &reparsup_c2543,
          KeGetCurrentThread());
      }
      v7 = -1073741790;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x3F09FFu);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_7;
      v8 = 4131333;
      goto LABEL_6;
    }
    if ( (*(_DWORD *)(v71 + 4) & 0x2000000) != 0 )
    {
      v7 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x3F0A14u);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_7;
      v8 = 4131349;
      goto LABEL_6;
    }
    if ( *(_BYTE *)(v71 + 778) < 2u )
    {
      v7 = -1073741156;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000029C, 0x3F0A1Fu);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_7;
      v8 = 4131365;
      goto LABEL_6;
    }
    v10 = *(_QWORD *)(a2 + 24);
    if ( !v10 )
    {
      v7 = -1073741306;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000206, 0x3F0A38u);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_7;
      v8 = 4131390;
      goto LABEL_6;
    }
    if ( ((v6 - 8) & 0xFFFFFFEF) != 0 )
    {
      v7 = -1073741192;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000278, 0x3F0A4Du);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_7;
      v8 = 4131411;
      goto LABEL_6;
    }
    v11 = *(_DWORD *)v10;
    v70 = *(_DWORD *)v10;
    if ( *(_WORD *)(v10 + 4) )
    {
      v7 = -1073741192;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000278, 0x3F0A6Fu);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_7;
      v8 = 4131445;
      goto LABEL_6;
    }
    if ( (unsigned int)v11 <= 2 )
    {
      v7 = -1073741194;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000276, 0x3F0A83u);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_7;
      v8 = 4131465;
      goto LABEL_6;
    }
    if ( v11 >= 0 && v6 != 24 )
    {
      v7 = -1073741192;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000278, 0x3F0A98u);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_7;
      v8 = 4131486;
      goto LABEL_6;
    }
    *(_DWORD *)(a1 + 12) |= 1u;
    v12 = v73;
    *(_DWORD *)(a1 + 280) = *(_DWORD *)(v73 + 100);
    v80 = 0LL;
    v81 = 0LL;
    v82 = 0;
    v83 = 0LL;
    v84 = 0LL;
    v85 = 0;
    memset(v88, 0, 12);
    if ( *(_QWORD *)(v12 + 80) )
    {
      NtfsAcquireSharedVcb(a1, v71, 1);
      v63 = 1;
    }
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    v13 = *(_QWORD *)v74;
    v14 = v68;
    NtfsAcquireFcbWithPaging(a1, v68, *(__int64 *)v74, 0);
    v15 = *(_DWORD *)(v13 + 496);
    if ( (v15 & 0x10000) != 0 )
      v16 = -1073741202;
    else
      v16 = (v15 & 0x1000000) != 0 ? 0xC0000008 : 0;
    Record = v16;
    if ( v16 < 0 )
    {
      if ( NtfsStatusDebugFlags && (unsigned int)(v16 + 2147483643) > 1 )
        NtfsStatusTraceAndDebugInternal(0LL, v16, 0x3F0AD0u);
      goto LABEL_214;
    }
    if ( (*(_DWORD *)(v14 + 4) & 1) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0x3F0ADAu);
      Record = -1073741533;
      goto LABEL_214;
    }
    v64 = 1;
    v76 = (int *)(v14 + 8);
    LODWORD(v60) = 0;
    if ( !NtfsLookupInFileRecord(a1, v14, (_DWORD *)(v14 + 8), 192, 0LL, 0LL, 0, 0LL, (size_t)v60, (__int64)v86) )
    {
      if ( (*(_DWORD *)(v14 + 176) & 0x400) != 0 )
      {
        v59 = v14;
        v54 = (int)v76;
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 4131583, v4, v76, v59, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x10A003F0AFFLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3F0AFFu);
        NtfsRaiseStatusInternal(a1, -1073741566, v54, v68, 4131583LL);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000275, 0x3F0B06u);
      Record = -1073741195;
      goto LABEL_214;
    }
    ReparseBuffer = 0LL;
    BufferLength[0] = 0;
    NtfsMapAttributeValue(a1, v14, (PVOID *)&ReparseBuffer, BufferLength, &Bcb, v86);
    v17 = *(_DWORD *)v10;
    if ( EnableFeatureServicing_48412719 )
    {
      if ( v17 == -1073709056 )
      {
        if ( FsRtlValidateReparsePointBuffer(BufferLength[0], ReparseBuffer) >= 0 )
        {
          if ( !NtfsStatusDebugFlags )
          {
LABEL_91:
            Record = -1073741193;
LABEL_214:
            v53 = Bcb;
            if ( Bcb )
            {
              CcUnpinData(Bcb);
              Bcb = 0LL;
            }
            if ( v64 )
              NtfsCleanupAttributeContext((__int64)v53, v86);
            if ( v65 )
            {
              v53 = v79[1];
              if ( v79[1] )
                CcUnpinData(v79[1]);
            }
            if ( v63 )
              NtfsReleaseVcb((__int64)v53, v71);
            v7 = Record;
            if ( NtfsStatusDebugFlags
              && Record
              && Record != 294
              && (unsigned int)(Record - 298) > 1
              && (unsigned int)Record < 0xFFFFFFED
              && Record != -1073741802
              && (unsigned int)(Record + 2147483643) > 1
              && Record != -1073741807
              && Record != 259
              && Record != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(a1, Record, 0x3F0D38u);
            }
            v56 = Record >= 0;
            goto LABEL_8;
          }
          v18 = 4131631;
LABEL_90:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000277, v18);
          goto LABEL_91;
        }
        goto LABEL_128;
      }
      if ( v17 != ReparseBuffer->ReparseTag )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_91;
        v18 = 4131649;
        goto LABEL_90;
      }
      if ( v70 < 0
        || *(_DWORD *)(v10 + 8) == ReparseBuffer->AppExecLinkReparseBuffer.StringCount
        && *(_WORD *)(v10 + 12) == ReparseBuffer->SymbolicLinkReparseBuffer.PrintNameOffset
        && *(_WORD *)(v10 + 14) == ReparseBuffer->SymbolicLinkReparseBuffer.PrintNameLength
        && *(_BYTE *)(v10 + 16) == *((_BYTE *)&ReparseBuffer->GenericReparseBuffer + 8)
        && *(_BYTE *)(v10 + 17) == *((_BYTE *)&ReparseBuffer->GenericReparseBuffer + 9)
        && *(_BYTE *)(v10 + 18) == *((_BYTE *)&ReparseBuffer->GenericReparseBuffer + 10)
        && *(_BYTE *)(v10 + 19) == *((_BYTE *)&ReparseBuffer->GenericReparseBuffer + 11)
        && *(_BYTE *)(v10 + 20) == *((_BYTE *)&ReparseBuffer->GenericReparseBuffer + 12)
        && *(_BYTE *)(v10 + 21) == *((_BYTE *)&ReparseBuffer->GenericReparseBuffer + 13)
        && *(_BYTE *)(v10 + 22) == *((_BYTE *)&ReparseBuffer->GenericReparseBuffer + 14)
        && *(_BYTE *)(v10 + 23) == *((_BYTE *)&ReparseBuffer->GenericReparseBuffer + 15) )
      {
        goto LABEL_128;
      }
      if ( NtfsStatusDebugFlags )
      {
        v19 = 4131679;
LABEL_109:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00002B2, v19);
      }
    }
    else
    {
      if ( v17 != ReparseBuffer->ReparseTag )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_91;
        v18 = 4131699;
        goto LABEL_90;
      }
      if ( v70 < 0
        || *(_DWORD *)(v10 + 8) == ReparseBuffer->AppExecLinkReparseBuffer.StringCount
        && *(_WORD *)(v10 + 12) == ReparseBuffer->SymbolicLinkReparseBuffer.PrintNameOffset
        && *(_WORD *)(v10 + 14) == ReparseBuffer->SymbolicLinkReparseBuffer.PrintNameLength
        && *(_BYTE *)(v10 + 16) == *((_BYTE *)&ReparseBuffer->GenericReparseBuffer + 8)
        && *(_BYTE *)(v10 + 17) == *((_BYTE *)&ReparseBuffer->GenericReparseBuffer + 9)
        && *(_BYTE *)(v10 + 18) == *((_BYTE *)&ReparseBuffer->GenericReparseBuffer + 10)
        && *(_BYTE *)(v10 + 19) == *((_BYTE *)&ReparseBuffer->GenericReparseBuffer + 11)
        && *(_BYTE *)(v10 + 20) == *((_BYTE *)&ReparseBuffer->GenericReparseBuffer + 12)
        && *(_BYTE *)(v10 + 21) == *((_BYTE *)&ReparseBuffer->GenericReparseBuffer + 13)
        && *(_BYTE *)(v10 + 22) == *((_BYTE *)&ReparseBuffer->GenericReparseBuffer + 14)
        && *(_BYTE *)(v10 + 23) == *((_BYTE *)&ReparseBuffer->GenericReparseBuffer + 15) )
      {
LABEL_128:
        if ( v86[2] )
        {
          if ( !Bcb )
            goto LABEL_133;
          CcUnpinData(Bcb);
        }
        else
        {
          v86[2] = (__int64)Bcb;
        }
        Bcb = 0LL;
LABEL_133:
        v67 = NtfsUpgradeFileSecurity(a1, v14);
        if ( v67 )
        {
          if ( NtfsStatusDebugFlags
            && (((v67 - 294) & 0xFFFFFFFA) != 0 || v67 == 295)
            && v67 < 0xFFFFFFED
            && v67 != -1073741802
            && v67 + 2147483643 > 1
            && v67 != -1073741807
            && v67 != 259
            && v67 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(a1, v67, 0x3F0BA8u);
          }
          NtfsRaiseStatusInternal(a1, v67, 0, 0, 4131752LL);
        }
        v20 = v71;
        NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v71 + 152), 0);
        LODWORD(v88[0]) = v70;
        *(_QWORD *)((char *)v88 + 4) = *(_QWORD *)(*(_QWORD *)(v13 + 176) + 8LL);
        *((_QWORD *)&v80 + 1) = v88;
        LODWORD(v80) = 12;
        v81 = 0LL;
        v79[1] = 0LL;
        v65 = 1;
        Record = NtOfsFindRecord(a1, *(_QWORD *)(v20 + 152), (__int64)&v80, (__int64)&v83, (__int64)v78, 0LL);
        if ( Record < 0 )
        {
          if ( !EnableFeatureServicing_48412719 )
          {
            v55 = *(_QWORD *)(v20 + 152);
            NtfsAttachCorruption_Connect(
              a1,
              *(_QWORD *)(v55 + 176) + 8LL,
              4131819,
              v22,
              (_QWORD *)(*(_QWORD *)(v55 + 176) + 8LL),
              v58,
              *(_DWORD *)(v55 + 248),
              *(_WORD *)(v55 + 256) >> 1,
              *(void **)(v55 + 264),
              0LL,
              v62,
              (_DWORD *)(*(_QWORD *)(v13 + 176) + 8LL));
            NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x10B003F0BEBLL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3F0BEBu);
            NtfsRaiseStatusInternal(
              a1,
              -1073741566,
              *(_QWORD *)(*(_QWORD *)(v20 + 152) + 176LL) + 8,
              *(_QWORD *)(*(_QWORD *)(v20 + 152) + 176LL),
              4131819LL);
          }
          NtfsForceProactiveScan(a1, 0x1002u, 0x10B003F0BD9LL, -805306318);
          Record = 0;
        }
        if ( *(_QWORD *)(v12 + 80) )
        {
          Record = TxfSetupTransactionContextFromCcb(a1, *(_QWORD *)(v5 + 48), 1, 0, 0LL);
          if ( Record < 0 )
            goto LABEL_214;
          if ( *(_DWORD *)(a1 + 24) )
            NtfsCheckpointCurrentTransaction(a1);
          v23 = TxfDoLogOldReparsePoint(v14);
        }
        else
        {
          v23 = 0;
        }
        if ( v23 )
        {
          if ( v79[1] )
          {
            CcUnpinData(v79[1]);
            v79[1] = 0LL;
          }
          v65 = 0;
          NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v20 + 152) + 176LL), 0);
          TxfDeleteReparsePoint(a1, v14);
          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v14 + 320) + 136LL), 1u);
          *(_DWORD *)(*(_QWORD *)(v14 + 320) + 4LL) |= 0x60000u;
          ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v14 + 320) + 136LL));
        }
        else
        {
          v24 = 0;
          if ( v63 )
          {
            NtfsReleaseVcb(v21, v71);
            v63 = 0;
          }
          if ( *(_QWORD *)(v12 + 80) )
          {
            v77 = 0LL;
            v77 = TxfWriteAttributeLogRecord(a1, v14, 192, (unsigned int)&NtfsEmptyString, 0LL, 0, 0, 0, 16);
            TxfUpdateTxfDataAttributeMembers(
              a1,
              v14,
              v25,
              v26,
              v57,
              0,
              (*(_DWORD *)(v14 + 4) & 0x100000) == 0,
              &v77,
              0LL,
              0LL,
              0LL,
              0LL,
              0LL);
            v24 = *(_DWORD *)(v14 + 180);
          }
          NtfsDeleteReparsePointInternal((_QWORD *)a1, v14, v70, 0, (__int64)v86);
          NtfsCleanupAttributeContext(v27, v86);
          v64 = 0;
          v28 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)v14, 1);
          v29 = ~(unsigned __int8)HIDWORD(v28[3].Next) & 4;
          HIDWORD(v28[3].Next) |= v29;
          LODWORD(v28[3].Next) |= v29 & *(_DWORD *)(v14 + 184);
          HIDWORD(v28->Next) |= 0x10u;
          *(_DWORD *)(v14 + 184) |= 4u;
          v14 = v68;
          NtfsUpdateStandardInformation(a1, v68, 0LL);
          NtfsPostUsnChangeWithOverrideOption(a1, *(__int64 *)v74, 0x100000, 0, 0LL, 0LL, 0LL);
          v30 = *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL);
          if ( v30 < 0 )
          {
            if ( NtfsStatusDebugFlags
              && (unsigned int)v30 < 0xFFFFFFED
              && v30 != -1073741802
              && (unsigned int)(v30 + 2147483643) > 1
              && v30 != -1073741807
              && v30 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(a1, v30, 0x3F0CA4u);
            }
            NtfsRaiseStatusInternal(a1, *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL), 0, 0, 4132004LL);
          }
          NtfsCheckpointCurrentTransaction(a1);
          if ( v24 )
          {
            LOBYTE(v31) = 1;
            TxfClearTxnVisibleReparseIsoEntry(v71, v24, *(_QWORD *)v76, v31);
          }
        }
        v32 = (_DWORD *)(v14 + 176);
        NtfsUpdateFileTimestampsForChange(v14, v73, ~(*(_DWORD *)(v14 + 176) >> 6) & 0x400000);
        Scb = NtfsCreateScb(a1, v14, 192, &NtfsEmptyString, 1, 0LL, 0LL);
        v34 = (__int64)Scb;
        *(_QWORD *)v74 = Scb;
        v35 = (__int64)Scb;
        *(_QWORD *)BufferLength = Scb;
        if ( !Scb )
        {
LABEL_202:
          if ( (*v32 & 0x40000) != 0 )
          {
            memset(v87, 0, 0x58uLL);
            LODWORD(v61) = 0;
            if ( NtfsLookupInFileRecord(a1, v14, v76, 208, 0LL, 0LL, 0, 0LL, (size_t)v61, (__int64)v87) )
            {
              v49 = (unsigned __int16 *)(v87[0] + *(unsigned __int16 *)(v87[0] + 20LL));
              if ( *((_DWORD *)v49 + 1) )
              {
                *(_WORD *)(v14 + 180) = *v49;
                v50 = *v49;
                v51 = *((_DWORD *)v49 + 1);
                if ( v51 < v50 || (v52 = v51 - v50, v52 > 0xFFFF) )
                  *(_WORD *)(v14 + 182) = 0;
                else
                  *(_WORD *)(v14 + 182) = v52;
              }
            }
            else
            {
              *v32 &= ~0x40000u;
            }
            NtfsCleanupAttributeContext((__int64)v49, v87);
          }
          if ( *(_BYTE *)(*(_QWORD *)(a1 + 104) + 64LL) && NtfsTelemetryGuard(0x200u) )
            NtfsTelemetryDeleteReparse(*(_QWORD *)(v14 + 96), (unsigned int)v70, 0LL);
          goto LABEL_214;
        }
        if ( *((_BYTE *)Scb + 444) || (*((_DWORD *)Scb + 124) & 1) != 0 )
          *((_QWORD *)Scb + 56) = 0LL;
        v36 = (int *)(Scb + 96);
        v37 = *((_DWORD *)Scb + 48);
        v38 = v37;
        if ( (v37 & 0x20000) != 0 && *(__int64 *)(v34 + 24) > 0 && *(__int64 *)(v34 + 448) > 0 )
        {
          if ( (v37 & 0x200) != 0 )
          {
            v38 = *v36;
            v14 = v68;
            v35 = *(_QWORD *)BufferLength;
          }
          *(_QWORD *)(v34 + 448) = 0LL;
        }
        *(_QWORD *)(v35 + 24) = 0LL;
        if ( (v38 & 0x20000) == 0 || *(__int64 *)(v35 + 32) >= 0 )
          goto LABEL_183;
        v39 = (signed __int64 *)(v35 + 448);
        v40 = 0LL;
        if ( *(__int64 *)(v35 + 448) <= 0 )
          v40 = *(_QWORD *)(v35 + 448);
        v41 = (signed __int64 *)(v35 + 40);
        if ( v40 <= *(_QWORD *)(v35 + 40) )
          goto LABEL_183;
        if ( (v38 & 0x200) != 0 )
        {
          v38 = *(_DWORD *)(v34 + 192);
          v14 = v68;
          v35 = *(_QWORD *)BufferLength;
        }
        if ( (v38 & 0x20000) != 0 )
        {
          v42 = *v39;
          if ( *v39 < v40 )
          {
            v43 = (v38 & 0x200) == 0;
            goto LABEL_193;
          }
          if ( *v41 > v40 )
          {
            if ( *(_QWORD *)(*(_QWORD *)(v35 + 280) + 16LL) && v40 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v44 = (v40 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v44 < v42 )
              {
                if ( (v38 & 0x200) != 0 )
                {
                  v14 = v68;
                  v35 = *(_QWORD *)BufferLength;
                }
                *v39 = v44;
              }
              v34 = *(_QWORD *)v74;
              goto LABEL_182;
            }
            if ( (v38 & 0x200) == 0 )
              goto LABEL_195;
            v43 = v42 == v40;
LABEL_193:
            if ( !v43 )
            {
              v14 = v68;
              v35 = *(_QWORD *)BufferLength;
            }
LABEL_195:
            *v39 = v40;
          }
        }
LABEL_182:
        *v41 = v40;
LABEL_183:
        *(_QWORD *)(v35 + 32) = 0LL;
        v45 = *v36;
        if ( (*v36 & 0x200) != 0 )
        {
          v45 = *(_DWORD *)(v34 + 192);
          v14 = v68;
          v35 = *(_QWORD *)BufferLength;
        }
        if ( (v45 & 0x20000) == 0 )
          goto LABEL_201;
        v46 = (_QWORD *)(v35 + 448);
        v47 = *(_QWORD *)(v35 + 448);
        if ( v47 < 0 )
          goto LABEL_190;
        if ( *(__int64 *)(v35 + 40) > 0 )
        {
          if ( !*(_QWORD *)(*(_QWORD *)(v35 + 280) + 16LL) )
          {
            if ( (v45 & 0x200) == 0 )
            {
LABEL_200:
              *v46 = 0LL;
              goto LABEL_201;
            }
            v48 = v47 == 0;
LABEL_198:
            if ( !v48 )
            {
              v14 = v68;
              v35 = *(_QWORD *)BufferLength;
            }
            goto LABEL_200;
          }
          if ( v47 > 0 )
          {
LABEL_190:
            v48 = (v45 & 0x200) == 0;
            goto LABEL_198;
          }
        }
LABEL_201:
        *(_QWORD *)(v35 + 40) = 0LL;
        *(_DWORD *)(v35 + 248) = 0;
        *(_DWORD *)(v35 + 496) |= 0x40u;
        NtfsDeleteInternalAttributeStream(a1, v35, 1, 0);
        goto LABEL_202;
      }
      if ( NtfsStatusDebugFlags )
      {
        v19 = 4131729;
        goto LABEL_109;
      }
    }
    Record = -1073741134;
    goto LABEL_214;
  }
  v7 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x3F09D5u);
  LOBYTE(v4) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v4, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3F09D6u);
  return v7;
}
