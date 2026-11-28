/*
 * XREFs of NtfsSetReparsePointInternal @ 0x1C013FB78
 * Callers:
 *     NtfsCreateNewFile @ 0x1C010F210 (NtfsCreateNewFile.c)
 *     NtfsSetReparsePoint @ 0x1C013F988 (NtfsSetReparsePoint.c)
 *     NtfsSetReparsePointEx @ 0x1C025661C (NtfsSetReparsePointEx.c)
 * Callees:
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0004F68 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPrivilegeCheck @ 0x1C002EF28 (NtfsPrivilegeCheck.c)
 *     Feature_JunctionRedirectionTrust__private_ReportDeviceUsage @ 0x1C0037430 (Feature_JunctionRedirectionTrust__private_ReportDeviceUsage.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005AB60 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C00CCD2C (NtfsDeleteReparsePointInternal.c)
 *     NtfsMapAttributeValue @ 0x1C00F3710 (NtfsMapAttributeValue.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00F8100 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsEffectiveMode @ 0x1C0113FA0 (NtfsEffectiveMode.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0118860 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0120690 (NtfsUpdateScbFromAttribute.c)
 *     NtfsIsFileDeleteable @ 0x1C0126874 (NtfsIsFileDeleteable.c)
 *     NtfsChangeAttributeValue @ 0x1C012FBE0 (NtfsChangeAttributeValue.c)
 *     NtfsUpdateStandardInformation @ 0x1C0131B60 (NtfsUpdateStandardInformation.c)
 *     NtfsAddStructToRollbackList @ 0x1C0134400 (NtfsAddStructToRollbackList.c)
 *     NtfsCreateScb @ 0x1C01357A0 (NtfsCreateScb.c)
 *     NtfsCreateReparsePointInternal @ 0x1C0140E5C (NtfsCreateReparsePointInternal.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C0148EFC (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C016BDE8 (NtfsDeleteInternalAttributeStream.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C01A6DB0 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020FB20 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     TxfChangeReparsePoint @ 0x1C02773E4 (TxfChangeReparsePoint.c)
 *     TxfWriteAttributeLogRecord @ 0x1C027DB44 (TxfWriteAttributeLogRecord.c)
 *     TxfInsertReparseIsoEntry @ 0x1C0282C3C (TxfInsertReparseIsoEntry.c)
 */

