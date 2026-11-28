/*
 * XREFs of NtfsDeleteReparsePoint @ 0x1C00CBB68
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00F51A4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000ACE0 (NtfsAcquireFcbWithPaging.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001CDA0 (NtfsDecodeFileObject.c)
 *     NtfsTelemetryGuard @ 0x1C001DB30 (NtfsTelemetryGuard.c)
 *     NtfsUpgradeFileSecurity @ 0x1C0028E78 (NtfsUpgradeFileSecurity.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     McTemplateU0ppwwpiwdd_EtwWriteTransfer @ 0x1C0055374 (McTemplateU0ppwwpiwdd_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005AB60 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C00CCD2C (NtfsDeleteReparsePointInternal.c)
 *     NtfsMapAttributeValue @ 0x1C00F3710 (NtfsMapAttributeValue.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00F8100 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0118860 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateStandardInformation @ 0x1C0131B60 (NtfsUpdateStandardInformation.c)
 *     NtfsAddStructToRollbackList @ 0x1C0134400 (NtfsAddStructToRollbackList.c)
 *     NtfsCreateScb @ 0x1C01357A0 (NtfsCreateScb.c)
 *     NtfsAcquireSharedVcb @ 0x1C013672C (NtfsAcquireSharedVcb.c)
 *     NtOfsFindRecord @ 0x1C01473FC (NtOfsFindRecord.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C0148EFC (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C016BDE8 (NtfsDeleteInternalAttributeStream.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C01A6DB0 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020FB20 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsForceProactiveScan @ 0x1C0214B14 (NtfsForceProactiveScan.c)
 *     NtfsTelemetryDeleteReparse @ 0x1C027094C (NtfsTelemetryDeleteReparse.c)
 *     TxfDeleteReparsePoint @ 0x1C0278B34 (TxfDeleteReparsePoint.c)
 *     TxfDoLogOldReparsePoint @ 0x1C0278E6C (TxfDoLogOldReparsePoint.c)
 *     TxfWriteAttributeLogRecord @ 0x1C027DB44 (TxfWriteAttributeLogRecord.c)
 *     TxfClearTxnVisibleReparseIsoEntry @ 0x1C0282900 (TxfClearTxnVisibleReparseIsoEntry.c)
 */

