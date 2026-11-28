/*
 * XREFs of NtfsGetReparsePointValue @ 0x1C00EFE54
 * Callers:
 *     NtfsCommonCreate @ 0x1C00DD9E0 (NtfsCommonCreate.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C0107DA0 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsOverwriteAttr @ 0x1C0116200 (NtfsOverwriteAttr.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireSharedFcb @ 0x1C000E510 (NtfsAcquireSharedFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsTelemetryGuard @ 0x1C001DB30 (NtfsTelemetryGuard.c)
 *     Feature_JunctionRedirectionTrust__private_ReportDeviceUsage @ 0x1C0037430 (Feature_JunctionRedirectionTrust__private_ReportDeviceUsage.c)
 *     memmove @ 0x1C0037B40 (memmove.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005AB60 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAddScbToFspClose @ 0x1C00E2B80 (NtfsAddScbToFspClose.c)
 *     NtfsMoveFcbToDelayCloseTail @ 0x1C00EFD94 (NtfsMoveFcbToDelayCloseTail.c)
 *     TxfUseCurrentFileInfo @ 0x1C00F070C (TxfUseCurrentFileInfo.c)
 *     NtfsLookupOpenReparseEcp @ 0x1C00F15E0 (NtfsLookupOpenReparseEcp.c)
 *     NtfsMapAttributeValue @ 0x1C00F3710 (NtfsMapAttributeValue.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00FCEE0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsAccessCheck @ 0x1C0109C00 (NtfsAccessCheck.c)
 *     NtfsEffectiveMode @ 0x1C0113FA0 (NtfsEffectiveMode.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateScb @ 0x1C01357A0 (NtfsCreateScb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020FB20 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsTelemetryBadReparse @ 0x1C0270194 (NtfsTelemetryBadReparse.c)
 */

__int64 __fastcall NtfsGetReparsePointValue(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4, __int16 a5, char a6)
{
  char v9; // di
  __int64 v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // rsi
  int v13; // r9d
  SIZE_T v14; // rsi
  _DWORD *v15; // rcx
  unsigned int v16; // esi
  unsigned int v17; // r8d
  NTSTATUS v18; // ebx
  bool v19; // bl
  _REPARSE_DATA_BUFFER::$C8667184020B4409D6CC8003C9C8C18E *p_SymbolicLinkReparseBuffer; // r9
  __int64 v21; // r12
  bool v22; // r8
  __int64 v23; // rdi
  unsigned int v24; // ebx
  __int64 v25; // rdx
  signed int v26; // eax
  int v27; // ebx
  ULONG v28; // ebx
  PVOID PoolWithTag; // rax
  unsigned int *v30; // rbx
  unsigned int v31; // ecx
  unsigned int v32; // ecx
  _QWORD *v33; // rdi
  _QWORD *Scb; // rax
  PVOID v35; // rax
  char v37; // [rsp+50h] [rbp-D8h]
  char v38; // [rsp+51h] [rbp-D7h]
  _DWORD *v39; // [rsp+60h] [rbp-C8h]
  PVOID Bcb; // [rsp+68h] [rbp-C0h] BYREF
  ULONG BufferLength; // [rsp+70h] [rbp-B8h] BYREF
  PREPARSE_DATA_BUFFER v42; // [rsp+78h] [rbp-B0h]
  PREPARSE_DATA_BUFFER ReparseBuffer; // [rsp+80h] [rbp-A8h] BYREF
  PVOID Entry; // [rsp+88h] [rbp-A0h]
  PREPARSE_DATA_BUFFER v45; // [rsp+90h] [rbp-98h]
  _DWORD *v46; // [rsp+98h] [rbp-90h]
  _QWORD v47[17]; // [rsp+A0h] [rbp-88h] BYREF
  int ReparseTag; // [rsp+158h] [rbp+30h]

  v37 = 0;
  if ( !a6 || (v9 = 1, (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 16LL) & 0x200000) == 0) )
    v9 = 0;
  memset(v47, 0, 0x58uLL);
  ReparseBuffer = 0LL;
  BufferLength = 0;
  Bcb = 0LL;
  Entry = 0LL;
  if ( !(unsigned int)TxfUseCurrentFileInfo(a1, a4, 1LL, *(_QWORD *)(a2 + 184)) )
  {
    v10 = *(_QWORD *)(a4 + 320);
    if ( (*(_DWORD *)(v10 + 4) & 0x40000) != 0 )
    {
      v11 = *(_QWORD *)(*(_QWORD *)(v10 + 48) + 8LL);
      v39 = (_DWORD *)v11;
      NtfsAcquireSharedFcb(a1, v11, 0LL, 1);
      v37 = 1;
      if ( (*(_DWORD *)(v11 + 176) & 0x400) != 0 )
        goto LABEL_9;
      NtfsReleaseFcbEx(a1, v11, 0);
      v37 = 0;
    }
  }
  v39 = (_DWORD *)a4;
