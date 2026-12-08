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
  char v31; // al
  __int64 v32; // r9
  __int64 v33; // rcx
  unsigned int v34; // r8d
  unsigned int v35; // r8d
  int v36; // ecx
  __int64 v37; // r15
  PREPARSE_DATA_BUFFER v38; // rsi
  int v39; // r13d
  __int64 v40; // rsi
  unsigned int v41; // r8d
  _DWORD *v42; // rax
  int v43; // edx
  _WORD *v44; // rax
  int v45; // edx
  __int16 *Scb; // rax
  __int64 v47; // rsi
  int v48; // eax
  int v49; // r8d
  signed __int64 v50; // rcx
  int v51; // r8d
  signed __int64 v52; // r10
  signed __int64 v53; // r9
  int v54; // ecx
  __int64 v55; // r8
  __int64 v56; // r14
  _WORD *v57; // rax
  int v58; // edx
  __int64 v59; // rcx
  signed int v60; // edx
  __int64 v61; // rsi
  __int64 v62; // rcx
  _WORD *v63; // rax
  int v64; // edx
  int *v65; // rsi
  __int64 v66; // r8
  __int64 v67; // r9
  signed int v68; // edx
  int v69; // eax
  __int64 v70; // rcx
  PVOID v71; // rcx
  int v72; // [rsp+20h] [rbp-138h]
  char v73; // [rsp+70h] [rbp-E8h]
  NTSTATUS v74; // [rsp+74h] [rbp-E4h]
  int v75; // [rsp+74h] [rbp-E4h]
  bool v76; // [rsp+78h] [rbp-E0h] BYREF
  char v77; // [rsp+79h] [rbp-DFh]
  char v78[2]; // [rsp+7Ah] [rbp-DEh] BYREF
  int v79; // [rsp+7Ch] [rbp-DCh]
  int v80; // [rsp+80h] [rbp-D8h] BYREF
  PVOID Bcb; // [rsp+88h] [rbp-D0h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+90h] [rbp-C8h] BYREF
  int v83; // [rsp+A0h] [rbp-B8h] BYREF
  __int64 v84; // [rsp+A8h] [rbp-B0h]
  ULONGLONG v85[2]; // [rsp+B0h] [rbp-A8h] BYREF
  unsigned int *v86[19]; // [rsp+C0h] [rbp-98h] BYREF
  char v87; // [rsp+168h] [rbp+10h]

  v84 = *(_QWORD *)(a3 + 184);
  v11 = *(_QWORD *)(a3 + 176);
  v12 = *(_QWORD *)(a2 + 184);
  Bcb = 0LL;
  memset(v86, 0, 0x58uLL);
  v79 = 0;
  v73 = 0;
  v77 = 0;
  v87 = 1;
  v13 = 0;
  v80 = 0;
  if ( *(_BYTE *)(v84 + 778) < 2u )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000029C, 0x3F0332u);
    }
    return 3221226140LL;
  }
  v74 = FsRtlValidateReparsePointBuffer(BufferLength, ReparseBuffer);
  if ( v74 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)v74 < 0xFFFFFFED
      && v74 != STATUS_MORE_PROCESSING_REQUIRED
      && (unsigned int)(v74 + 2147483643) > 1
      && v74 != STATUS_END_OF_FILE
      && v74 != STATUS_CANT_WAIT )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v74, 0x3F0344u);
    }
    return (unsigned int)v74;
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
        v20 = NtfsEffectiveMode((PIRP)a2);
        if ( !NtfsPrivilegeCheck(35, v19, v20) )
        {
          if ( (dword_1C00A81B8 & 0x20000000) == 0 || (v21 = NtfsEffectiveMode((PIRP)a2), RtlIsSandboxedToken(v19, v21)) )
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
  v75 = v25;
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
    v75 = -1073741533;
    goto LABEL_235;
  }
  if ( *(_QWORD *)(v17 + 80) )
  {
    v75 = TxfSetupTransactionContextFromCcb(a1, *(PFILE_OBJECT *)(v17 + 112), 1, 0, 0LL);
    if ( v75 < 0 )
    {
      goto LABEL_235;
    }
    v17 = a4;
    v23 = a3;
  }
  v27 = *(_BYTE *)(v17 + 88);
  if ( v27 == 3 )
  {
    v76 = 0;
    if ( !FsRtlIsNonEmptyDirectoryReparsePointAllowed(ReparseTag) && !NtfsIsFileDeleteable((_LIST_ENTRY *)a1, v11, &v76) )
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_70:
        v75 = -1073741567;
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
    v78[0] = 0;
    if ( *(_DWORD *)(v23 + 248) == 128 && *(_WORD *)(v23 + 256) && (*(_DWORD *)(v11 + 176) & 0x30000000) != 0 )
    {
      if ( !FsRtlIsNonEmptyDirectoryReparsePointAllowed(ReparseTag)
        && !NtfsIsFileDeleteable((_LIST_ENTRY *)a1, v11, v78) )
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
        v75 = -1073741192;
        goto LABEL_235;
      }
    }
  }
  if ( (*(_DWORD *)(v11 + 176) & 0x40400) == 0 )
  {
    v29 = v77;
    if ( *(_WORD *)(v11 + 180) )
    {
      v29 = 1;
    }
    v77 = v29;
  }
  Feature_JunctionRedirectionTrust__private_ReportDeviceUsage();
  if ( ReparseTag != -1610612733 && ReparseTag != -1610612724
    || (LOBYTE(v30) = NtfsEffectiveMode((PIRP)a2),
        v75 = IoComputeRedirectionTrustLevel((unsigned int)(ReparseTag != -1610612733) + 1, v30, 0LL, (__int64)&v80),
        v75 >= 0) )
  {
    v76 = *(unsigned __int8 *)(v11 + 37) != v80;
    v73 = 1;
    v31 = NtfsLookupInFileRecord(
            (_LIST_ENTRY *)a1,
            v11,
            (int *)(v11 + 8),
            192LL,
            0LL,
            0LL,
            0,
            0LL,
            0,
            (unsigned __int64)v86);
    v33 = *(_DWORD *)(v11 + 176) & 0x400;
    if ( !v31 )
    {
      if ( (_DWORD)v33 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x108003F060ELL, v32, (_DWORD *)(v11 + 8), v11, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x108003F060ELL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x3F060Eu);
        }
        NtfsRaiseStatusInternal(a1, 0xC0000102, (__int64 *)(v11 + 8), v11, 4130318LL);
      }
      if ( a5 )
      {
        if ( *a5 )
        {
          v33 = 1LL;
          if ( (a7 & 1) == 0 )
          {
            if ( !NtfsStatusDebugFlags )
            {
              goto LABEL_108;
            }
            v34 = 4130331;
            goto LABEL_107;
          }
        }
      }
      v37 = a4;
      v56 = a3;