__int64 __fastcall NtfsDeleteReparsePoint(__int64 a1, _IRP *a2)
{
  __int64 v4; // r9
  __int64 v5; // r13
  int v6; // ebx
  unsigned int v7; // ebx
  unsigned int v8; // r8d
  __int64 v10; // r8
  __int64 v11; // rdi
  int v12; // ecx
  __int64 v13; // r15
  __int64 v14; // r12
  __int64 v15; // rbx
  int v16; // eax
  signed int v17; // eax
  unsigned int v18; // r8d
  unsigned int v19; // r12d
  __int64 v20; // rdi
  char v21; // al
  unsigned int v22; // edi
  int v23; // r8d
  int v24; // r9d
  __int64 v25; // rcx
  _DWORD *v26; // rax
  int v27; // r8d
  signed int v28; // edx
  __int64 v29; // r9
  __int64 Scb; // rax
  __int64 v31; // rdx
  signed __int64 *v32; // rcx
  int *v33; // r15
  int v34; // eax
  __int64 v35; // r8
  __int64 *v36; // r12
  int v37; // r9d
  signed __int64 v38; // r10
  bool v39; // zf
  signed __int64 v40; // r11
  __int64 v41; // r8
  __int64 v42; // r9
  bool v43; // zf
  unsigned __int16 *v44; // rcx
  unsigned int v45; // edx
  unsigned int v46; // eax
  unsigned int v47; // eax
  PVOID v48; // rcx
  BOOL v49; // [rsp+20h] [rbp-218h]
  int v50; // [rsp+20h] [rbp-218h]
  char v51; // [rsp+70h] [rbp-1C8h]
  char v52; // [rsp+71h] [rbp-1C7h]
  char v53; // [rsp+72h] [rbp-1C6h]
  signed int Record; // [rsp+74h] [rbp-1C4h]
  unsigned int v55; // [rsp+74h] [rbp-1C4h]
  __int64 v56; // [rsp+80h] [rbp-1B8h] BYREF
  ULONG BufferLength[2]; // [rsp+88h] [rbp-1B0h] BYREF
  __int64 v58; // [rsp+90h] [rbp-1A8h] BYREF
  int v59; // [rsp+98h] [rbp-1A0h]
  PVOID Bcb; // [rsp+A0h] [rbp-198h] BYREF
  __int64 v61; // [rsp+A8h] [rbp-190h] BYREF
  __int64 v62; // [rsp+B0h] [rbp-188h] BYREF
  PREPARSE_DATA_BUFFER ReparseBuffer; // [rsp+B8h] [rbp-180h] BYREF
  _QWORD v64[2]; // [rsp+C0h] [rbp-178h] BYREF
  __int64 v65[2]; // [rsp+D0h] [rbp-168h] BYREF
  PVOID v66[2]; // [rsp+E0h] [rbp-158h]
  __int128 v67; // [rsp+F0h] [rbp-148h]
  __int64 v68; // [rsp+100h] [rbp-138h]
  int v69; // [rsp+108h] [rbp-130h]
  __int128 v70; // [rsp+110h] [rbp-128h]
  __int64 v71; // [rsp+120h] [rbp-118h]
  int v72; // [rsp+128h] [rbp-110h]
  _QWORD v73[12]; // [rsp+130h] [rbp-108h] BYREF
  _QWORD v74[12]; // [rsp+190h] [rbp-A8h] BYREF
  __int128 v75; // [rsp+1F0h] [rbp-48h] BYREF

  v64[1] = a1;
  v58 = 0LL;
  v56 = 0LL;
  v62 = 0LL;
  v61 = 0LL;
  Bcb = 0LL;
  v52 = 0;
  memset(v73, 0, 0x58uLL);
  *(_OWORD *)v65 = 0LL;
  *(_OWORD *)v66 = 0LL;
  v53 = 0;
  v51 = 0;
  v5 = *((_QWORD *)a2 + 23);
  v6 = *(_DWORD *)(v5 + 16);
  if ( *(_DWORD *)(v5 + 8) )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3F099Du);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_7;
    v8 = 4131235;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(a1, v7, v8);
LABEL_7:
    v49 = 0;
