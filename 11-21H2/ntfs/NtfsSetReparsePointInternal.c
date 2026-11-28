/*
 * XREFs of NtfsSetReparsePointInternal @ 0x1C017CB84
 * Callers:
 *     NtfsCreateNewFile @ 0x1C00E0570 (NtfsCreateNewFile.c)
 *     NtfsSetReparsePoint @ 0x1C017C6EC (NtfsSetReparsePoint.c)
 *     NtfsSetReparsePointEx @ 0x1C024E910 (NtfsSetReparsePointEx.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     wil_details_FeatureReporting_ReportUsageToService @ 0x1C0008BCC (wil_details_FeatureReporting_ReportUsageToService.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0011844 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsPrivilegeCheck @ 0x1C0030C88 (NtfsPrivilegeCheck.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C00CDDFC (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsMapAttributeValue @ 0x1C00D36A0 (NtfsMapAttributeValue.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5350 (NtfsUpdateScbFromAttribute.c)
 *     NtfsEffectiveMode @ 0x1C00E6870 (NtfsEffectiveMode.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00F3A10 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsChangeAttributeValue @ 0x1C01243F0 (NtfsChangeAttributeValue.c)
 *     NtfsUpdateStandardInformation @ 0x1C0126290 (NtfsUpdateStandardInformation.c)
 *     NtfsAddStructToRollbackList @ 0x1C0127DF0 (NtfsAddStructToRollbackList.c)
 *     NtfsCreateScb @ 0x1C01292B0 (NtfsCreateScb.c)
 *     NtfsIsFileDeleteable @ 0x1C0135C8C (NtfsIsFileDeleteable.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0149D50 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C015A008 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsCreateReparsePointInternal @ 0x1C017DE74 (NtfsCreateReparsePointInternal.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0191550 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C01F64D8 (NtfsDeleteReparsePointInternal.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     TxfChangeReparsePoint @ 0x1C0269C04 (TxfChangeReparsePoint.c)
 *     TxfWriteAttributeLogRecord @ 0x1C0270088 (TxfWriteAttributeLogRecord.c)
 *     TxfInsertReparseIsoEntry @ 0x1C02757D8 (TxfInsertReparseIsoEntry.c)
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
  int v40; // r13d
  __int64 v41; // rsi
  unsigned int v42; // r8d
  PSLIST_ENTRY v43; // rax
  int v44; // edx
  PSLIST_ENTRY v45; // rax
  int v46; // edx
  __int16 *Scb; // rax
  __int64 v48; // rsi
  int v49; // eax
  int v50; // ecx
  signed __int64 v51; // rdx
  signed __int64 v52; // r10
  signed __int64 v53; // r9
  int v54; // ecx
  __int64 v55; // rdx
  __int64 v56; // r14
  PSLIST_ENTRY v57; // rax
  int v58; // edx
  __int64 v59; // rcx
  signed int v60; // edx
  __int64 v61; // rsi
  __int64 v62; // rcx
  PSLIST_ENTRY v63; // rax
  int Next_high; // edx
  _DWORD *v65; // rsi
  int v66; // r8d
  int v67; // r9d
  signed int v68; // edx
  int v69; // eax
  __int64 v70; // rcx
  PVOID v71; // rcx
  int v72; // [rsp+30h] [rbp-128h]
  size_t v73; // [rsp+40h] [rbp-118h]
  size_t v74; // [rsp+40h] [rbp-118h]
  char v75; // [rsp+70h] [rbp-E8h]
  NTSTATUS v76; // [rsp+74h] [rbp-E4h]
  int v77; // [rsp+74h] [rbp-E4h]
  bool v78; // [rsp+78h] [rbp-E0h] BYREF
  char v79; // [rsp+79h] [rbp-DFh]
  char v80[2]; // [rsp+7Ah] [rbp-DEh] BYREF
  int v81; // [rsp+7Ch] [rbp-DCh]
  int v82; // [rsp+80h] [rbp-D8h] BYREF
  PVOID Bcb; // [rsp+88h] [rbp-D0h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+90h] [rbp-C8h] BYREF
  int v85; // [rsp+A0h] [rbp-B8h] BYREF
  __int64 v86; // [rsp+A8h] [rbp-B0h]
  __int64 v87; // [rsp+B0h] [rbp-A8h]
  __int64 v88[19]; // [rsp+C0h] [rbp-98h] BYREF
  char v89; // [rsp+168h] [rbp+10h]

  v86 = *(_QWORD *)(a3 + 184);
  v11 = *(_QWORD *)(a3 + 176);
  v12 = *(_QWORD *)(a2 + 184);
  Bcb = 0LL;
  memset(v88, 0, 0x58uLL);
  v81 = 0;
  v75 = 0;
  v79 = 0;
  v89 = 1;
  v13 = 0;
  v82 = 0;
  if ( *(_BYTE *)(v86 + 778) < 2u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000029C, 0x3F0333u);
    return 3221226140LL;
  }
  v76 = FsRtlValidateReparsePointBuffer(BufferLength, ReparseBuffer);
  if ( v76 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)v76 < 0xFFFFFFED
      && v76 != -1073741802
      && (unsigned int)(v76 + 2147483643) > 1
      && v76 != -1073741807
      && v76 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v76, 0x3F0345u);
    }
    return (unsigned int)v76;
  }
  v15 = ReparseBuffer;
  ReparseTag = ReparseBuffer->ReparseTag;
  v17 = a4;
  if ( ReparseBuffer->ReparseTag == -1610612733 && *(_BYTE *)(a4 + 88) != 3 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000103, 0x3F0364u);
    return 3221225731LL;
  }
  if ( a5 )
  {
    if ( *a5 > 0 && (!a6 || *a6 == *(_QWORD *)Source2 && a6[1] == *((_QWORD *)Source2 + 1)) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3F0378u);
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
          v22 = 4129730;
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
          if ( (dword_1C00A41D0 & 0x20000000) == 0
            || (LOBYTE(v21) = NtfsEffectiveMode(a2), (unsigned __int8)RtlIsSandboxedToken(v19, v21)) )
          {
            if ( NtfsStatusDebugFlags )
            {
              v22 = 4129709;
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
      NtfsStatusTraceAndDebugInternal(0LL, 0xC019005A, 0x3F03CFu);
    return 3222863962LL;
  }
  *(_DWORD *)(a1 + 280) = *(_DWORD *)(v17 + 100);
  v23 = a3;
  v24 = *(_DWORD *)(a3 + 496);
  if ( (v24 & 0x10000) != 0 )
    v25 = -1073741202;
  else
    v25 = (v24 & 0x1000000) != 0 ? 0xC0000008 : 0;
  v77 = v25;
  if ( v25 < 0 )
  {
    if ( !NtfsStatusDebugFlags || (unsigned int)(v25 + 2147483643) <= 1 )
      goto LABEL_239;
    v26 = 4129764;
    goto LABEL_56;
  }
  if ( (*(_DWORD *)(v11 + 4) & 1) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0x3F03EEu);
    v77 = -1073741533;
    goto LABEL_239;
  }
  if ( *(_QWORD *)(v17 + 80) )
  {
    v77 = TxfSetupTransactionContextFromCcb(a1, *(_QWORD *)(v17 + 112), 1, 0, 0LL);
    if ( v77 < 0 )
      goto LABEL_239;
    v17 = a4;
    v23 = a3;
  }
  v27 = *(_BYTE *)(v17 + 88);
  if ( v27 == 3 )
  {
    v78 = 0;
    if ( !(unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed((unsigned int)ReparseTag)
      && !NtfsIsFileDeleteable(a1, v11, &v78) )
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_70:
        v77 = -1073741567;
        goto LABEL_239;
      }
      v28 = 4129814;
LABEL_69:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000101, v28);
      goto LABEL_70;
    }
  }
  else if ( v27 == 2 )
  {
    v80[0] = 0;
    if ( *(_DWORD *)(v23 + 248) == 128 && *(_WORD *)(v23 + 256) && (*(_DWORD *)(v11 + 176) & 0x30000000) != 0 )
    {
      if ( !(unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed((unsigned int)ReparseTag)
        && !NtfsIsFileDeleteable(a1, v11, v80) )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_70;
        v28 = 4129844;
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
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000278, 0x3F0449u);
        v77 = -1073741192;
        goto LABEL_239;
      }
    }
  }
  if ( (*(_DWORD *)(v11 + 176) & 0x40400) == 0 )
  {
    v29 = v79;
    if ( *(_WORD *)(v11 + 180) )
      v29 = 1;
    v79 = v29;
  }
  wil_details_FeatureReporting_ReportUsageToService(
    (int)&Feature_JunctionRedirectionTrust__private_reporting,
    0x1775610u,
    0,
    0,
    (__int64)&Feature_JunctionRedirectionTrust_logged_traits,
    1u,
    v72);
  if ( ReparseTag != -1610612733 && ReparseTag != -1610612724
    || (LOBYTE(v30) = NtfsEffectiveMode(a2),
        v77 = IoComputeRedirectionTrustLevel((unsigned int)(ReparseTag != -1610612733) + 1, v30, 0LL, &v82),
        v77 >= 0) )
  {
    v78 = *(unsigned __int8 *)(v11 + 37) != v82;
    v75 = 1;
    v31 = v11 + 8;
    LODWORD(v73) = 0;
    v32 = NtfsLookupInFileRecord(a1, v11, (_DWORD *)(v11 + 8), 192, 0LL, 0LL, 0, 0LL, v73, (__int64)v88);
    v34 = *(_DWORD *)(v11 + 176) & 0x400;
    if ( !v32 )
    {
      if ( (_DWORD)v34 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 4130319, v33, v31, v11, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x108003F060FLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3F060Fu);
        NtfsRaiseStatusInternal(a1, -1073741566, v31, v11, 4130319LL);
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
            v35 = 4130332;
            goto LABEL_107;
          }
        }
      }
      v38 = a4;
      v56 = a3;
LABEL_211:
      if ( v89 )
      {
        if ( !v13 )
        {
          v61 = v86;
          NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v86 + 152), 0);
          if ( (*(_DWORD *)(*(_QWORD *)(v61 + 152) + 496LL) & 0x10000) != 0 )
          {
            if ( !NtfsStatusDebugFlags )
              goto LABEL_150;
            v42 = 4130354;
            goto LABEL_149;
          }
        }
        NtfsCleanupAttributeContext(v34, v88);
        memset(v88, 0, 0x58uLL);
        NtfsCreateReparsePointInternal(a1, v11, (__int64)ReparseBuffer, BufferLength, ReparseTag, 0, v88);
        NtfsCleanupAttributeContext(v62, v88);
        v75 = 0;
        if ( v78 )
        {
          if ( *(_BYTE *)(a1 + 28) )
          {
            v63 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)v11, 1);
            Next_high = HIDWORD(v63->Next);
            if ( (Next_high & 0x2000) == 0 )
            {
              *((_BYTE *)&v63[5].Next + 12) = *(_BYTE *)(v11 + 37);
              HIDWORD(v63->Next) = Next_high | 0x2000;
            }
          }
          *(_BYTE *)(v11 + 37) = v82;
        }
        if ( *(_QWORD *)(v38 + 80) )
        {
          v87 = 0LL;
          v87 = TxfWriteAttributeLogRecord(
                  a1,
                  v11,
                  192,
                  (unsigned int)&NtfsEmptyString,
                  (__int64)ReparseBuffer,
                  BufferLength,
                  1,
                  1,
                  17);
          v65 = (_DWORD *)(v11 + 8);
          TxfInsertReparseIsoEntry(
            a1,
            *(_QWORD *)(v11 + 96),
            1,
            *(_QWORD *)(a1 + 384),
            *(_DWORD *)(v11 + 180),
            *(_QWORD *)(v11 + 8),
            0);
          HIDWORD(v74) = 0;
          TxfUpdateTxfDataAttributeMembers(a1, v11, v66, v67);
        }
        else
        {
          v65 = (_DWORD *)(v11 + 8);
        }
        NtfsUpdateStandardInformation(a1, v11, 0LL);
        if ( *(_BYTE *)(a1 + 28) )
        {
          NtfsPostUsnChangeWithOverrideOption(a1, v56, 0x100000, 0, 0LL, 0LL, 0LL);
          v68 = *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL);
          if ( v68 < 0 )
          {
            if ( NtfsStatusDebugFlags
              && (unsigned int)v68 < 0xFFFFFFED
              && v68 != -1073741802
              && (unsigned int)(v68 + 2147483643) > 1
              && v68 != -1073741807
              && v68 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(a1, v68, 0x3F06A2u);
            }
            NtfsRaiseStatusInternal(a1, *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL), 0, 0, 4130466LL);
          }
          NtfsCheckpointCurrentTransaction(a1);
        }
        *(_DWORD *)(v11 + 184) |= 4u;
      }
      else
      {
        v65 = (_DWORD *)(v11 + 8);
      }
      v69 = *(_DWORD *)(v11 + 176);
      if ( (v69 & 0x40000) != 0 )
      {
        if ( v75 )
          NtfsCleanupAttributeContext(0x40000LL, v88);
        memset(v88, 0, 0x58uLL);
        LODWORD(v74) = 0;
        if ( !NtfsLookupInFileRecord(a1, v11, v65, 208, 0LL, 0LL, 0, 0LL, v74, (__int64)v88) )
        {
          *(_DWORD *)(v11 + 176) &= ~0x40000u;
          *(_DWORD *)(v11 + 184) |= 4u;
        }
        NtfsCleanupAttributeContext(v70, v88);
        v75 = 1;
      }
      else if ( v79 )
      {
        *(_DWORD *)(v11 + 176) = v69 | 0x40000;
      }
      if ( *(_BYTE *)(a1 + 28) )
        NtfsUpdateFileTimestampsForChange(v11, v38, ~(*(_DWORD *)(v11 + 176) >> 6) & 0x400000);
      goto LABEL_239;
    }
    v85 = 0;
    if ( !(_DWORD)v34 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 4129948, v33, v11 + 8, v11, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x107003F049CLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3F049Cu);
      NtfsRaiseStatusInternal(a1, -1073741566, v11 + 8, v11, 4129948LL);
    }
    IoStatus.Pointer = 0LL;
    NtfsMapAttributeValue(a1, v11, (PVOID *)&IoStatus, &v85, &Bcb, v88);
    if ( a5 )
    {
      if ( *a5 != *(_DWORD *)IoStatus.Pointer )
      {
        if ( !NtfsStatusDebugFlags )
        {
LABEL_108:
          v77 = -1073741193;
          goto LABEL_239;
        }
        v35 = 4129995;
LABEL_107:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000277, v35);
        goto LABEL_108;
      }
      if ( *a5 >= 0 && (*a6 != *((_QWORD *)IoStatus.Pointer + 1) || a6[1] != *((_QWORD *)IoStatus.Pointer + 2)) )
      {
        if ( !NtfsStatusDebugFlags )
        {
LABEL_115:
          v77 = -1073741134;
          goto LABEL_239;
        }
        v36 = 4130007;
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
        v35 = 4130020;
        goto LABEL_107;
      }
      v39 = (char *)ReparseBuffer;
      if ( ReparseTag >= 0
        && (*(_QWORD *)&ReparseBuffer->SymbolicLinkReparseBuffer.SubstituteNameOffset != *((_QWORD *)IoStatus.Pointer + 1)
         || *((_QWORD *)&ReparseBuffer->GenericReparseBuffer + 1) != *((_QWORD *)IoStatus.Pointer + 2)) )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_115;
        v36 = 4130031;
        goto LABEL_114;
      }
      v40 = v81;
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
          v36 = 4130099;
          goto LABEL_114;
        }
        v40 = v81;
        v39 = (char *)ReparseBuffer;
LABEL_140:
        if ( v88[2] )
        {
          if ( !Bcb )
            goto LABEL_145;
          CcUnpinData(Bcb);
        }
        else
        {
          v88[2] = (__int64)Bcb;
        }
        Bcb = 0LL;
LABEL_145:
        if ( v40 )
        {
          v41 = v86;
          NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v86 + 152), 0);
          if ( (*(_DWORD *)(*(_QWORD *)(v41 + 152) + 496LL) & 0x10000) != 0 )
          {
            if ( !NtfsStatusDebugFlags )
            {
LABEL_150:
              v77 = -1073741202;
              goto LABEL_239;
            }
            v42 = 4130128;
LABEL_149:
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, v42);
            goto LABEL_150;
          }
          v43 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)v11, 1);
          v44 = ~*((_DWORD *)&v43[2].Next + 3) & 0x400;
          *((_DWORD *)&v43[2].Next + 3) |= v44;
          *((_DWORD *)&v43[2].Next + 2) |= v44 & *(_DWORD *)(v11 + 176);
          HIDWORD(v43->Next) |= 0x10u;
          v45 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)v11, 1);
          v46 = HIDWORD(v45->Next);
          if ( (v46 & 0x40) == 0 )
          {
            *((_DWORD *)&v45[5].Next + 2) = *(_DWORD *)(v11 + 180);
            HIDWORD(v45->Next) = v46 | 0x40;
          }
          Scb = NtfsCreateScb(a1, v11, 192, &NtfsEmptyString, 1, 0LL, 0LL);
          v48 = (__int64)Scb;
          if ( Scb && *((_QWORD *)Scb + 34) )
          {
            IoStatus = 0LL;
            CcFlushCache((PSECTION_OBJECT_POINTERS)(*((_QWORD *)Scb + 35) + 16LL), 0LL, 0, &IoStatus);
            NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&IoStatus.0);
          }
          NtfsDeleteReparsePointInternal(a1, v11, v40, 0, (__int64)v88);
          if ( v48 )
          {
            if ( *(_BYTE *)(v48 + 444) || (*(_DWORD *)(v48 + 496) & 1) != 0 )
              *(_QWORD *)(v48 + 448) = 0LL;
            v49 = *(_DWORD *)(v48 + 192);
            v50 = v49;
            if ( (v49 & 0x20000) != 0 && *(__int64 *)(v48 + 24) > 0 && *(__int64 *)(v48 + 448) > 0 )
            {
              if ( (v49 & 0x200) != 0 )
                v50 = *(_DWORD *)(v48 + 192);
              *(_QWORD *)(v48 + 448) = 0LL;
            }
            *(_QWORD *)(v48 + 24) = 0LL;
            if ( (v50 & 0x20000) == 0 || *(__int64 *)(v48 + 32) >= 0 )
              goto LABEL_182;
            v51 = 0LL;
            if ( *(__int64 *)(v48 + 448) <= 0 )
              v51 = *(_QWORD *)(v48 + 448);
            if ( v51 <= *(_QWORD *)(v48 + 40) )
              goto LABEL_182;
            if ( (v50 & 0x200) != 0 )
              v50 = *(_DWORD *)(v48 + 192);
            if ( (v50 & 0x20000) != 0 )
            {
              v52 = *(_QWORD *)(v48 + 448);
              if ( v52 < v51 )
              {
LABEL_180:
                *(_QWORD *)(v48 + 448) = v51;
                goto LABEL_181;
              }
              if ( *(_QWORD *)(v48 + 40) > v51 )
              {
                if ( *(_QWORD *)(*(_QWORD *)(v48 + 280) + 16LL) && v51 != 0x7FFFFFFFFFFFFFFFLL )
                {
                  v53 = (v51 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  if ( v53 < v52 )
                    *(_QWORD *)(v48 + 448) = v53;
                  goto LABEL_181;
                }
                goto LABEL_180;
              }
            }
LABEL_181:
            *(_QWORD *)(v48 + 40) = v51;
LABEL_182:
            *(_QWORD *)(v48 + 32) = 0LL;
            v54 = *(_DWORD *)(v48 + 192);
            if ( (v54 & 0x200) != 0 )
              v54 = *(_DWORD *)(v48 + 192);
            if ( (v54 & 0x20000) != 0 )
            {
              v55 = *(_QWORD *)(v48 + 448);
              if ( v55 < 0 || *(__int64 *)(v48 + 40) > 0 && (!*(_QWORD *)(*(_QWORD *)(v48 + 280) + 16LL) || v55 > 0) )
                *(_QWORD *)(v48 + 448) = 0LL;
            }
            *(_QWORD *)(v48 + 40) = 0LL;
            *(_DWORD *)(v48 + 248) = 0;
            *(_DWORD *)(v48 + 496) |= 0x40u;
            NtfsDeleteInternalAttributeStream(a1, v48, 1, 0);
            v56 = a3;
            goto LABEL_200;
          }
          v56 = a3;
LABEL_200:
          v13 = v89;
          goto LABEL_211;
        }
        if ( v78 )
        {
          v57 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)v11, 1);
          v58 = HIDWORD(v57->Next);
          if ( (v58 & 0x2000) == 0 )
          {
            *((_BYTE *)&v57[5].Next + 12) = *(_BYTE *)(v11 + 37);
            HIDWORD(v57->Next) = v58 | 0x2000;
          }
          *(_BYTE *)(v11 + 37) = v82;
          NtfsUpdateStandardInformation(a1, v11, 0LL);
        }
        if ( *(_QWORD *)(a4 + 80) )
        {
          TxfChangeReparsePoint(a1, v11, ReparseTag, v88);
        }
        else
        {
          NtfsChangeAttributeValue(a1, v11, 0, v39, BufferLength, 1, 1u, 0, 0, v88);
          NtfsCleanupAttributeContext(v59, v88);
          v75 = 0;
          if ( *(_BYTE *)(a1 + 28) )
          {
            v56 = a3;
            NtfsPostUsnChangeWithOverrideOption(a1, a3, 0x100000, 0, 0LL, 0LL, 0LL);
            v60 = *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL);
            if ( v60 < 0 )
            {
              if ( NtfsStatusDebugFlags
                && (unsigned int)v60 < 0xFFFFFFED
                && v60 != -1073741802
                && (unsigned int)(v60 + 2147483643) > 1
                && v60 != -1073741807
                && v60 != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal(a1, v60, 0x3F05F5u);
              }
              NtfsRaiseStatusInternal(a1, *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL), 0, 0, 4130293LL);
            }
            NtfsCheckpointCurrentTransaction(a1);
            goto LABEL_199;
          }
        }
        v56 = a3;
LABEL_199:
        v89 = 0;
        goto LABEL_200;
      }
      v40 = v81;
    }
    else
    {
      if ( !a5 )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_108;
        v35 = 4130069;
        goto LABEL_107;
      }
      v40 = *(_DWORD *)IoStatus.Pointer;
    }
    v39 = (char *)ReparseBuffer;
    goto LABEL_140;
  }
  if ( !NtfsStatusDebugFlags )
    goto LABEL_239;
  v25 = v77;
  if ( (unsigned int)v77 >= 0xFFFFFFED
    || v77 == -1073741802
    || (unsigned int)(v77 + 2147483643) <= 1
    || v77 == -1073741807
    || v77 == -1073741608 )
  {
    goto LABEL_239;
  }
  v26 = 4129902;
LABEL_56:
  NtfsStatusTraceAndDebugInternal(0LL, v25, v26);
LABEL_239:
  v71 = Bcb;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v75 )
    NtfsCleanupAttributeContext((__int64)v71, v88);
  return (unsigned int)v77;
}
