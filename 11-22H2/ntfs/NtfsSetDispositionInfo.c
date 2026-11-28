/*
 * XREFs of NtfsSetDispositionInfo @ 0x1C0126A00
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C0128BA0 (NtfsCommonSetInformation.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C000CEA0 (ClearFlagInterlocked.c)
 *     NtfsIsLinkDeleteable @ 0x1C0016990 (NtfsIsLinkDeleteable.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     SetFlagInterlocked @ 0x1C001D170 (SetFlagInterlocked.c)
 *     TxfAccessCheck @ 0x1C010D360 (TxfAccessCheck.c)
 *     NtfsEffectiveMode @ 0x1C0113FA0 (NtfsEffectiveMode.c)
 *     NtfsHandlePosixDeleteOfMemoryMappedFile @ 0x1C0169740 (NtfsHandlePosixDeleteOfMemoryMappedFile.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C0188440 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     TxfSetupTransactionForAuditing @ 0x1C027CE08 (TxfSetupTransactionForAuditing.c)
 *     FsLibTelemetryAddDeleteFileTableEntry @ 0x1C02ADE70 (FsLibTelemetryAddDeleteFileTableEntry.c)
 */

NTSTATUS __fastcall NtfsSetDispositionInfo(__int64 a1, _BYTE *a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // r14
  __int64 v7; // r9
  int v11; // edx
  __int64 v12; // rsi
  _BYTE *v13; // rax
  int v14; // edi
  int v15; // r12d
  _DWORD *v16; // r8
  bool v17; // r13
  __int64 v18; // rcx
  NTSTATUS result; // eax
  int v20; // eax
  char IsLinkDeleteable; // al
  volatile signed __int32 *v22; // rcx
  HANDLE v23; // rdi
  __int64 v24; // rax
  char v25; // di
  __int64 v26; // rcx
  signed int v27; // eax
  signed int v28; // edi
  __int16 v29; // r11
  unsigned int v30; // ebx
  unsigned int v31; // r8d
  unsigned int v32; // r8d
  int v33; // ecx
  unsigned int *v34; // rcx
  int v35; // edx
  unsigned int v36; // r8d
  struct _SECURITY_SUBJECT_CONTEXT *PoolWithTag; // rax
  __int64 v38; // rax
  __int64 v39; // r12
  PGENERIC_MAPPING FileObjectGenericMapping; // rax
  unsigned int *v41; // rcx
  __int64 v42; // rax
  __int64 v43; // rdx
  PEPROCESS CurrentProcess; // rax
  __int64 ProcessImageFileName; // rax
  __int64 v46; // r8
  _DWORD *v47; // rcx
  BOOLEAN GenerateOnClose[4]; // [rsp+80h] [rbp-1h] BYREF
  int v49; // [rsp+84h] [rbp+3h] BYREF
  int v50; // [rsp+88h] [rbp+7h] BYREF
  HANDLE Handle; // [rsp+90h] [rbp+Fh]
  char v53; // [rsp+F0h] [rbp+6Fh] BYREF

  v5 = a5;
  v7 = *(_QWORD *)(a3 + 184);
  GenerateOnClose[0] = 0;
  v11 = 2;
  v12 = *(_QWORD *)(a5 + 72);
  Handle = *(HANDLE *)(v7 + 32);
  if ( !v12 && (*(_DWORD *)(a5 + 4) & 2) != 0 )
  {
    v30 = -1073741811;
    if ( !NtfsStatusDebugFlags )
      return v30;
    v31 = 990772;
    goto LABEL_71;
  }
  v13 = *(_BYTE **)(a3 + 24);
  if ( *(_DWORD *)(v7 + 16) == 13 )
  {
    LOBYTE(v14) = (*v13 != 0) + 4;
  }
  else
  {
    v14 = *(_DWORD *)v13;
    if ( (*(_DWORD *)v13 & 0xFFFFFFE0) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v32 = 990804;
LABEL_89:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000BB, v32);
      }
      return -1073741637;
    }
  }
  v15 = v14 & 2;
  LODWORD(a5) = v15;
  if ( (v14 & 2) != 0 )
  {
    if ( !*(_QWORD *)(*(_QWORD *)(a4 + 184) + 200LL) )
    {
      v30 = -1073741156;
      if ( !NtfsStatusDebugFlags )
        return v30;
      v31 = 990812;
      goto LABEL_71;
    }
    if ( *(_QWORD *)(a1 + 392) )
    {
      v30 = -1072103423;
      if ( !NtfsStatusDebugFlags )
        return v30;
      v31 = 990816;
      goto LABEL_71;
    }
  }
  v16 = (_DWORD *)(v12 + 4);
  if ( v12 && (*v16 & 0x40) != 0 )
  {
    v30 = -1073741533;
    if ( !NtfsStatusDebugFlags )
      return v30;
    v31 = 990822;
    goto LABEL_71;
  }
  if ( (v14 & 1) == 0 )
  {
    if ( (v14 & 8) != 0 )
    {
      v35 = 0x40000;
      v34 = (unsigned int *)(v5 + 4);
      goto LABEL_95;
    }
    if ( (*(_DWORD *)(v5 + 4) & 2) != 0 )
    {
      if ( (*v16 & 1) != 0
        || (*(_BYTE *)(*(_QWORD *)(v12 + 192) + 65LL) & 3) != 0
        && (*(_DWORD *)(*(_QWORD *)(v12 + 48) + 4LL) & 0x20) != 0 )
      {
        ClearFlagInterlocked((_DWORD *)(v12 + 4), 1);
        ClearFlagInterlocked((_DWORD *)(v5 + 8), 0x10000);
        *(_WORD *)(*(_QWORD *)(a4 + 176) + 188LL) += v29;
        if ( (*(_BYTE *)(*(_QWORD *)(v12 + 192) + 65LL) & 3) != 0 )
          *(_DWORD *)(*(_QWORD *)(a4 + 176) + 4LL) &= ~0x20u;
        if ( *(_QWORD *)(a1 + 392) )
        {
          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a4 + 176) + 320LL) + 136LL), v29);
          ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 176) + 320LL) + 20LL);
          ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a4 + 176) + 320LL) + 136LL));
        }
        goto LABEL_67;
      }
      v47 = (_DWORD *)(v5 + 8);
      v11 = 0x10000;
    }
    else
    {
      v47 = (_DWORD *)(a4 + 192);
    }
    ClearFlagInterlocked(v47, v11);