LABEL_8:
    LOBYTE(v4) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, v7, v4, v49);
    return v7;
  }
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v5 + 48),
                       (__int64)&v58,
                       &v56,
                       (__int64)&v62,
                       (__int64)&v61,
                       1)
     - 2 > 1 )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3F09C2u);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_7;
    v8 = 4131272;
    goto LABEL_6;
  }
  if ( !v61 || (*(_DWORD *)(v61 + 4) & 0x2000) == 0 )
  {
    v10 = *(unsigned __int16 *)(v61 + 104);
    if ( (v10 & 0x102) == 0 && !*(_BYTE *)(*(_QWORD *)(v5 + 48) + 75LL) )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x20) != 0 )
      {
        *((_QWORD *)&v75 + 1) = *(_QWORD *)(v58 + 248) + 32LL;
        McTemplateU0ppwwpiwdd_EtwWriteTransfer(
          *(unsigned __int16 *)(v61 + 16) >> 1,
          &reparsup_c2542,
          KeGetCurrentThread());
      }
      v7 = -1073741790;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x3F09FEu);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_7;
      v8 = 4131332;
      goto LABEL_6;
    }
    if ( (*(_DWORD *)(v58 + 4) & 0x2000000) != 0 )
    {
      v7 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x3F0A13u);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_7;
      v8 = 4131348;
      goto LABEL_6;
    }
    if ( *(_BYTE *)(v58 + 778) < 2u )
    {
      v7 = -1073741156;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000029C, 0x3F0A1Eu);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_7;
      v8 = 4131364;
      goto LABEL_6;
    }
    v11 = *((_QWORD *)a2 + 3);
    if ( !v11 )
    {
      v7 = -1073741306;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000206, 0x3F0A37u);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_7;
      v8 = 4131389;
      goto LABEL_6;
    }
    if ( ((v6 - 8) & 0xFFFFFFEF) != 0 )
    {
      v7 = -1073741192;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000278, 0x3F0A4Cu);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_7;
      v8 = 4131410;
      goto LABEL_6;
    }
    v12 = *(_DWORD *)v11;
    v59 = *(_DWORD *)v11;
    if ( *(_WORD *)(v11 + 4) )
    {
      v7 = -1073741192;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000278, 0x3F0A6Eu);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_7;
      v8 = 4131444;
      goto LABEL_6;
    }
    if ( (unsigned int)v12 <= 2 )
    {
      v7 = -1073741194;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000276, 0x3F0A82u);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_7;
      v8 = 4131464;
      goto LABEL_6;
    }
    if ( v12 >= 0 && v6 != 24 )
    {
      v7 = -1073741192;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000278, 0x3F0A97u);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_7;
      v8 = 4131485;
      goto LABEL_6;
    }
    *(_DWORD *)(a1 + 12) |= 1u;
    v13 = v61;
    *(_DWORD *)(a1 + 264) = *(_DWORD *)(v61 + 100);
    v67 = 0LL;
    v68 = 0LL;
    v69 = 0;
    v70 = 0LL;
    v71 = 0LL;
    v72 = 0;
    *(_QWORD *)&v75 = 0LL;
    DWORD2(v75) = 0;
    if ( *(_QWORD *)(v13 + 80) )
    {
      LOBYTE(v10) = 1;
      NtfsAcquireSharedVcb(a1, v58, v10);
      v51 = 1;
    }
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    v14 = v62;
    v15 = v56;
    NtfsAcquireFcbWithPaging(a1, v56, v62, 0);
    v16 = *(_DWORD *)(v14 + 496);
    if ( (v16 & 0x10000) != 0 )
      v17 = -1073741202;
    else
      v17 = (v16 & 0x1000000) != 0 ? 0xC0000008 : 0;
    Record = v17;
    if ( v17 < 0 )
    {
      if ( NtfsStatusDebugFlags && (unsigned int)(v17 + 2147483643) > 1 )
        NtfsStatusTraceAndDebugInternal(0LL, v17, 0x3F0ACFu);
      goto LABEL_197;
    }
    if ( (*(_DWORD *)(v15 + 4) & 1) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0x3F0AD9u);
      Record = -1073741533;
      goto LABEL_197;
    }
    v52 = 1;
    if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, v15, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v73) )
    {
      if ( (*(_DWORD *)(v15 + 176) & 0x400) != 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 4131582, v4, v15 + 8, v15, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x10A003F0AFELL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3F0AFEu);
        NtfsRaiseStatusInternal(a1, -1073741566, v56 + 8, v56, 4131582LL);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000275, 0x3F0B05u);
      Record = -1073741195;
      goto LABEL_197;
    }
    ReparseBuffer = 0LL;
    BufferLength[0] = 0;
    NtfsMapAttributeValue(
      a1,
      v15,
      (unsigned int)&ReparseBuffer,
      (unsigned int)BufferLength,
      (__int64)&Bcb,
      (__int64)v73);
    if ( *(_DWORD *)v11 == -1073709056 )
    {
      if ( FsRtlValidateReparsePointBuffer(BufferLength[0], ReparseBuffer) >= 0 )
      {
        if ( !NtfsStatusDebugFlags )
        {
LABEL_90:
          Record = -1073741193;
LABEL_197:
          v48 = Bcb;
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
          }
          if ( v52 )
            NtfsCleanupAttributeContext(v48, v73);
          if ( v53 && v66[1] )
            CcUnpinData(v66[1]);
          if ( v51 )
            NtfsReleaseVcb(a1, v58);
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
            NtfsStatusTraceAndDebugInternal(a1, Record, 0x3F0CF3u);
          }
          v49 = Record >= 0;
          goto LABEL_8;
        }
        v18 = 4131629;