LABEL_9:
  v12 = (__int64)(v39 + 2);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, (_DWORD)v39, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v47) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 678761, v13, v12, (__int64)v39, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6B000A5B69LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xA5B69u);
    NtfsRaiseStatusInternal(a1, -1073741566, v12, (int)v39, 678761LL);
  }
  NtfsMapAttributeValue(
    a1,
    (_DWORD)v39,
    (unsigned int)&ReparseBuffer,
    (unsigned int)&BufferLength,
    (__int64)&Bcb,
    (__int64)v47);
  v14 = BufferLength;
  if ( BufferLength > 0x4000 )
  {
    if ( NtfsTelemetryGuard(0x200u) )
      NtfsTelemetryBadReparse(a4, 2147483653LL, (unsigned int)v14, 0LL);
    v16 = v9 == 0 ? 0xC0000278 : 0;
    if ( NtfsStatusDebugFlags
      && v16
      && v16 != 294
      && v16 - 298 > 1
      && v16 != -1073741802
      && v16 + 2147483643 > 1
      && v16 != -1073741807
      && v16 != 259
      && v16 != -1073741608 )
    {
      v17 = 678813;
LABEL_23:
      NtfsStatusTraceAndDebugInternal(0LL, v16, v17);
      goto LABEL_89;
    }
    goto LABEL_89;
  }
  v42 = ReparseBuffer;
  v45 = ReparseBuffer;
  v18 = FsRtlValidateReparsePointBuffer(BufferLength, ReparseBuffer);
  if ( v18 >= 0 )
  {
    v19 = 1;
    v46 = v39;
    if ( (v39[44] & 0x10000000) == 0
      || (v38 = 1, !(unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed(v42->ReparseTag)) )
    {
      v38 = 0;
    }
    p_SymbolicLinkReparseBuffer = (_REPARSE_DATA_BUFFER::$C8667184020B4409D6CC8003C9C8C18E *)&v42->SymbolicLinkReparseBuffer;
    if ( (unsigned int)v14 < (unsigned int)v42->ReparseDataLength + 24 )
      p_SymbolicLinkReparseBuffer = 0LL;
    NtfsLookupOpenReparseEcp(a1, a2, v42->ReparseTag, p_SymbolicLinkReparseBuffer);
    v21 = a2 + 216;
    v22 = v9 && (!*(_QWORD *)v21 || (*(_DWORD *)(*(_QWORD *)v21 + 20LL) & 0x40) == 0);
    v15 = *(_DWORD **)v21;
    if ( !*(_QWORD *)v21 )
    {
      if ( a6 )
        v19 = v38 == 0;
      goto LABEL_54;
    }
    v15[5] |= 1u;
    if ( a6 )
    {
      if ( v38 )
      {
        v15 = (_DWORD *)*(unsigned int *)(*(_QWORD *)v21 + 20LL);
        if ( ((unsigned __int8)v15 & 8) != 0 )
          goto LABEL_54;
      }
      else
      {
        v15 = (_DWORD *)*(unsigned int *)(*(_QWORD *)v21 + 20LL);
        if ( ((unsigned __int8)v15 & 0x20) != 0 )
          goto LABEL_54;
      }
      v19 = 0;
    }
LABEL_54:
    if ( v19 && !v22 )
    {
      v16 = 260;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0x104u, 0xA5C03u);
      if ( (*(_BYTE *)(a3[23] + 2LL) & 4) != 0 )
        a5 += *(_WORD *)(a2 + 68) - *(_WORD *)(a2 + 16);
      if ( !a5 && v45->ReparseTag == -1610612733 )
        NtfsAccessCheck(
          a1,
          a2,
          a4,
          0,
          (__int64)a3,
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 176) + 8LL) + 8LL) + 24LL),
          1,
          0,
          0);
      Feature_JunctionRedirectionTrust__private_ReportDeviceUsage();
      ReparseTag = v45->ReparseTag;
      if ( v45->ReparseTag == -1610612733 || v45->ReparseTag == -1610612724 )
      {
        if ( (*(_DWORD *)(a4 + 4) & 8) == 0 )
        {
          NtfsUpdateFcbInfoFromDisk(a1, 0LL, 0LL, a4, 0LL, 0LL);
          ReparseTag = v42->ReparseTag;
        }
        v23 = a2 + 16;
        if ( (*(_DWORD *)(a2 + 156) & 0x40) != 0 )
          v23 = 0LL;
        v24 = *(unsigned __int8 *)(a4 + 37);
        LOBYTE(v25) = NtfsEffectiveMode(a3);
        v26 = IoCheckRedirectionTrustLevel((unsigned int)(ReparseTag != -1610612733) + 1, v25, 0LL, v24, v23);
        v27 = v26;
        if ( v26 < 0 )
        {
          if ( NtfsStatusDebugFlags
            && (unsigned int)v26 < 0xFFFFFFED
            && v26 != -1073741802
            && (unsigned int)(v26 + 2147483643) > 1
            && v26 != -1073741807
            && v26 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(a1, v26, 0xA5C8Cu);
          }
          NtfsRaiseStatusInternal(a1, v27, 0, 0, 679052LL);
        }
      }
      v28 = BufferLength;
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, BufferLength, 0x4346744Eu);
      a3[20] = PoolWithTag;
      memmove(PoolWithTag, ReparseBuffer, v28);
      v30 = (unsigned int *)a3[20];
      *((_WORD *)v30 + 3) = a5;
      if ( !*(_BYTE *)(a1 + 28) && *v30 == -1610612724 )
      {
        v31 = v30[4];
        if ( (v46[44] & 0x10000000) != 0 )
          v32 = v31 | 0x80000000;
        else
          v32 = v31 | 0x40000000;
        v30[4] = v32;
        Feature_JunctionRedirectionTrust__private_ReportDeviceUsage();
        v30[4] |= *(unsigned __int8 *)(a4 + 37) << 28;
      }
      v15 = *(_DWORD **)v21;
      if ( *(_QWORD *)v21 && (int)v15[5] < 0 )
        *((_WORD *)v15 + 21) = a5;
      a3[7] = *v30;
      if ( v39[65] )
      {
        NtfsMoveFcbToDelayCloseTail((__int64)v39);
      }
      else if ( !v39[5] )
      {
        v33 = ExAllocateFromPagedLookasideList(&NtfsCloseEntryLookasideList);
        Entry = v33;
        if ( v33 )
        {
          Scb = (_QWORD *)NtfsCreateScb(a1, (_DWORD)v39, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
          NtfsAddScbToFspClose(a1, Scb, 1, 1, v33);
          Entry = 0LL;
        }
      }
      goto LABEL_89;
    }
    if ( *(_QWORD *)v21 && (*(_DWORD *)(*(_QWORD *)v21 + 20LL) & 0x80u) != 0 && a6 )
    {
      v35 = ExAllocatePoolWithTag((POOL_TYPE)528, v14, 0x4346744Eu);
      a3[20] = v35;
      memmove(v35, ReparseBuffer, v14);
      *(_WORD *)(a3[20] + 6LL) = 0;
    }
LABEL_88:
    v16 = 0;
    goto LABEL_89;
  }
  if ( NtfsTelemetryGuard(0x200u) )
    NtfsTelemetryBadReparse(a4, (unsigned int)v18, (unsigned int)v14, v42);
  if ( v9 )
    goto LABEL_88;
  v16 = v18;
  if ( NtfsStatusDebugFlags
    && (unsigned int)v18 < 0xFFFFFFED
    && v18 != -1073741802
    && (unsigned int)(v18 + 2147483643) > 1
    && v18 != -1073741807
    && v18 != -1073741608 )
  {
    v17 = 678853;
    goto LABEL_23;
  }
LABEL_89:
  if ( Entry )
    ExFreeToPagedLookasideList(&NtfsCloseEntryLookasideList, Entry);
  if ( v47[2] )
  {
    v15 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
  }
  else
  {
    v47[2] = Bcb;
    Bcb = 0LL;
  }
  NtfsCleanupAttributeContext(v15, v47);
  if ( v37 )
    NtfsReleaseFcbEx(a1, (__int64)v39, 0);
  return v16;
}
