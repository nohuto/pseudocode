/*
 * XREFs of NtfsGetReparsePointValue
 * Callers:
 *     NtfsCommonCreate
 *     NtfsOpenAttributeInExistingFile
 *     NtfsOverwriteAttr
 * Callees:
 *     Feature_JunctionRedirectionTrust__private_ReportDeviceUsage
 *     memmove
 *     memset
 *     NtfsAccessCheck
 *     NtfsAcquireSharedFcb
 *     NtfsAddScbToFspClose
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsCreateScb
 *     NtfsEffectiveMode
 *     NtfsLookupInFileRecord
 *     NtfsLookupOpenReparseEcp
 *     NtfsMapAttributeValue
 *     NtfsMoveFcbToDelayCloseTail
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTelemetryBadReparse
 *     NtfsTelemetryGuard
 *     NtfsUpdateFcbInfoFromDisk
 *     TxfUseCurrentFileInfo
 */

__int64 __fastcall NtfsGetReparsePointValue(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4, __int16 a5, char a6)
{
  char v9; // di
  __int64 v10; // rcx
  __int64 v11; // rbx
  __int64 *v12; // rsi
  __int64 v13; // r9
  SIZE_T v14; // rsi
  __int64 v15; // rcx
  unsigned int v16; // esi
  unsigned int v17; // r8d
  NTSTATUS v18; // ebx
  bool v19; // bl
  int *v20; // r9
  __int64 *v21; // r12
  bool v22; // r8
  __int64 v23; // rdi
  unsigned int v24; // ebx
  __int64 v25; // rdx
  signed int v26; // eax
  unsigned int v27; // ebx
  ULONG v28; // ebx
  PVOID PoolWithTag; // rax
  unsigned int *v30; // rbx
  unsigned int v31; // ecx
  unsigned int v32; // ecx
  _QWORD *v33; // rdi
  __int16 *Scb; // rax
  PVOID v35; // rax
  char v37; // [rsp+50h] [rbp-D8h]
  char v38; // [rsp+51h] [rbp-D7h]
  int *v39; // [rsp+60h] [rbp-C8h]
  PVOID Bcb; // [rsp+68h] [rbp-C0h] BYREF
  ULONG BufferLength; // [rsp+70h] [rbp-B8h] BYREF
  int *v42; // [rsp+78h] [rbp-B0h]
  PREPARSE_DATA_BUFFER ReparseBuffer; // [rsp+80h] [rbp-A8h] BYREF
  PVOID Entry; // [rsp+88h] [rbp-A0h]
  PREPARSE_DATA_BUFFER v45; // [rsp+90h] [rbp-98h]
  int *v46; // [rsp+98h] [rbp-90h]
  __int64 v47[17]; // [rsp+A0h] [rbp-88h] BYREF
  int ReparseTag; // [rsp+158h] [rbp+30h]

  v37 = 0;
  if ( !a6 || (v9 = 1, (*(_DWORD *)(*(_QWORD *)(a2 + 176) + 16LL) & 0x200000) == 0) )
  {
    v9 = 0;
  }
  memset(v47, 0, 0x58uLL);
  ReparseBuffer = 0LL;
  BufferLength = 0;
  Bcb = 0LL;
  Entry = 0LL;
  if ( !TxfUseCurrentFileInfo(a1, a4, 1, *(_QWORD *)(a2 + 184)) )
  {
    v10 = *(_QWORD *)(a4 + 328);
    if ( (*(_DWORD *)(v10 + 4) & 0x40000) != 0 )
    {
      v11 = *(_QWORD *)(*(_QWORD *)(v10 + 48) + 8LL);
      v39 = (int *)v11;
      NtfsAcquireSharedFcb(a1, v11, 0LL, 1);
      v37 = 1;
      if ( (*(_DWORD *)(v11 + 176) & 0x400) != 0 )
      {
        goto LABEL_9;
      }
      NtfsReleaseFcbEx(a1, v11, 0);
      v37 = 0;
    }
  }
  v39 = (int *)a4;
LABEL_9:
  v12 = (__int64 *)(v39 + 2);
  if ( !NtfsLookupInFileRecord(
          (_LIST_ENTRY *)a1,
          (__int64)v39,
          v39 + 2,
          192LL,
          0LL,
          0LL,
          0,
          0LL,
          0,
          (unsigned __int64)v47) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x6B000A5B69LL, v13, v12, (__int64)v39, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6B000A5B69LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0xA5B69u);
    }
    NtfsRaiseStatusInternal(a1, 0xC0000102, v12, (__int64)v39, 678761LL);
  }
  NtfsMapAttributeValue((_LIST_ENTRY *)a1, (__int64)v39, (PVOID *)&ReparseBuffer, &BufferLength, &Bcb, v47);
  v14 = BufferLength;
  if ( BufferLength > 0x4000 )
  {
    if ( NtfsTelemetryGuard(0x200u) )
    {
      NtfsTelemetryBadReparse(a4, -2147483643, v14, 0LL);
    }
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
  v42 = (int *)ReparseBuffer;
  v45 = ReparseBuffer;
  v18 = FsRtlValidateReparsePointBuffer(BufferLength, ReparseBuffer);
  if ( v18 >= 0 )
  {
    v19 = 1;
    v46 = v39;
    if ( (v39[44] & 0x10000000) == 0 || (v38 = 1, !FsRtlIsNonEmptyDirectoryReparsePointAllowed(*v42)) )
    {
      v38 = 0;
    }
    v20 = v42 + 2;
    if ( (unsigned int)v14 < (unsigned int)*((unsigned __int16 *)v42 + 2) + 24 )
    {
      v20 = 0LL;
    }
    NtfsLookupOpenReparseEcp(a1, a2, *v42, v20);
    v21 = (__int64 *)(a2 + 216);
    v22 = v9 && (!*v21 || (*(_DWORD *)(*v21 + 20) & 0x40) == 0);
    v15 = *v21;
    if ( !*v21 )
    {
      if ( a6 )
      {
        v19 = v38 == 0;
      }
      goto LABEL_54;
    }
    *(_DWORD *)(v15 + 20) |= 1u;
    if ( a6 )
    {
      if ( v38 )
      {
        v15 = *(unsigned int *)(*v21 + 20);
        if ( (v15 & 8) != 0 )
        {
          goto LABEL_54;
        }
      }
      else
      {
        v15 = *(unsigned int *)(*v21 + 20);
        if ( (v15 & 0x20) != 0 )
        {
          goto LABEL_54;
        }
      }
      v19 = 0;
    }
LABEL_54:
    if ( v19 && !v22 )
    {
      v16 = 260;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0x104u, 0xA5C03u);
      }
      if ( (*(_BYTE *)(a3[23] + 2LL) & 4) != 0 )
      {
        a5 += *(_WORD *)(a2 + 68) - *(_WORD *)(a2 + 16);
      }
      if ( !a5 && v45->ReparseTag == -1610612733 )
      {
        NtfsAccessCheck(
          (_LIST_ENTRY *)a1,
          a2,
          (__int64 *)a4,
          0LL,
          (__int64)a3,
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 176) + 8LL) + 8LL) + 24LL),
          1,
          0,
          0);
      }
      Feature_JunctionRedirectionTrust__private_ReportDeviceUsage();
      ReparseTag = v45->ReparseTag;
      if ( v45->ReparseTag == -1610612733 || v45->ReparseTag == -1610612724 )
      {
        if ( (*(_DWORD *)(a4 + 4) & 8) == 0 )
        {
          NtfsUpdateFcbInfoFromDisk((_LIST_ENTRY *)a1, 0, 0, a4, 0LL, 0LL);
          ReparseTag = *v42;
        }
        v23 = a2 + 16;
        if ( (*(_DWORD *)(a2 + 156) & 0x40) != 0 )
        {
          v23 = 0LL;
        }
        v24 = *(unsigned __int8 *)(a4 + 37);
        LOBYTE(v25) = NtfsEffectiveMode((__int64)a3);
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
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v26, 0xA5C8Cu);
          }
          NtfsRaiseStatusInternal(a1, v27, 0LL, 0LL, 679052LL);
        }
      }
      v28 = BufferLength;
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, BufferLength, 'CFtN');
      a3[20] = PoolWithTag;
      memmove(PoolWithTag, ReparseBuffer, v28);
      v30 = (unsigned int *)a3[20];
      *((_WORD *)v30 + 3) = a5;
      if ( !*(_BYTE *)(a1 + 28) && *v30 == -1610612724 )
      {
        v31 = v30[4];
        if ( (v46[44] & 0x10000000) != 0 )
        {
          v32 = v31 | 0x80000000;
        }
        else
        {
          v32 = v31 | 0x40000000;
        }
        v30[4] = v32;
        Feature_JunctionRedirectionTrust__private_ReportDeviceUsage();
        v30[4] |= *(unsigned __int8 *)(a4 + 37) << 28;
      }
      v15 = *v21;
      if ( *v21 && *(int *)(v15 + 20) < 0 )
      {
        *(_WORD *)(v15 + 42) = a5;
      }
      a3[7] = *v30;
      if ( v39[67] )
      {
        NtfsMoveFcbToDelayCloseTail((__int64)v39);
      }
      else if ( !v39[5] )
      {
        v33 = ExAllocateFromPagedLookasideList(&NtfsCloseEntryLookasideList);
        Entry = v33;
        if ( v33 )
        {
          Scb = NtfsCreateScb(a1, (__int64)v39, 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
          NtfsAddScbToFspClose(a1, Scb, 1, 1, v33);
          Entry = 0LL;
        }
      }
      goto LABEL_89;
    }
    if ( *v21 && (*(_DWORD *)(*v21 + 20) & 0x80u) != 0 && a6 )
    {
      v35 = ExAllocatePoolWithTag((POOL_TYPE)528, v14, 'CFtN');
      a3[20] = v35;
      memmove(v35, ReparseBuffer, v14);
      *(_WORD *)(a3[20] + 6LL) = 0;
    }
LABEL_88:
    v16 = 0;
    goto LABEL_89;
  }
  if ( NtfsTelemetryGuard(0x200u) )
  {
    NtfsTelemetryBadReparse(a4, v18, v14, v42);
  }
  if ( v9 )
  {
    goto LABEL_88;
  }
  v16 = v18;
  if ( NtfsStatusDebugFlags
    && (unsigned int)v18 < 0xFFFFFFED
    && v18 != STATUS_MORE_PROCESSING_REQUIRED
    && (unsigned int)(v18 + 2147483643) > 1
    && v18 != STATUS_END_OF_FILE
    && v18 != STATUS_CANT_WAIT )
  {
    v17 = 678853;
    goto LABEL_23;
  }
LABEL_89:
  if ( Entry )
  {
    ExFreeToPagedLookasideList(&NtfsCloseEntryLookasideList, Entry);
  }
  if ( v47[2] )
  {
    v15 = (__int64)Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
  }
  else
  {
    v47[2] = (__int64)Bcb;
    Bcb = 0LL;
  }
  NtfsCleanupAttributeContext(v15, v47);
  if ( v37 )
  {
    NtfsReleaseFcbEx(a1, (__int64)v39, 0);
  }
  return v16;
}