LABEL_89:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000277, v18);
        goto LABEL_90;
      }
      v19 = v59;
    }
    else
    {
      if ( *(_DWORD *)v11 != ReparseBuffer->ReparseTag )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_90;
        v18 = 4131647;
        goto LABEL_89;
      }
      v19 = v59;
      if ( v59 >= 0
        && (*(_DWORD *)(v11 + 8) != ReparseBuffer->AppExecLinkReparseBuffer.StringCount
         || *(_WORD *)(v11 + 12) != ReparseBuffer->SymbolicLinkReparseBuffer.PrintNameOffset
         || *(_WORD *)(v11 + 14) != ReparseBuffer->SymbolicLinkReparseBuffer.PrintNameLength
         || *(_BYTE *)(v11 + 16) != *((_BYTE *)&ReparseBuffer->GenericReparseBuffer + 8)
         || *(_BYTE *)(v11 + 17) != *((_BYTE *)&ReparseBuffer->GenericReparseBuffer + 9)
         || *(_BYTE *)(v11 + 18) != *((_BYTE *)&ReparseBuffer->GenericReparseBuffer + 10)
         || *(_BYTE *)(v11 + 19) != *((_BYTE *)&ReparseBuffer->GenericReparseBuffer + 11)
         || *(_BYTE *)(v11 + 20) != *((_BYTE *)&ReparseBuffer->GenericReparseBuffer + 12)
         || *(_BYTE *)(v11 + 21) != *((_BYTE *)&ReparseBuffer->GenericReparseBuffer + 13)
         || *(_BYTE *)(v11 + 22) != *((_BYTE *)&ReparseBuffer->GenericReparseBuffer + 14)
         || *(_BYTE *)(v11 + 23) != *((_BYTE *)&ReparseBuffer->GenericReparseBuffer + 15)) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC00002B2, 0x3F0B5Du);
        Record = -1073741134;
        goto LABEL_197;
      }
    }
    if ( v73[2] )
    {
      if ( !Bcb )
        goto LABEL_115;
      CcUnpinData(Bcb);
    }
    else
    {
      v73[2] = Bcb;
    }
    Bcb = 0LL;
