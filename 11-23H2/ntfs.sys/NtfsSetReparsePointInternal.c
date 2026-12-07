/*
 * XREFs of NtfsSetReparsePointInternal
 * Callers:
 *     NtfsCreateNewFile
 *     NtfsSetReparsePoint
 *     NtfsSetReparsePointEx
 * Callees:
 *     Feature_JunctionRedirectionTrust__private_ReportDeviceUsage
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAddStructToRollbackList
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsChangeAttributeValue
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsCreateReparsePointInternal
 *     NtfsCreateScb
 *     NtfsDeleteInternalAttributeStream
 *     NtfsDeleteReparsePointInternal
 *     NtfsEffectiveMode
 *     NtfsIsFileDeleteable
 *     NtfsLookupInFileRecord
 *     NtfsMapAttributeValue
 *     NtfsNormalizeAndCleanupTransaction
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsPrivilegeCheck
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateFileTimestampsForChange
 *     NtfsUpdateScbFromAttribute
 *     NtfsUpdateStandardInformation
 *     TxfChangeReparsePoint
 *     TxfInsertReparseIsoEntry
 *     TxfSetupTransactionContextFromCcb
 *     TxfUpdateTxfDataAttributeMembers
 *     TxfWriteAttributeLogRecord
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
  int ReparseTag; // r12d
  __int64 v17; // r10
  __int64 v18; // rcx
  _SECURITY_SUBJECT_CONTEXT *v19; // r14
  KPROCESSOR_MODE v20; // al
  KPROCESSOR_MODE v21; // al
  unsigned int v22; // r8d
  __int64 v23; // rcx
  int v24; // eax
  signed int v25; // edx
  unsigned int v26; // r8d
  char v27; // al
  unsigned int v28; // r8d
  char v29; // al
  __int64 v30; // rdx
  __int64 *v31; // r15
  char v32; // al
  __int64 v33; // r9
  __int64 v34; // rcx
  unsigned int v35; // r8d
  unsigned int v36; // r8d
  int v37; // ecx
  __int64 v38; // r15
  PREPARSE_DATA_BUFFER v39; // rsi
  int v40; // r13d
  __int64 v41; // rsi
  unsigned int v42; // r8d
  _DWORD *v43; // rax
  int v44; // edx
  _WORD *v45; // rax
  int v46; // edx
  __int16 *Scb; // rax
  __int64 v48; // rsi
  int v49; // eax
  int v50; // r8d
  signed __int64 v51; // rcx
  int v52; // r8d
  signed __int64 v53; // r10
  signed __int64 v54; // r9
  int v55; // ecx
  __int64 v56; // r8
  __int64 v57; // r14
  _WORD *v58; // rax
  int v59; // edx
  __int64 v60; // rcx
  signed int v61; // edx
  __int64 v62; // rsi
  __int64 v63; // rcx
  _WORD *v64; // rax
  int v65; // edx
  int *v66; // rsi
  __int64 v67; // r8
  __int64 v68; // r9
  signed int v69; // edx
  int v70; // eax
  __int64 v71; // rcx
  PVOID v72; // rcx
  int v73; // [rsp+20h] [rbp-138h]
  char v74; // [rsp+70h] [rbp-E8h]
  NTSTATUS v75; // [rsp+74h] [rbp-E4h]
  int v76; // [rsp+74h] [rbp-E4h]
  bool v77; // [rsp+78h] [rbp-E0h] BYREF
  char v78; // [rsp+79h] [rbp-DFh]
  char v79[2]; // [rsp+7Ah] [rbp-DEh] BYREF
  int v80; // [rsp+7Ch] [rbp-DCh]
  int v81; // [rsp+80h] [rbp-D8h] BYREF
  PVOID Bcb; // [rsp+88h] [rbp-D0h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+90h] [rbp-C8h] BYREF
  int v84; // [rsp+A0h] [rbp-B8h] BYREF
  __int64 v85; // [rsp+A8h] [rbp-B0h]
  ULONGLONG v86[2]; // [rsp+B0h] [rbp-A8h] BYREF
  unsigned int *v87[19]; // [rsp+C0h] [rbp-98h] BYREF
  char v88; // [rsp+168h] [rbp+10h]

  v85 = *(_QWORD *)(a3 + 184);
  v11 = *(_QWORD *)(a3 + 176);
  v12 = *(_QWORD *)(a2 + 184);
  Bcb = 0LL;
  memset(v87, 0, 0x58uLL);
  v80 = 0;
  v74 = 0;
  v78 = 0;
  v88 = 1;
  v13 = 0;
  v81 = 0;
  if ( *(_BYTE *)(v85 + 778) < 2u )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000029C, 0x3F0332u);
    }
    return 3221226140LL;
  }
  v75 = FsRtlValidateReparsePointBuffer(BufferLength, ReparseBuffer);
  if ( v75 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)v75 < 0xFFFFFFED
      && v75 != STATUS_MORE_PROCESSING_REQUIRED
      && (unsigned int)(v75 + 2147483643) > 1
      && v75 != STATUS_END_OF_FILE
      && v75 != STATUS_CANT_WAIT )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v75, 0x3F0344u);
    }
    return (unsigned int)v75;
  }
  v15 = ReparseBuffer;
  ReparseTag = ReparseBuffer->ReparseTag;
  v17 = a4;
  if ( ReparseBuffer->ReparseTag == -1610612733 && *(_BYTE *)(a4 + 88) != 3 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000103, 0x3F0363u);
    }
    return 3221225731LL;
  }
  if ( a5 )
  {
    if ( *a5 > 0 && (!a6 || *a6 == *(_QWORD *)Source2 && a6[1] == *((_QWORD *)Source2 + 1)) )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3F0377u);
      }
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
        v19 = (_SECURITY_SUBJECT_CONTEXT *)(v18 + 32);
        v20 = NtfsEffectiveMode(a2);
        if ( !NtfsPrivilegeCheck(35, v19, v20) )
        {
          if ( (dword_1C00A81B8 & 0x20000000) == 0 || (v21 = NtfsEffectiveMode(a2), RtlIsSandboxedToken(v19, v21)) )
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
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC019005A, 0x3F03CEu);
    }
    return 3222863962LL;
  }
  *(_DWORD *)(a1 + 264) = *(_DWORD *)(v17 + 100);
  v23 = a3;
  v24 = *(_DWORD *)(a3 + 496);
  if ( (v24 & 0x10000) != 0 )
  {
    v25 = -1073741202;
  }
  else
  {
    v25 = (v24 & 0x1000000) != 0 ? 0xC0000008 : 0;
  }
  v76 = v25;
  if ( v25 < 0 )
  {
    if ( !NtfsStatusDebugFlags || (unsigned int)(v25 + 2147483643) <= 1 )
    {
      goto LABEL_235;
    }
    v26 = 4129763;
    goto LABEL_56;
  }
  if ( (*(_DWORD *)(v11 + 4) & 1) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0x3F03EDu);
    }
    v76 = -1073741533;
    goto LABEL_235;
  }
  if ( *(_QWORD *)(v17 + 80) )
  {
    v76 = TxfSetupTransactionContextFromCcb(a1, *(_QWORD *)(v17 + 112), 1, 0, 0LL);
    if ( v76 < 0 )
    {
      goto LABEL_235;
    }
    v17 = a4;
    v23 = a3;
  }
  v27 = *(_BYTE *)(v17 + 88);
  if ( v27 == 3 )
  {
    v77 = 0;
    if ( !FsRtlIsNonEmptyDirectoryReparsePointAllowed(ReparseTag) && !NtfsIsFileDeleteable((_LIST_ENTRY *)a1, v11, &v77) )
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_70:
        v76 = -1073741567;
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
    v79[0] = 0;
    if ( *(_DWORD *)(v23 + 248) == 128 && *(_WORD *)(v23 + 256) && (*(_DWORD *)(v11 + 176) & 0x30000000) != 0 )
    {
      if ( !FsRtlIsNonEmptyDirectoryReparsePointAllowed(ReparseTag)
        && !NtfsIsFileDeleteable((_LIST_ENTRY *)a1, v11, v79) )
      {
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_70;
        }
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
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000278, 0x3F0448u);
        }
        v76 = -1073741192;
        goto LABEL_235;
      }
    }
  }
  if ( (*(_DWORD *)(v11 + 176) & 0x40400) == 0 )
  {
    v29 = v78;
    if ( *(_WORD *)(v11 + 180) )
    {
      v29 = 1;
    }
    v78 = v29;
  }
  Feature_JunctionRedirectionTrust__private_ReportDeviceUsage();
  if ( ReparseTag != -1610612733 && ReparseTag != -1610612724
    || (LOBYTE(v30) = NtfsEffectiveMode(a2),
        v76 = IoComputeRedirectionTrustLevel((unsigned int)(ReparseTag != -1610612733) + 1, v30, 0LL, (__int64)&v81),
        v76 >= 0) )
  {
    v77 = *(unsigned __int8 *)(v11 + 37) != v81;
    v74 = 1;
    v31 = (__int64 *)(v11 + 8);
    v32 = NtfsLookupInFileRecord(
            (_LIST_ENTRY *)a1,
            v11,
            (int *)(v11 + 8),
            192LL,
            0LL,
            0LL,
            0,
            0LL,
            0,
            (unsigned __int64)v87);
    v34 = *(_DWORD *)(v11 + 176) & 0x400;
    if ( !v32 )
    {
      if ( (_DWORD)v34 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x108003F060ELL, v33, v31, v11, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x108003F060ELL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x3F060Eu);
        }
        NtfsRaiseStatusInternal(a1, 0xC0000102, v31, v11, 4130318LL);
      }
      if ( a5 )
      {
        if ( *a5 )
        {
          v34 = 1LL;
          if ( (a7 & 1) == 0 )
          {
            if ( !NtfsStatusDebugFlags )
            {
              goto LABEL_108;
            }
            v35 = 4130331;
            goto LABEL_107;
          }
        }
      }
      v38 = a4;
      v57 = a3;
LABEL_207:
      if ( v88 )
      {
        if ( !v13 )
        {
          v62 = v85;
          NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v85 + 152), 0);
          if ( (*(_DWORD *)(*(_QWORD *)(v62 + 152) + 496LL) & 0x10000) != 0 )
          {
            if ( !NtfsStatusDebugFlags )
            {
              goto LABEL_150;
            }
            v42 = 4130353;
            goto LABEL_149;
          }
        }
        NtfsCleanupAttributeContext(v34, v87);
        memset(v87, 0, 0x58uLL);
        NtfsCreateReparsePointInternal(a1, v11, (char *)ReparseBuffer, BufferLength, ReparseTag, 0, v87);
        NtfsCleanupAttributeContext(v63, v87);
        v74 = 0;
        if ( v77 )
        {
          if ( *(_BYTE *)(a1 + 28) )
          {
            v64 = NtfsAddStructToRollbackList(a1, 1827, v11, 1);
            v65 = *((_DWORD *)v64 + 1);
            if ( (v65 & 0x2000) == 0 )
            {
              *((_BYTE *)v64 + 92) = *(_BYTE *)(v11 + 37);
              *((_DWORD *)v64 + 1) = v65 | 0x2000;
            }
          }
          *(_BYTE *)(v11 + 37) = v81;
        }
        if ( *(_QWORD *)(v38 + 80) )
        {
          v86[0] = 0LL;
          v86[0] = TxfWriteAttributeLogRecord(
                     a1,
                     (_QWORD *)v11,
                     192,
                     &NtfsEmptyString.Length,
                     ReparseBuffer,
                     BufferLength,
                     1,
                     1,
                     17);
          v66 = (int *)(v11 + 8);
          TxfInsertReparseIsoEntry(
            a1,
            *(_QWORD *)(v11 + 96),
            1,
            *(_QWORD *)(a1 + 392),
            *(_DWORD *)(v11 + 180),
            *(_QWORD *)(v11 + 8),
            0);
          TxfUpdateTxfDataAttributeMembers(
            (_LIST_ENTRY *)a1,
            v11,
            v67,
            v68,
            v73,
            0,
            ((*(_DWORD *)(v11 + 4) >> 20) & 1) == 0,
            v86,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        else
        {
          v66 = (int *)(v11 + 8);
        }
        NtfsUpdateStandardInformation((_LIST_ENTRY *)a1, v11, 0LL);
        if ( *(_BYTE *)(a1 + 28) )
        {
          NtfsPostUsnChangeWithOverrideOption(a1, v57, 0x100000, 0, 0LL, 0LL, 0LL);
          v69 = *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL);
          if ( v69 < 0 )
          {
            if ( NtfsStatusDebugFlags
              && (unsigned int)v69 < 0xFFFFFFED
              && v69 != -1073741802
              && (unsigned int)(v69 + 2147483643) > 1
              && v69 != -1073741807
              && v69 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v69, 0x3F06A1u);
            }
            NtfsRaiseStatusInternal(a1, *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL), 0LL, 0LL, 4130465LL);
          }
          NtfsCheckpointCurrentTransaction(a1);
        }
        *(_DWORD *)(v11 + 184) |= 4u;
      }
      else
      {
        v66 = (int *)(v11 + 8);
      }
      v70 = *(_DWORD *)(v11 + 176);
      if ( (v70 & 0x40000) != 0 )
      {
        if ( v74 )
        {
          NtfsCleanupAttributeContext(0x40000LL, v87);
        }
        memset(v87, 0, 0x58uLL);
        if ( !NtfsLookupInFileRecord((_LIST_ENTRY *)a1, v11, v66, 208LL, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v87) )
        {
          *(_DWORD *)(v11 + 176) &= ~0x40000u;
          *(_DWORD *)(v11 + 184) |= 4u;
        }
        NtfsCleanupAttributeContext(v71, v87);
        v74 = 1;
      }
      else if ( v78 )
      {
        *(_DWORD *)(v11 + 176) = v70 | 0x40000;
      }
      if ( *(_BYTE *)(a1 + 28) )
      {
        NtfsUpdateFileTimestampsForChange(v11, v38, ~(*(_DWORD *)(v11 + 176) >> 6) & 0x400000);
      }
      goto LABEL_235;
    }
    v84 = 0;
    if ( !(_DWORD)v34 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x107003F049BLL, v33, (_DWORD *)(v11 + 8), v11, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x107003F049BLL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x3F049Bu);
      }
      NtfsRaiseStatusInternal(a1, 0xC0000102, (__int64 *)(v11 + 8), v11, 4129947LL);
    }
    IoStatus.Pointer = 0LL;
    NtfsMapAttributeValue((_LIST_ENTRY *)a1, v11, (PVOID *)&IoStatus, &v84, &Bcb, (__int64 *)v87);
    if ( a5 )
    {
      if ( *a5 != *(_DWORD *)IoStatus.Pointer )
      {
        if ( !NtfsStatusDebugFlags )
        {
LABEL_108:
          v76 = -1073741193;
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
          v76 = -1073741134;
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
        {
          goto LABEL_108;
        }
        v35 = 4130019;
        goto LABEL_107;
      }
      v39 = ReparseBuffer;
      if ( ReparseTag >= 0
        && (*(_QWORD *)&ReparseBuffer->SymbolicLinkReparseBuffer.SubstituteNameOffset != *((_QWORD *)IoStatus.Pointer + 1)
         || *((_QWORD *)&ReparseBuffer->GenericReparseBuffer + 1) != *((_QWORD *)IoStatus.Pointer + 2)) )
      {
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_115;
        }
        v36 = 4130030;
        goto LABEL_114;
      }
      v40 = v80;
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
          {
            goto LABEL_115;
          }
          v36 = 4130098;
          goto LABEL_114;
        }
        v40 = v80;
        v39 = ReparseBuffer;
LABEL_140:
        if ( v87[2] )
        {
          if ( !Bcb )
          {
            goto LABEL_145;
          }
          CcUnpinData(Bcb);
        }
        else
        {
          v87[2] = (unsigned int *)Bcb;
        }
        Bcb = 0LL;
LABEL_145:
        if ( v40 )
        {
          v41 = v85;
          NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v85 + 152), 0);
          if ( (*(_DWORD *)(*(_QWORD *)(v41 + 152) + 496LL) & 0x10000) != 0 )
          {
            if ( !NtfsStatusDebugFlags )
            {
LABEL_150:
              v76 = -1073741202;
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
          v48 = (__int64)Scb;
          if ( Scb && *((_QWORD *)Scb + 34) )
          {
            IoStatus = 0LL;
            CcFlushCache((PSECTION_OBJECT_POINTERS)(*((_QWORD *)Scb + 35) + 16LL), 0LL, 0, &IoStatus);
            NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&IoStatus.0);
          }
          NtfsDeleteReparsePointInternal((_LIST_ENTRY *)a1, v11, v40, 0, (__int64)v87);
          if ( v48 )
          {
            if ( *(_BYTE *)(v48 + 444) || (*(_DWORD *)(v48 + 496) & 1) != 0 )
            {
              *(_QWORD *)(v48 + 448) = 0LL;
            }
            v49 = *(_DWORD *)(v48 + 192);
            v50 = v49;
            if ( (v49 & 0x20000) != 0 && *(__int64 *)(v48 + 24) > 0 && *(__int64 *)(v48 + 448) > 0 )
            {
              if ( (v49 & 0x200) != 0 )
              {
                v50 = *(_DWORD *)(v48 + 192);
              }
              *(_QWORD *)(v48 + 448) = 0LL;
            }
            *(_QWORD *)(v48 + 24) = 0LL;
            if ( (v50 & 0x20000) == 0 || *(__int64 *)(v48 + 32) >= 0 )
            {
              goto LABEL_180;
            }
            v51 = 0LL;
            if ( *(__int64 *)(v48 + 448) <= 0 )
            {
              v51 = *(_QWORD *)(v48 + 448);
            }
            if ( v51 <= *(_QWORD *)(v48 + 40) )
            {
              goto LABEL_180;
            }
            v52 = *(_DWORD *)(v48 + 192);
            if ( (v52 & 0x20000) != 0 )
            {
              v53 = *(_QWORD *)(v48 + 448);
              if ( v53 < v51 )
              {
LABEL_178:
                *(_QWORD *)(v48 + 448) = v51;
                goto LABEL_179;
              }
              if ( *(_QWORD *)(v48 + 40) > v51 )
              {
                if ( *(_QWORD *)(*(_QWORD *)(v48 + 280) + 16LL) && v51 != 0x7FFFFFFFFFFFFFFFLL )
                {
                  v54 = (v51 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  if ( v54 < v53 )
                  {
                    *(_QWORD *)(v48 + 448) = v54;
                  }
                  goto LABEL_179;
                }
                goto LABEL_178;
              }
            }
LABEL_179:
            *(_QWORD *)(v48 + 40) = v51;
LABEL_180:
            *(_QWORD *)(v48 + 32) = 0LL;
            v55 = *(_DWORD *)(v48 + 192);
            if ( (v55 & 0x20000) != 0 )
            {
              v56 = *(_QWORD *)(v48 + 448);
              if ( v56 < 0 || *(__int64 *)(v48 + 40) > 0 && (!*(_QWORD *)(*(_QWORD *)(v48 + 280) + 16LL) || v56 > 0) )
              {
                *(_QWORD *)(v48 + 448) = 0LL;
              }
            }
            *(_QWORD *)(v48 + 40) = 0LL;
            *(_DWORD *)(v48 + 248) = 0;
            *(_DWORD *)(v48 + 496) |= 0x40u;
            NtfsDeleteInternalAttributeStream(a1, v48, 1, 0);
            v57 = a3;
            goto LABEL_196;
          }
          v57 = a3;
LABEL_196:
          v13 = v88;
          goto LABEL_207;
        }
        if ( v77 )
        {
          v58 = NtfsAddStructToRollbackList(a1, 1827, v11, 1);
          v59 = *((_DWORD *)v58 + 1);
          if ( (v59 & 0x2000) == 0 )
          {
            *((_BYTE *)v58 + 92) = *(_BYTE *)(v11 + 37);
            *((_DWORD *)v58 + 1) = v59 | 0x2000;
          }
          *(_BYTE *)(v11 + 37) = v81;
          NtfsUpdateStandardInformation((_LIST_ENTRY *)a1, v11, 0LL);
        }
        if ( *(_QWORD *)(a4 + 80) )
        {
          TxfChangeReparsePoint(a1, v11, v39, BufferLength, ReparseTag, (__int64 *)v87);
        }
        else
        {
          NtfsChangeAttributeValue((_LIST_ENTRY *)a1, v11, 0, v39, BufferLength, 1, 1, 0, 0, (__int64 *)v87);
          NtfsCleanupAttributeContext(v60, v87);
          v74 = 0;
          if ( *(_BYTE *)(a1 + 28) )
          {
            v57 = a3;
            NtfsPostUsnChangeWithOverrideOption(a1, a3, 0x100000, 0, 0LL, 0LL, 0LL);
            v61 = *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL);
            if ( v61 < 0 )
            {
              if ( NtfsStatusDebugFlags
                && (unsigned int)v61 < 0xFFFFFFED
                && v61 != -1073741802
                && (unsigned int)(v61 + 2147483643) > 1
                && v61 != -1073741807
                && v61 != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v61, 0x3F05F4u);
              }
              NtfsRaiseStatusInternal(a1, *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL), 0LL, 0LL, 4130292LL);
            }
            NtfsCheckpointCurrentTransaction(a1);
            goto LABEL_195;
          }
        }
        v57 = a3;
LABEL_195:
        v88 = 0;
        goto LABEL_196;
      }
      v40 = v80;
    }
    else
    {
      if ( !a5 )
      {
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_108;
        }
        v35 = 4130068;
        goto LABEL_107;
      }
      v40 = *(_DWORD *)IoStatus.Pointer;
    }
    v39 = ReparseBuffer;
    goto LABEL_140;
  }
  if ( !NtfsStatusDebugFlags )
  {
    goto LABEL_235;
  }
  v25 = v76;
  if ( (unsigned int)v76 >= 0xFFFFFFED
    || v76 == -1073741802
    || (unsigned int)(v76 + 2147483643) <= 1
    || v76 == -1073741807
    || v76 == -1073741608 )
  {
    goto LABEL_235;
  }
  v26 = 4129901;
LABEL_56:
  NtfsStatusTraceAndDebugInternal(0LL, v25, v26);
LABEL_235:
  v72 = Bcb;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v74 )
  {
    NtfsCleanupAttributeContext((__int64)v72, v87);
  }
  return (unsigned int)v76;
}