LABEL_67:
    a2[73] = 0;
    return 0;
  }
  v17 = 0;
  if ( (v14 & 8) != 0 )
  {
    v33 = *(_DWORD *)(v5 + 4);
    if ( (v33 & 0x40000) == 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v32 = 990851;
        goto LABEL_89;
      }
      return -1073741637;
    }
    if ( (v33 & 2) != 0 )
    {
      v34 = (unsigned int *)(v5 + 8);
      v35 = 0x20000;
      if ( (v14 & 2) != 0 )
      {
        SetFlagInterlocked(v34, 0x20000u);
        return 0;
      }
LABEL_95:
      ClearFlagInterlocked(v34, v35);
    }
    return 0;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a4 + 176) + 176LL) & 1) != 0
    && (*(_BYTE *)(v7 + 2) & 0x40) == 0
    && (*(_DWORD *)(a1 + 428) & 0x80008) == 0 )
  {
    if ( (v14 & 0x10) == 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v36 = 990878;
LABEL_132:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000121, v36);
        return -1073741535;
      }
      return -1073741535;
    }
    if ( NtfsEffectiveMode(a3) == 1 && (*(_WORD *)(v5 + 104) & 0x310) == 0 )
    {
      v50 = 0;
      v49 = 0;
      if ( (*(_DWORD *)(a1 + 12) & 0x20) == 0 )
      {
        PoolWithTag = (struct _SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag(
                                                            (POOL_TYPE)(PoolType | 0x10),
                                                            0x20uLL,
                                                            0x4646744Eu);
        *(_DWORD *)(a1 + 12) |= 0x20u;
        *(_QWORD *)(a1 + 200) = PoolWithTag;
        SeCaptureSubjectContext(PoolWithTag);
      }
      v38 = *(_QWORD *)(a1 + 392);
      if ( v38 )
        v39 = *(_QWORD *)(v38 + 232);
      else
        v39 = 0LL;
      FileObjectGenericMapping = IoGetFileObjectGenericMapping();
      if ( !(unsigned __int8)TxfAccessCheck(
                               a1,
                               v39,
                               *(_QWORD *)(a4 + 176),
                               *(_QWORD *)(a1 + 200),
                               0,
                               0,
                               0x100u,
                               0,
                               0LL,
                               (unsigned __int64)FileObjectGenericMapping,
                               1,
                               (__int64)&v50,
                               0LL,
                               (__int64)&v49,
                               0LL) )
      {
        if ( NtfsStatusDebugFlags )
        {
          v36 = 990924;
          goto LABEL_132;
        }
        return -1073741535;
      }
      v15 = a5;
    }
  }
  v18 = *(_QWORD *)(a4 + 512);
  if ( !v18 )
    goto LABEL_148;
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v18 + 64) + 136LL), 1u);
  v26 = *(_QWORD *)(*(_QWORD *)(a4 + 512) + 112LL);
  if ( v26 )
    v17 = MmFlushImageSection((PSECTION_OBJECT_POINTERS)(*(_QWORD *)v26 + 16LL), MmFlushForDelete) == 0;
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a4 + 512) + 64LL) + 136LL));
  if ( !v17 )
  {
LABEL_148:
    if ( !MmFlushImageSection((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a4 + 280) + 16LL), MmFlushForDelete) )
      v17 = 1;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a4 + 176) + 4LL) & 0x100) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v36 = 990966;
      goto LABEL_132;
    }
    return -1073741535;
  }
  if ( Handle )
  {
    if ( (*(_DWORD *)(v5 + 4) & 0x8000) != 0 )
    {
      v30 = -1073741816;
      if ( !NtfsStatusDebugFlags )
        return v30;
      v31 = 990985;
      goto LABEL_71;
    }
    result = ObQueryObjectAuditingByHandle(Handle, GenerateOnClose);
    if ( result < 0 )
      return result;
  }
  if ( (*(_DWORD *)(v5 + 4) & 2) == 0 )
  {
    SetFlagInterlocked((unsigned int *)(a4 + 192), 2u);
LABEL_34:
    v23 = Handle;
    a2[73] = 1;
    if ( v23 && GenerateOnClose[0] )
    {
      v42 = *(_QWORD *)(a4 + 512);
      if ( v42 && (v43 = *(_QWORD *)(*(_QWORD *)(v42 + 64) + 24LL)) != 0 )
      {
        TxfSetupTransactionForAuditing(1LL, v43);
        SeDeleteObjectAuditAlarmWithTransaction(
          a2,
          v23,
          (GUID *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 512) + 64LL) + 24LL) + 256LL));
      }
      else
      {
        SeDeleteObjectAuditAlarm(a2, v23);
      }
    }
    if ( (*(_DWORD *)(v5 + 4) & 2) != 0 )
    {
      if ( v12 )
      {
        v24 = *(_QWORD *)(v12 + 24);
        if ( v24 )
        {
          v25 = *(_BYTE *)(*(_QWORD *)(v24 + 176) + 36LL);
          if ( (unsigned __int8)(v25 - 1) <= 6u )
          {
            CurrentProcess = IoGetCurrentProcess();
            ProcessImageFileName = PsGetProcessImageFileName(CurrentProcess);
            LOBYTE(v46) = v25;
            FsLibTelemetryAddDeleteFileTableEntry(*(_QWORD *)(a4 + 184) + 9648LL, ProcessImageFileName, v46);
          }
        }
      }
    }
    return 0;
  }
  v20 = *(_DWORD *)(v12 + 4);
  LOBYTE(a5) = 0;
  v53 = 0;
  if ( (v20 & 1) != 0
    || (*(_BYTE *)(*(_QWORD *)(v12 + 192) + 65LL) & 3) != 0 && (*(_DWORD *)(*(_QWORD *)(v12 + 48) + 4LL) & 0x20) != 0 )
  {
    v41 = (unsigned int *)(v5 + 8);
    if ( v15 )
      SetFlagInterlocked(v41, 0x10000u);
    else
      ClearFlagInterlocked(v41, 0x10000);
    goto LABEL_34;
  }
  IsLinkDeleteable = NtfsIsLinkDeleteable(a1, *(_QWORD *)(a4 + 176), (__int64)&v53, (bool *)&a5);
  if ( v17 )
  {
    if ( (_BYTE)a5 )
    {
      if ( IsLinkDeleteable && (v14 & 6) == 2 && (*(_WORD *)a4 != 1797 || !*(_QWORD *)(a4 + 624)) )
      {
        result = NtfsHandlePosixDeleteOfMemoryMappedFile(a1, a4, v12);
        if ( result < 0 )
          return result;
        goto LABEL_24;
      }
    }
    else if ( (v14 & 4) == 0 )
    {
      goto LABEL_23;
    }
    if ( *(_WORD *)a4 != 1797 || !*(_QWORD *)(a4 + 624) || !IsLinkDeleteable )
    {
      if ( NtfsStatusDebugFlags )
      {
        v36 = 991049;
        goto LABEL_132;
      }
      return -1073741535;
    }
    goto LABEL_24;
  }