LABEL_115:
    v55 = NtfsUpgradeFileSecurity(a1, v15);
    if ( v55 )
    {
      if ( NtfsStatusDebugFlags
        && (((v55 - 294) & 0xFFFFFFFA) != 0 || v55 == 295)
        && v55 < 0xFFFFFFED
        && v55 != -1073741802
        && v55 + 2147483643 > 1
        && v55 != -1073741807
        && v55 != 259
        && v55 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v55, 0x3F0B74u);
      }
      NtfsRaiseStatusInternal(a1, v55, 0, 0, 4131700LL);
    }
    v20 = v58;
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v58 + 152), 0);
    LODWORD(v75) = v19;
    *(_QWORD *)((char *)&v75 + 4) = *(_QWORD *)(*(_QWORD *)(v62 + 176) + 8LL);
    *((_QWORD *)&v67 + 1) = &v75;
    LODWORD(v67) = 12;
    v68 = 0LL;
    v66[1] = 0LL;
    v53 = 1;
    Record = NtOfsFindRecord(a1, *(_QWORD *)(v20 + 152), (__int64)v65, 0LL);
    if ( Record < 0 )
    {
      NtfsForceProactiveScan(a1, 4098LL, 0x10B003F0BA4LL, 3489660978LL);
      Record = 0;
    }
    if ( *(_QWORD *)(v13 + 80) )
    {
      Record = TxfSetupTransactionContextFromCcb(a1, *(_QWORD *)(v5 + 48), 1, 0, 0LL);
      if ( Record < 0 )
        goto LABEL_197;
      if ( *(_DWORD *)(a1 + 24) )
        NtfsCheckpointCurrentTransaction(a1);
      v21 = TxfDoLogOldReparsePoint(v15);
    }
    else
    {
      v21 = 0;
    }
    if ( v21 )
    {
      if ( v66[1] )
      {
        CcUnpinData(v66[1]);
        v66[1] = 0LL;
      }
      v53 = 0;
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v20 + 152) + 176LL), 0);
      TxfDeleteReparsePoint(a1, v15, v73);
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v15 + 320) + 136LL), 1u);
      *(_DWORD *)(*(_QWORD *)(v15 + 320) + 4LL) |= 0x60000u;
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v15 + 320) + 136LL));
    }
    else
    {
      v22 = 0;
      if ( v51 )
      {
        NtfsReleaseVcb(a1, v58);
        v51 = 0;
      }
      if ( *(_QWORD *)(v13 + 80) )
      {
        v64[0] = 0LL;
        v64[0] = TxfWriteAttributeLogRecord(a1, v15, 192, (unsigned int)&NtfsEmptyString, 0LL, 0, 0, 0, 16);
        TxfUpdateTxfDataAttributeMembers(
          a1,
          v15,
          v23,
          v24,
          v50,
          0,
          (*(_DWORD *)(v15 + 4) & 0x100000) == 0,
          (__int64)v64,
          0LL,
          0LL,
          0LL,
          0LL,
          0LL);
        v22 = *(_DWORD *)(v15 + 180);
      }
      NtfsDeleteReparsePointInternal(a1, v15, v19, 0, (__int64)v73);
      NtfsCleanupAttributeContext(v25, v73);
      v52 = 0;
      v26 = (_DWORD *)NtfsAddStructToRollbackList(a1, 1827LL, v15, 1LL);
      v27 = ~(unsigned __int8)v26[13] & 4;
      v26[13] |= v27;
      v26[12] |= v27 & *(_DWORD *)(v15 + 184);
      v26[1] |= 0x10u;
      *(_DWORD *)(v15 + 184) |= 4u;
      v15 = v56;
      NtfsUpdateStandardInformation(a1, v56, 0LL, v26);
      NtfsPostUsnChangeWithOverrideOption(a1, v62, 0x100000, 0, 0LL, 0LL, 0LL);
      v28 = *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL);
      if ( v28 < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)v28 < 0xFFFFFFED
          && v28 != -1073741802
          && (unsigned int)(v28 + 2147483643) > 1
          && v28 != -1073741807
          && v28 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v28, 0x3F0C5Fu);
        }
        NtfsRaiseStatusInternal(a1, *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL), 0, 0, 4131935LL);
      }
      NtfsCheckpointCurrentTransaction(a1);
      if ( v22 )
      {
        LOBYTE(v29) = 1;
        TxfClearTxnVisibleReparseIsoEntry(v58, v22, *(_QWORD *)(v15 + 8), v29);
      }
    }
    NtfsUpdateFileTimestampsForChange(v15, v61, ~(*(_DWORD *)(v15 + 176) >> 6) & 0x400000);
    Scb = NtfsCreateScb(a1, v15, 192, (unsigned int)&NtfsEmptyString, 1, 0LL, 0LL);
    v31 = Scb;
    *(_QWORD *)BufferLength = Scb;
    if ( !Scb )
    {
LABEL_185:
      if ( (*(_DWORD *)(v15 + 176) & 0x40000) != 0 )
      {
        memset(v74, 0, 0x58uLL);
        if ( (unsigned __int8)NtfsLookupInFileRecord(a1, v15, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v74) )
        {
          v44 = (unsigned __int16 *)(v74[0] + *(unsigned __int16 *)(v74[0] + 20LL));
          if ( *((_DWORD *)v44 + 1) )
          {
            *(_WORD *)(v15 + 180) = *v44;
            v45 = *v44;
            v46 = *((_DWORD *)v44 + 1);
            if ( v46 < v45 || (v47 = v46 - v45, v47 > 0xFFFF) )
              *(_WORD *)(v15 + 182) = 0;
            else
              *(_WORD *)(v15 + 182) = v47;
          }
        }
        else
        {
          *(_DWORD *)(v15 + 176) &= ~0x40000u;
        }
        NtfsCleanupAttributeContext(v44, v74);
      }
      if ( *(_BYTE *)(*(_QWORD *)(a1 + 104) + 64LL) && NtfsTelemetryGuard(0x200u) )
        NtfsTelemetryDeleteReparse(*(_QWORD *)(v15 + 96), v19, 0LL);
      goto LABEL_197;
    }
    if ( *(_BYTE *)(Scb + 444) || (*(_DWORD *)(Scb + 496) & 1) != 0 )
    {
      v32 = (signed __int64 *)(Scb + 448);
      *(_QWORD *)(Scb + 448) = 0LL;
    }
    else
    {
      v32 = (signed __int64 *)(Scb + 448);
    }
    v33 = (int *)(Scb + 192);
    v34 = *(_DWORD *)(Scb + 192);
    if ( (v34 & 0x20000) != 0 && *(__int64 *)(v31 + 24) > 0 && *v32 > 0 )
    {
      if ( (v34 & 0x200) != 0 )
      {
        v15 = v56;
        v31 = *(_QWORD *)BufferLength;
      }
      *v32 = 0LL;
    }
    *(_QWORD *)(v31 + 24) = 0LL;
    if ( (*v33 & 0x20000) == 0 || *(__int64 *)(v31 + 32) >= 0 )
      goto LABEL_170;
    v35 = 0LL;
    if ( *v32 <= 0 )
      v35 = *v32;
    v36 = (__int64 *)(v31 + 40);
    if ( v35 <= *(_QWORD *)(v31 + 40) )
    {
LABEL_169:
      v19 = v59;
LABEL_170:
      *(_QWORD *)(v31 + 32) = 0LL;
      if ( (*v33 & 0x200) != 0 )
      {
        v15 = v56;
        v31 = *(_QWORD *)BufferLength;
      }
      v41 = (unsigned int)*v33;
      if ( (v41 & 0x20000) == 0 )
        goto LABEL_184;
      v42 = *v32;
      if ( *v32 < 0 )
        goto LABEL_174;
      if ( *(__int64 *)(v31 + 40) > 0 )
      {
        if ( !*(_QWORD *)(*(_QWORD *)(v31 + 280) + 16LL) )
        {
          if ( (v41 & 0x200) == 0 )
          {
LABEL_183:
            *v32 = 0LL;
            goto LABEL_184;
          }
          v43 = v42 == 0;
LABEL_181:
          if ( !v43 )
          {
            v15 = v56;
            v31 = *(_QWORD *)BufferLength;
          }
          goto LABEL_183;
        }
        if ( v42 > 0 )
        {
LABEL_174:
          v43 = (*v33 & 0x200) == 0;
          goto LABEL_181;
        }
      }
LABEL_184:
      *(_QWORD *)(v31 + 40) = 0LL;
      *(_DWORD *)(v31 + 248) = 0;
      *(_DWORD *)(v31 + 496) |= 0x40u;
      LOBYTE(v41) = 1;
      NtfsDeleteInternalAttributeStream(a1, v31, v41, 0LL);
      goto LABEL_185;
    }
    if ( (*v33 & 0x200) != 0 )
    {
      v15 = v56;
      v31 = *(_QWORD *)BufferLength;
    }
    v37 = *v33;
    if ( (*v33 & 0x20000) != 0 )
    {
      v38 = *v32;
      if ( *v32 < v35 )
      {
        v39 = (*v33 & 0x200) == 0;
        goto LABEL_165;
      }
      if ( *v36 > v35 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v31 + 280) + 16LL) && v35 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v40 = (v35 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v40 < v38 )
          {
            if ( (v37 & 0x200) != 0 )
            {
              v15 = v56;
              v31 = *(_QWORD *)BufferLength;
            }
            *v32 = v40;
          }
          goto LABEL_168;
        }
        if ( (v37 & 0x200) == 0 )
          goto LABEL_167;
        v39 = v38 == v35;
LABEL_165:
        if ( !v39 )
        {
          v15 = v56;
          v31 = *(_QWORD *)BufferLength;
        }
LABEL_167:
        *v32 = v35;
      }
    }
LABEL_168:
    *v36 = v35;
    goto LABEL_169;
  }
  v7 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x3F09D4u);
  LOBYTE(v4) = a2 != 0LL;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v4, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3F09D5u);
  return v7;
}