__int64 __fastcall NtfsSetReparsePointInternal(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int *a5,
        _QWORD *a6,
        char a7,
        ULONG BufferLength,
        PREPARSE_DATA_BUFFER ReparseBuffer)
{
  __int64 v11; // rdi
  __int64 v12; // r14
  char v13; // r13
  PREPARSE_DATA_BUFFER v15; // rax
  signed int ReparseTag; // r12d
  __int64 v17; // r10
  __int64 v18; // rcx
  struct _SECURITY_SUBJECT_CONTEXT *v19; // r14
  KPROCESSOR_MODE v20; // al
  __int64 v21; // rdx
  unsigned int v22; // r8d
  __int64 v23; // rcx
  int v24; // eax
  signed int v25; // edx
  unsigned int v26; // r8d
  char v27; // al
  unsigned int v28; // r8d
  char v29; // al
  __int64 v30; // rdx
  __int64 v31; // r15
  char v32; // al
  int v33; // r9d
  __int64 v34; // rcx
  unsigned int v35; // r8d
  unsigned int v36; // r8d
  int v37; // ecx
  __int64 v38; // r15
  char *v39; // rsi
  unsigned int v40; // r13d
  __int64 v41; // rsi
  unsigned int v42; // r8d
  _DWORD *v43; // rax
  int v44; // edx
  _WORD *v45; // rax
  int v46; // edx
  __int16 *Scb; // rax
  __int16 *v48; // rsi
  unsigned int v49; // eax
  __int64 v50; // r8
  signed __int64 v51; // rcx
  signed __int64 v52; // r10
  signed __int64 v53; // r9
  int v54; // ecx
  __int64 v55; // r14
  _WORD *v56; // rax
  int v57; // edx
  __int64 v58; // rcx
  signed int v59; // edx
  __int64 v60; // rsi
  __int64 v61; // rcx
  _WORD *v62; // rax
  int v63; // edx
  _DWORD *v64; // rsi
  int v65; // r8d
  int v66; // r9d
  signed int v67; // edx
  int v68; // eax
  __int64 v69; // rcx
  PVOID v70; // rcx
  int v71; // [rsp+20h] [rbp-138h]
  char v72; // [rsp+70h] [rbp-E8h]
  NTSTATUS v73; // [rsp+74h] [rbp-E4h]
  int v74; // [rsp+74h] [rbp-E4h]
  bool v75; // [rsp+78h] [rbp-E0h] BYREF
  char v76; // [rsp+79h] [rbp-DFh]
  char v77[2]; // [rsp+7Ah] [rbp-DEh] BYREF
  unsigned int v78; // [rsp+7Ch] [rbp-DCh]
  int v79; // [rsp+80h] [rbp-D8h] BYREF
  PVOID Bcb; // [rsp+88h] [rbp-D0h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+90h] [rbp-C8h] BYREF
  int v82; // [rsp+A0h] [rbp-B8h] BYREF
  __int64 v83; // [rsp+A8h] [rbp-B0h]
  __int64 v84; // [rsp+B0h] [rbp-A8h] BYREF
  __int64 v85[19]; // [rsp+C0h] [rbp-98h] BYREF
  char v86; // [rsp+168h] [rbp+10h]

  v83 = *(_QWORD *)(a3 + 184);
  v11 = *(_QWORD *)(a3 + 176);
  v12 = *(_QWORD *)(a2 + 184);
  Bcb = 0LL;
  memset(v85, 0, 0x58uLL);
  v78 = 0;
  v72 = 0;
  v76 = 0;
  v86 = 1;
  v13 = 0;
  v79 = 0;
  if ( *(_BYTE *)(v83 + 778) < 2u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000029C, 0x3F0332u);
    return 3221226140LL;
  }
  v73 = FsRtlValidateReparsePointBuffer(BufferLength, ReparseBuffer);
  if ( v73 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)v73 < 0xFFFFFFED
      && v73 != -1073741802
      && (unsigned int)(v73 + 2147483643) > 1
      && v73 != -1073741807
      && v73 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v73, 0x3F0344u);
    }
    return (unsigned int)v73;
  }
  v15 = ReparseBuffer;
  ReparseTag = ReparseBuffer->ReparseTag;
  v17 = a4;
  if ( ReparseBuffer->ReparseTag == -1610612733 && *(_BYTE *)(a4 + 88) != 3 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000103, 0x3F0363u);
    return 3221225731LL;
  }
  if ( a5 )
  {
    if ( *a5 > 0 && (!a6 || *a6 == *(_QWORD *)Source2 && a6[1] == *((_QWORD *)Source2 + 1)) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3F0377u);
      return 3221225485LL;
    }
    v15 = ReparseBuffer;
  }
  *(_DWORD *)(a1 + 12) |= 1u;
  if ( ReparseTag == -1610612724 )
  {
    v15->SymbolicLinkReparseBuffer.Flags &= 0xFFFFFFFu;
    if ( *(_BYTE *)(a1 + 28) )
    {
      if ( (*(_WORD *)(a4 + 104) & 0x400) == 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v22 = 4129729;
          goto LABEL_42;
        }
        return 3221225569LL;
      }
    }
    else
    {
      v18 = *(_QWORD *)(*(_QWORD *)(v12 + 8) + 8LL);
      if ( (*(_DWORD *)(v18 + 20) & 0x10102) == 0 || (*(_DWORD *)(v18 + 12) & 4) == 0 )
      {
        v19 = (struct _SECURITY_SUBJECT_CONTEXT *)(v18 + 32);
        v20 = NtfsEffectiveMode(a2);
        if ( !NtfsPrivilegeCheck(35, v19, v20) )
        {
          if ( (dword_1C00A81B8 & 0x20000000) == 0
            || (LOBYTE(v21) = NtfsEffectiveMode(a2), (unsigned __int8)RtlIsSandboxedToken(v19, v21)) )
          {
            if ( NtfsStatusDebugFlags )
            {
              v22 = 4129708;
LABEL_42:
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000061, v22);
              return 3221225569LL;
            }
            return 3221225569LL;
          }
        }
        v17 = a4;
      }
      *(_WORD *)(v17 + 104) |= 0x400u;
    }
  }
  if ( *(_QWORD *)(v17 + 80) && !*(_BYTE *)(a1 + 28) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC019005A, 0x3F03CEu);
    return 3222863962LL;
  }
  *(_DWORD *)(a1 + 264) = *(_DWORD *)(v17 + 100);
  v23 = a3;
  v24 = *(_DWORD *)(a3 + 496);
  if ( (v24 & 0x10000) != 0 )
    v25 = -1073741202;
  else
    v25 = (v24 & 0x1000000) != 0 ? 0xC0000008 : 0;
  v74 = v25;
  if ( v25 < 0 )
  {
    if ( !NtfsStatusDebugFlags || (unsigned int)(v25 + 2147483643) <= 1 )
      goto LABEL_235;
    v26 = 4129763;
    goto LABEL_56;
  }
  if ( (*(_DWORD *)(v11 + 4) & 1) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0x3F03EDu);
    v74 = -1073741533;
    goto LABEL_235;
  }
  if ( *(_QWORD *)(v17 + 80) )
  {
    v74 = TxfSetupTransactionContextFromCcb(a1, *(_QWORD *)(v17 + 112), 1, 0, 0LL);
    if ( v74 < 0 )
      goto LABEL_235;
    v17 = a4;
    v23 = a3;
  }
  v27 = *(_BYTE *)(v17 + 88);
  if ( v27 == 3 )
  {
    v75 = 0;
    if ( !(unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed((unsigned int)ReparseTag)
      && !NtfsIsFileDeleteable(a1, v11, &v75) )
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_70:
        v74 = -1073741567;
        goto LABEL_235;
      }
      v28 = 4129813;
LABEL_69:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000101, v28);
      goto LABEL_70;
    }
  }
  else if ( v27 == 2 )
  {
    v77[0] = 0;
    if ( *(_DWORD *)(v23 + 248) == 128 && *(_WORD *)(v23 + 256) && (*(_DWORD *)(v11 + 176) & 0x30000000) != 0 )
    {
      if ( !(unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed((unsigned int)ReparseTag)
        && !NtfsIsFileDeleteable(a1, v11, v77) )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_70;
        v28 = 4129843;
        goto LABEL_69;
      }
      v23 = a3;
    }
    if ( ReparseTag == -1610612724 )
    {
      if ( (*(_DWORD *)(v23 + 192) & 0x20) == 0 )
      {
        NtfsUpdateScbFromAttribute(a1, v23, 0LL);
        v23 = a3;
      }
      if ( *(_QWORD *)(v23 + 32) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000278, 0x3F0448u);
        v74 = -1073741192;
        goto LABEL_235;
      }
    }
  }
  if ( (*(_DWORD *)(v11 + 176) & 0x40400) == 0 )
  {
    v29 = v76;
    if ( *(_WORD *)(v11 + 180) )
      v29 = 1;
    v76 = v29;
  }
  Feature_JunctionRedirectionTrust__private_ReportDeviceUsage();
  if ( ReparseTag != -1610612733 && ReparseTag != -1610612724
    || (LOBYTE(v30) = NtfsEffectiveMode(a2),
        v74 = IoComputeRedirectionTrustLevel((unsigned int)(ReparseTag != -1610612733) + 1, v30, 0LL, &v79),
        v74 >= 0) )
  {
    v75 = *(unsigned __int8 *)(v11 + 37) != v79;
    v72 = 1;
    v31 = v11 + 8;
    v32 = NtfsLookupInFileRecord(a1, v11, (_DWORD *)(v11 + 8), 0xC0u, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v85);
    v34 = *(_DWORD *)(v11 + 176) & 0x400;
    if ( !v32 )
    {
      if ( (_DWORD)v34 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 4130318, v33, v31, v11, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x108003F060ELL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3F060Eu);
        NtfsRaiseStatusInternal(a1, -1073741566, v31, v11, 4130318LL);
      }
      if ( a5 )
      {
        if ( *a5 )
        {
          v34 = 1LL;
          if ( (a7 & 1) == 0 )
          {
            if ( !NtfsStatusDebugFlags )
              goto LABEL_108;
            v35 = 4130331;
            goto LABEL_107;
          }
        }
      }
      v38 = a4;
      v55 = a3;
LABEL_207:
      if ( v86 )
      {
        if ( !v13 )
        {
          v60 = v83;
          NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v83 + 152), 0);
          if ( (*(_DWORD *)(*(_QWORD *)(v60 + 152) + 496LL) & 0x10000) != 0 )
          {
            if ( !NtfsStatusDebugFlags )
              goto LABEL_150;
            v42 = 4130353;
            goto LABEL_149;
          }
        }
        NtfsCleanupAttributeContext(v34, v85);
        memset(v85, 0, 0x58uLL);
        NtfsCreateReparsePointInternal(a1, v11, (_DWORD)ReparseBuffer, BufferLength, ReparseTag, 0, (__int64)v85);
        NtfsCleanupAttributeContext(v61, v85);
        v72 = 0;
        if ( v75 )
        {
          if ( *(_BYTE *)(a1 + 28) )
          {
            v62 = NtfsAddStructToRollbackList(a1, 1827, v11, 1);
            v63 = *((_DWORD *)v62 + 1);
            if ( (v63 & 0x2000) == 0 )
            {
              *((_BYTE *)v62 + 92) = *(_BYTE *)(v11 + 37);
              *((_DWORD *)v62 + 1) = v63 | 0x2000;
            }
          }
          *(_BYTE *)(v11 + 37) = v79;
        }
        if ( *(_QWORD *)(v38 + 80) )
        {
          v84 = 0LL;
          v84 = TxfWriteAttributeLogRecord(
                  a1,
                  v11,
                  192,
                  (unsigned int)&NtfsEmptyString,
                  (__int64)ReparseBuffer,
                  BufferLength,
                  1,
                  1,
                  17);
          v64 = (_DWORD *)(v11 + 8);
          TxfInsertReparseIsoEntry(
            a1,
            *(_QWORD *)(v11 + 96),
            1,
            *(_QWORD *)(a1 + 392),
            *(_DWORD *)(v11 + 180),
            *(_QWORD *)(v11 + 8),
            0);
          TxfUpdateTxfDataAttributeMembers(
            a1,
            v11,
            v65,
            v66,
            v71,
            0,
            ((*(_DWORD *)(v11 + 4) >> 20) & 1) == 0,
            (__int64)&v84,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        else
        {
          v64 = (_DWORD *)(v11 + 8);
        }
        NtfsUpdateStandardInformation(a1, v11, 0LL);
        if ( *(_BYTE *)(a1 + 28) )
        {
          NtfsPostUsnChangeWithOverrideOption(a1, v55, 0x100000LL, 0, 0LL, 0LL, 0LL);
          v67 = *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL);
          if ( v67 < 0 )
          {
            if ( NtfsStatusDebugFlags
              && (unsigned int)v67 < 0xFFFFFFED
              && v67 != -1073741802
              && (unsigned int)(v67 + 2147483643) > 1
              && v67 != -1073741807
              && v67 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(a1, v67, 0x3F06A1u);
            }
            NtfsRaiseStatusInternal(a1, *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL), 0, 0, 4130465LL);
          }
          NtfsCheckpointCurrentTransaction(a1);
        }
        *(_DWORD *)(v11 + 184) |= 4u;
      }
      else
      {
        v64 = (_DWORD *)(v11 + 8);
      }
      v68 = *(_DWORD *)(v11 + 176);
      if ( (v68 & 0x40000) != 0 )
      {
        if ( v72 )
          NtfsCleanupAttributeContext(0x40000LL, v85);
        memset(v85, 0, 0x58uLL);
        if ( !NtfsLookupInFileRecord(a1, v11, v64, 0xD0u, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v85) )
        {
          *(_DWORD *)(v11 + 176) &= ~0x40000u;
          *(_DWORD *)(v11 + 184) |= 4u;
        }
        NtfsCleanupAttributeContext(v69, v85);
        v72 = 1;
      }
      else if ( v76 )
      {
        *(_DWORD *)(v11 + 176) = v68 | 0x40000;
      }
      if ( *(_BYTE *)(a1 + 28) )
        NtfsUpdateFileTimestampsForChange(v11, v38, ~(*(_DWORD *)(v11 + 176) >> 6) & 0x400000);
      goto LABEL_235;
    }
    v82 = 0;
    if ( !(_DWORD)v34 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 4129947, v33, v11 + 8, v11, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x107003F049BLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3F049Bu);
      NtfsRaiseStatusInternal(a1, -1073741566, v11 + 8, v11, 4129947LL);
    }
    IoStatus.Pointer = 0LL;
    NtfsMapAttributeValue(a1, v11, &IoStatus, &v82, &Bcb, v85);
    if ( a5 )
    {
      if ( *a5 != *(_DWORD *)IoStatus.Pointer )
      {
        if ( !NtfsStatusDebugFlags )
        {
LABEL_108:
          v74 = -1073741193;
          goto LABEL_235;
        }
        v35 = 4129994;
LABEL_107:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000277, v35);
        goto LABEL_108;
      }
      if ( *a5 >= 0 && (*a6 != *((_QWORD *)IoStatus.Pointer + 1) || a6[1] != *((_QWORD *)IoStatus.Pointer + 2)) )
      {
        if ( !NtfsStatusDebugFlags )
        {
LABEL_115:
          v74 = -1073741134;
          goto LABEL_235;
        }
        v36 = 4130006;
LABEL_114:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00002B2, v36);
        goto LABEL_115;
      }
    }
    v37 = *(_DWORD *)IoStatus.Pointer;
    v38 = a4;
    if ( *(_QWORD *)(a4 + 80) )
    {
      if ( ReparseTag != v37 )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_108;
        v35 = 4130019;
        goto LABEL_107;
      }
      v39 = (char *)ReparseBuffer;
      if ( ReparseTag >= 0
        && (*(_QWORD *)&ReparseBuffer->SymbolicLinkReparseBuffer.SubstituteNameOffset != *((_QWORD *)IoStatus.Pointer + 1)
         || *((_QWORD *)&ReparseBuffer->GenericReparseBuffer + 1) != *((_QWORD *)IoStatus.Pointer + 2)) )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_115;
        v36 = 4130030;
        goto LABEL_114;
      }
      v40 = v78;
      goto LABEL_140;
    }
    if ( ReparseTag == v37 )
    {
      if ( ReparseTag >= 0 )
      {
        if ( (*(_QWORD *)&ReparseBuffer->SymbolicLinkReparseBuffer.SubstituteNameOffset != *((_QWORD *)IoStatus.Pointer
                                                                                           + 1)
           || *((_QWORD *)&ReparseBuffer->GenericReparseBuffer + 1) != *((_QWORD *)IoStatus.Pointer + 2))
          && !a5 )
        {
          if ( !NtfsStatusDebugFlags )
            goto LABEL_115;
          v36 = 4130098;
          goto LABEL_114;
        }
        v40 = v78;
        v39 = (char *)ReparseBuffer;
LABEL_140:
        if ( v85[2] )
        {
          if ( !Bcb )
            goto LABEL_145;
          CcUnpinData(Bcb);
        }
        else
        {
          v85[2] = (__int64)Bcb;
        }
        Bcb = 0LL;
LABEL_145:
        if ( v40 )
        {
          v41 = v83;
          NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v83 + 152), 0);
          if ( (*(_DWORD *)(*(_QWORD *)(v41 + 152) + 496LL) & 0x10000) != 0 )
          {
            if ( !NtfsStatusDebugFlags )
            {
LABEL_150:
              v74 = -1073741202;
              goto LABEL_235;
            }
            v42 = 4130127;
LABEL_149:
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, v42);
            goto LABEL_150;
          }
          v43 = NtfsAddStructToRollbackList(a1, 1827, v11, 1);
          v44 = ~v43[11] & 0x400;
          v43[11] |= v44;
          v43[10] |= v44 & *(_DWORD *)(v11 + 176);
          v43[1] |= 0x10u;
          v45 = NtfsAddStructToRollbackList(a1, 1827, v11, 1);
          v46 = *((_DWORD *)v45 + 1);
          if ( (v46 & 0x40) == 0 )
          {
            *((_DWORD *)v45 + 22) = *(_DWORD *)(v11 + 180);
            *((_DWORD *)v45 + 1) = v46 | 0x40;
          }
          Scb = NtfsCreateScb(a1, v11, 192, &NtfsEmptyString, 1, 0LL, 0LL);
          v48 = Scb;
          if ( Scb && *((_QWORD *)Scb + 34) )
          {
            IoStatus = 0LL;
            CcFlushCache((PSECTION_OBJECT_POINTERS)(*((_QWORD *)Scb + 35) + 16LL), 0LL, 0, &IoStatus);
            NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&IoStatus.0);
          }
          NtfsDeleteReparsePointInternal(a1, v11, v40, 0, (__int64)v85);
          if ( v48 )
          {
            if ( *((_BYTE *)v48 + 444) || (*((_DWORD *)v48 + 124) & 1) != 0 )
              *((_QWORD *)v48 + 56) = 0LL;
            v49 = *((_DWORD *)v48 + 48);
            v50 = v49;
            if ( (v49 & 0x20000) != 0 && *((__int64 *)v48 + 3) > 0 && *((__int64 *)v48 + 56) > 0 )
            {
              if ( (v49 & 0x200) != 0 )
                v50 = *((unsigned int *)v48 + 48);
              *((_QWORD *)v48 + 56) = 0LL;
            }
            *((_QWORD *)v48 + 3) = 0LL;
            if ( (v50 & 0x20000) == 0 || *((__int64 *)v48 + 4) >= 0 )
              goto LABEL_180;
            v51 = 0LL;
            if ( *((__int64 *)v48 + 56) <= 0 )
              v51 = *((_QWORD *)v48 + 56);
            if ( v51 <= *((_QWORD *)v48 + 5) )
              goto LABEL_180;
            v50 = *((unsigned int *)v48 + 48);
            if ( (v50 & 0x20000) != 0 )
            {
              v52 = *((_QWORD *)v48 + 56);
              if ( v52 < v51 )
              {
LABEL_178:
                *((_QWORD *)v48 + 56) = v51;
                goto LABEL_179;
              }
              if ( *((_QWORD *)v48 + 5) > v51 )
              {
                if ( *(_QWORD *)(*((_QWORD *)v48 + 35) + 16LL) && v51 != 0x7FFFFFFFFFFFFFFFLL )
                {
                  v53 = (v51 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  if ( v53 < v52 )
                    *((_QWORD *)v48 + 56) = v53;
                  goto LABEL_179;
                }
                goto LABEL_178;
              }
            }
LABEL_179:
            *((_QWORD *)v48 + 5) = v51;
LABEL_180:
            *((_QWORD *)v48 + 4) = 0LL;
            v54 = *((_DWORD *)v48 + 48);
            if ( (v54 & 0x20000) != 0 )
            {
              v50 = *((_QWORD *)v48 + 56);
              if ( v50 < 0 || *((__int64 *)v48 + 5) > 0 && (!*(_QWORD *)(*((_QWORD *)v48 + 35) + 16LL) || v50 > 0) )
                *((_QWORD *)v48 + 56) = 0LL;
            }
            *((_QWORD *)v48 + 5) = 0LL;
            *((_DWORD *)v48 + 62) = 0;
            *((_DWORD *)v48 + 124) |= 0x40u;
            LOBYTE(v50) = 1;
            NtfsDeleteInternalAttributeStream(a1, v48, v50, 0LL);
            v55 = a3;
            goto LABEL_196;
          }
          v55 = a3;
LABEL_196:
          v13 = v86;
          goto LABEL_207;
        }
        if ( v75 )
        {
          v56 = NtfsAddStructToRollbackList(a1, 1827, v11, 1);
          v57 = *((_DWORD *)v56 + 1);
          if ( (v57 & 0x2000) == 0 )
          {
            *((_BYTE *)v56 + 92) = *(_BYTE *)(v11 + 37);
            *((_DWORD *)v56 + 1) = v57 | 0x2000;
          }
          *(_BYTE *)(v11 + 37) = v79;
          NtfsUpdateStandardInformation(a1, v11, 0LL);
        }
        if ( *(_QWORD *)(a4 + 80) )
        {
          TxfChangeReparsePoint(a1, v11, (int)v39, BufferLength, ReparseTag, v85);
        }
        else
        {
          NtfsChangeAttributeValue(a1, v11, 0, v39, BufferLength, 1, 1, 0, 0, v85);
          NtfsCleanupAttributeContext(v58, v85);
          v72 = 0;
          if ( *(_BYTE *)(a1 + 28) )
          {
            v55 = a3;
            NtfsPostUsnChangeWithOverrideOption(a1, a3, 0x100000LL, 0, 0LL, 0LL, 0LL);
            v59 = *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL);
            if ( v59 < 0 )
            {
              if ( NtfsStatusDebugFlags
                && (unsigned int)v59 < 0xFFFFFFED
                && v59 != -1073741802
                && (unsigned int)(v59 + 2147483643) > 1
                && v59 != -1073741807
                && v59 != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal(a1, v59, 0x3F05F4u);
              }
              NtfsRaiseStatusInternal(a1, *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL), 0, 0, 4130292LL);
            }
            NtfsCheckpointCurrentTransaction(a1);
            goto LABEL_195;
          }
        }
        v55 = a3;
LABEL_195:
        v86 = 0;
        goto LABEL_196;
      }
      v40 = v78;
    }
    else
    {
      if ( !a5 )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_108;
        v35 = 4130068;
        goto LABEL_107;
      }
      v40 = *(_DWORD *)IoStatus.Pointer;
    }
    v39 = (char *)ReparseBuffer;
    goto LABEL_140;
  }
  if ( !NtfsStatusDebugFlags )
    goto LABEL_235;
  v25 = v74;
  if ( (unsigned int)v74 >= 0xFFFFFFED
    || v74 == -1073741802
    || (unsigned int)(v74 + 2147483643) <= 1
    || v74 == -1073741807
    || v74 == -1073741608 )
  {
    goto LABEL_235;
  }
  v26 = 4129901;
LABEL_56:
  NtfsStatusTraceAndDebugInternal(0LL, v25, v26);
LABEL_235:
  v70 = Bcb;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v72 )
    NtfsCleanupAttributeContext((__int64)v70, v85);
  return (unsigned int)v74;
}