LABEL_207:
      if ( v87 )
      {
        if ( !v13 )
        {
          v61 = v84;
          NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v84 + 152), 0);
          if ( (*(_DWORD *)(*(_QWORD *)(v61 + 152) + 496LL) & 0x10000) != 0 )
          {
            if ( !NtfsStatusDebugFlags )
            {
              goto LABEL_150;
            }
            v41 = 4130353;
            goto LABEL_149;
          }
        }
        NtfsCleanupAttributeContext(v33, v86);
        memset(v86, 0, 0x58uLL);
        NtfsCreateReparsePointInternal(a1, v11, (char *)ReparseBuffer, BufferLength, ReparseTag, 0, v86);
        NtfsCleanupAttributeContext(v62, v86);
        v73 = 0;
        if ( v76 )
        {
          if ( *(_BYTE *)(a1 + 28) )
          {
            v63 = NtfsAddStructToRollbackList(a1, 1827, v11, 1);
            v64 = *((_DWORD *)v63 + 1);
            if ( (v64 & 0x2000) == 0 )
            {
              *((_BYTE *)v63 + 92) = *(_BYTE *)(v11 + 37);
              *((_DWORD *)v63 + 1) = v64 | 0x2000;
            }
          }
          *(_BYTE *)(v11 + 37) = v80;
        }
        if ( *(_QWORD *)(v37 + 80) )
        {
          v85[0] = 0LL;
          v85[0] = TxfWriteAttributeLogRecord(
                     a1,
                     (_QWORD *)v11,
                     192,
                     &NtfsEmptyString.Length,
                     ReparseBuffer,
                     BufferLength,
                     1,
                     1,
                     17);
          v65 = (int *)(v11 + 8);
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
            v66,
            v67,
            v72,
            0,
            ((*(_DWORD *)(v11 + 4) >> 20) & 1) == 0,
            (CLFS_LSN *)v85,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        else
        {
          v65 = (int *)(v11 + 8);
        }
        NtfsUpdateStandardInformation((_LIST_ENTRY *)a1, v11, 0LL);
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
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v68, 0x3F06A1u);
            }
            NtfsRaiseStatusInternal(a1, *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL), 0LL, 0LL, 4130465LL);
          }
          NtfsCheckpointCurrentTransaction(a1);
        }
        *(_DWORD *)(v11 + 184) |= 4u;
      }
      else
      {
        v65 = (int *)(v11 + 8);
      }
      v69 = *(_DWORD *)(v11 + 176);
      if ( (v69 & 0x40000) != 0 )
      {
        if ( v73 )
        {
          NtfsCleanupAttributeContext(0x40000LL, v86);
        }
        memset(v86, 0, 0x58uLL);
        if ( !NtfsLookupInFileRecord((_LIST_ENTRY *)a1, v11, v65, 208LL, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v86) )
        {
          *(_DWORD *)(v11 + 176) &= ~0x40000u;
          *(_DWORD *)(v11 + 184) |= 4u;
        }
        NtfsCleanupAttributeContext(v70, v86);
        v73 = 1;
      }
      else if ( v77 )
      {
        *(_DWORD *)(v11 + 176) = v69 | 0x40000;
      }
      if ( *(_BYTE *)(a1 + 28) )
      {
        NtfsUpdateFileTimestampsForChange(v11, v37, ~(*(_DWORD *)(v11 + 176) >> 6) & 0x400000);
      }
      goto LABEL_235;
    }
    v83 = 0;
    if ( !(_DWORD)v33 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x107003F049BLL, v32, (_DWORD *)(v11 + 8), v11, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x107003F049BLL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x3F049Bu);
      }
      NtfsRaiseStatusInternal(a1, 0xC0000102, (__int64 *)(v11 + 8), v11, 4129947LL);
    }
    IoStatus.Pointer = 0LL;
    NtfsMapAttributeValue((_LIST_ENTRY *)a1, v11, (PVOID *)&IoStatus, &v83, &Bcb, (__int64 *)v86);
    if ( a5 )
    {
      if ( *a5 != *(_DWORD *)IoStatus.Pointer )
      {
        if ( !NtfsStatusDebugFlags )
        {
LABEL_108:
          v75 = -1073741193;
          goto LABEL_235;
        }
        v34 = 4129994;
LABEL_107:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000277, v34);
        goto LABEL_108;
      }
      if ( *a5 >= 0 && (*a6 != *((_QWORD *)IoStatus.Pointer + 1) || a6[1] != *((_QWORD *)IoStatus.Pointer + 2)) )
      {
        if ( !NtfsStatusDebugFlags )
        {
LABEL_115:
          v75 = -1073741134;
          goto LABEL_235;
        }
        v35 = 4130006;
LABEL_114:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00002B2, v35);
        goto LABEL_115;
      }
    }
    v36 = *(_DWORD *)IoStatus.Pointer;
    v37 = a4;
    if ( *(_QWORD *)(a4 + 80) )
    {
      if ( ReparseTag != v36 )
      {
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_108;
        }
        v34 = 4130019;
        goto LABEL_107;
      }
      v38 = ReparseBuffer;
      if ( ReparseTag >= 0
        && (*(_QWORD *)&ReparseBuffer->SymbolicLinkReparseBuffer.SubstituteNameOffset != *((_QWORD *)IoStatus.Pointer + 1)
         || *((_QWORD *)&ReparseBuffer->GenericReparseBuffer + 1) != *((_QWORD *)IoStatus.Pointer + 2)) )
      {
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_115;
        }
        v35 = 4130030;
        goto LABEL_114;
      }
      v39 = v79;
      goto LABEL_140;
    }
    if ( ReparseTag == v36 )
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
          v35 = 4130098;
          goto LABEL_114;
        }
        v39 = v79;
        v38 = ReparseBuffer;