LABEL_23:
  if ( !IsLinkDeleteable )
  {
    if ( !v53 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v36 = 991163;
        goto LABEL_132;
      }
      return -1073741535;
    }
    v30 = -1073741567;
    if ( !NtfsStatusDebugFlags )
      return v30;
    v31 = 991159;
LABEL_71:
    NtfsStatusTraceAndDebugInternal(0LL, v30, v31);
    return v30;
  }
LABEL_24:
  if ( !*(_QWORD *)(a1 + 392) )
  {
LABEL_25:
    --*(_WORD *)(*(_QWORD *)(a4 + 176) + 188LL);
    if ( (*(_DWORD *)(v12 + 4) & 1) == 0 )
      _InterlockedOr((volatile signed __int32 *)(v12 + 4), 1u);
    v22 = (volatile signed __int32 *)(v5 + 8);
    if ( v15 )
    {
      if ( (*v22 & 0x10000) == 0 )
        _InterlockedOr(v22, 0x10000u);
    }
    else
    {
      ClearFlagInterlocked(v22, 0x10000);
    }
    if ( (*(_BYTE *)(*(_QWORD *)(v12 + 192) + 65LL) & 3) != 0 )
      *(_DWORD *)(*(_QWORD *)(a4 + 176) + 4LL) |= 0x20u;
    if ( (*(_DWORD *)(*(_QWORD *)(a4 + 176) + 176LL) & 0x10000000) != 0 )
      FsRtlNotifyFilterChangeDirectoryLite(a4 + 752, a4 + 736, 0LL, 0LL, 0, 0LL, 0LL, 0LL, 0LL);
    goto LABEL_34;
  }
  v27 = TxfPrepareFileForPotentialTxLinkDelete(a1, v12);
  v28 = v27;
  if ( v27 >= 0 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a4 + 176) + 320LL) + 136LL), 1u);
    --*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 176) + 320LL) + 20LL);
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a4 + 176) + 320LL) + 136LL));
    goto LABEL_25;
  }
  if ( NtfsStatusDebugFlags
    && (unsigned int)v27 < 0xFFFFFFED
    && v27 != -1073741802
    && v27 != -1073741807
    && (unsigned int)(v27 + 2147483643) > 1
    && v27 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v27, 0xF1F6Cu);
  }
  return v28;
}