LABEL_140:
        if ( v86[2] )
        {
          if ( !Bcb )
          {
            goto LABEL_145;
          }
          CcUnpinData(Bcb);
        }
        else
        {
          v86[2] = (unsigned int *)Bcb;
        }
        Bcb = 0LL;
LABEL_145:
        if ( v39 )
        {
          v40 = v84;
          NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v84 + 152), 0);
          if ( (*(_DWORD *)(*(_QWORD *)(v40 + 152) + 496LL) & 0x10000) != 0 )
          {
            if ( !NtfsStatusDebugFlags )
            {
LABEL_150:
              v75 = -1073741202;
              goto LABEL_235;
            }
            v41 = 4130127;
LABEL_149:
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, v41);
            goto LABEL_150;
          }
          v42 = NtfsAddStructToRollbackList(a1, 1827, v11, 1);
          v43 = ~v42[11] & 0x400;
          v42[11] |= v43;
          v42[10] |= v43 & *(_DWORD *)(v11 + 176);
          v42[1] |= 0x10u;
          v44 = NtfsAddStructToRollbackList(a1, 1827, v11, 1);
          v45 = *((_DWORD *)v44 + 1);
          if ( (v45 & 0x40) == 0 )
          {
            *((_DWORD *)v44 + 22) = *(_DWORD *)(v11 + 180);
            *((_DWORD *)v44 + 1) = v45 | 0x40;
          }
          Scb = NtfsCreateScb(a1, v11, 192, &NtfsEmptyString, 1, 0LL, 0LL);
          v47 = (__int64)Scb;
          if ( Scb && *((_QWORD *)Scb + 34) )
          {
            IoStatus = 0LL;
            CcFlushCache((PSECTION_OBJECT_POINTERS)(*((_QWORD *)Scb + 35) + 16LL), 0LL, 0, &IoStatus);
            NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&IoStatus.0);
          }
          NtfsDeleteReparsePointInternal((_LIST_ENTRY *)a1, v11, v39, 0, (__int64)v86);
          if ( v47 )
          {
            if ( *(_BYTE *)(v47 + 444) || (*(_DWORD *)(v47 + 496) & 1) != 0 )
            {
              *(_QWORD *)(v47 + 448) = 0LL;
            }
            v48 = *(_DWORD *)(v47 + 192);
            v49 = v48;
            if ( (v48 & 0x20000) != 0 && *(__int64 *)(v47 + 24) > 0 && *(__int64 *)(v47 + 448) > 0 )
            {
              if ( (v48 & 0x200) != 0 )
              {
                v49 = *(_DWORD *)(v47 + 192);
              }
              *(_QWORD *)(v47 + 448) = 0LL;
            }
            *(_QWORD *)(v47 + 24) = 0LL;
            if ( (v49 & 0x20000) == 0 || *(__int64 *)(v47 + 32) >= 0 )
            {
              goto LABEL_180;
            }
            v50 = 0LL;
            if ( *(__int64 *)(v47 + 448) <= 0 )
            {
              v50 = *(_QWORD *)(v47 + 448);
            }
            if ( v50 <= *(_QWORD *)(v47 + 40) )
            {
              goto LABEL_180;
            }
            v51 = *(_DWORD *)(v47 + 192);
            if ( (v51 & 0x20000) != 0 )
            {
              v52 = *(_QWORD *)(v47 + 448);
              if ( v52 < v50 )
              {
LABEL_178:
                *(_QWORD *)(v47 + 448) = v50;
                goto LABEL_179;
              }
              if ( *(_QWORD *)(v47 + 40) > v50 )
              {
                if ( *(_QWORD *)(*(_QWORD *)(v47 + 280) + 16LL) && v50 != 0x7FFFFFFFFFFFFFFFLL )
                {
                  v53 = (v50 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  if ( v53 < v52 )
                  {
                    *(_QWORD *)(v47 + 448) = v53;
                  }
                  goto LABEL_179;
                }
                goto LABEL_178;
              }
            }
LABEL_179:
            *(_QWORD *)(v47 + 40) = v50;
LABEL_180:
            *(_QWORD *)(v47 + 32) = 0LL;
            v54 = *(_DWORD *)(v47 + 192);
            if ( (v54 & 0x20000) != 0 )
            {
              v55 = *(_QWORD *)(v47 + 448);
              if ( v55 < 0 || *(__int64 *)(v47 + 40) > 0 && (!*(_QWORD *)(*(_QWORD *)(v47 + 280) + 16LL) || v55 > 0) )
              {
                *(_QWORD *)(v47 + 448) = 0LL;
              }
            }
            *(_QWORD *)(v47 + 40) = 0LL;
            *(_DWORD *)(v47 + 248) = 0;
            *(_DWORD *)(v47 + 496) |= 0x40u;
            NtfsDeleteInternalAttributeStream(a1, v47, 1, 0);
            v56 = a3;
            goto LABEL_196;
          }
          v56 = a3;
LABEL_196:
          v13 = v87;
          goto LABEL_207;
        }
        if ( v76 )
        {
          v57 = NtfsAddStructToRollbackList(a1, 1827, v11, 1);
          v58 = *((_DWORD *)v57 + 1);
          if ( (v58 & 0x2000) == 0 )
          {
            *((_BYTE *)v57 + 92) = *(_BYTE *)(v11 + 37);
            *((_DWORD *)v57 + 1) = v58 | 0x2000;
          }
          *(_BYTE *)(v11 + 37) = v80;
          NtfsUpdateStandardInformation((_LIST_ENTRY *)a1, v11, 0LL);
        }
        if ( *(_QWORD *)(a4 + 80) )
        {
          TxfChangeReparsePoint(a1, v11, v38, BufferLength, ReparseTag, (__int64 *)v86);
        }
        else
        {
          NtfsChangeAttributeValue((_LIST_ENTRY *)a1, v11, 0, v38, BufferLength, 1, 1, 0, 0, (__int64 *)v86);
          NtfsCleanupAttributeContext(v59, v86);
          v73 = 0;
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
                NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v60, 0x3F05F4u);
              }
              NtfsRaiseStatusInternal(a1, *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL), 0LL, 0LL, 4130292LL);
            }
            NtfsCheckpointCurrentTransaction(a1);
            goto LABEL_195;
          }
        }
        v56 = a3;
LABEL_195:
        v87 = 0;
        goto LABEL_196;
      }
      v39 = v79;
    }
    else
    {
      if ( !a5 )
      {
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_108;
        }
        v34 = 4130068;
        goto LABEL_107;
      }
      v39 = *(_DWORD *)IoStatus.Pointer;
    }
    v38 = ReparseBuffer;
    goto LABEL_140;
  }
  if ( !NtfsStatusDebugFlags )
  {
    goto LABEL_235;
  }
  v25 = v75;
  if ( (unsigned int)v75 >= 0xFFFFFFED
    || v75 == -1073741802
    || (unsigned int)(v75 + 2147483643) <= 1
    || v75 == -1073741807
    || v75 == -1073741608 )
  {
    goto LABEL_235;
  }
  v26 = 4129901;
LABEL_56:
  NtfsStatusTraceAndDebugInternal(0LL, v25, v26);
LABEL_235:
  v71 = Bcb;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v73 )
  {
    NtfsCleanupAttributeContext((__int64)v71, v86);
  }
  return (unsigned int)v75;
}
