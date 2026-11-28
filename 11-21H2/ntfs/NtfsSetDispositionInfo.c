/*
 * XREFs of NtfsSetDispositionInfo @ 0x1C0135E18
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C0136A20 (NtfsCommonSetInformation.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C00083C0 (ClearFlagInterlocked.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     NtfsIsLinkDeleteable @ 0x1C001D2D0 (NtfsIsLinkDeleteable.c)
 *     NtfsHandlePosixDeleteOfMemoryMappedFile @ 0x1C00C50D4 (NtfsHandlePosixDeleteOfMemoryMappedFile.c)
 *     TxfAccessCheck @ 0x1C00DE810 (TxfAccessCheck.c)
 *     NtfsEffectiveMode @ 0x1C00E6870 (NtfsEffectiveMode.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C018699C (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     TxfSetupTransactionForAuditing @ 0x1C026F44C (TxfSetupTransactionForAuditing.c)
 *     FsLibTelemetryAddDeleteFileTableEntry @ 0x1C02A03E4 (FsLibTelemetryAddDeleteFileTableEntry.c)
 */

int __fastcall NtfsSetDispositionInfo(__int64 a1, _BYTE *a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // r14
  __int64 v7; // r9
  int v10; // edx
  __int64 v11; // rsi
  unsigned int v12; // ebx
  unsigned int v13; // r8d
  int result; // eax
  _BYTE *v15; // rax
  int v16; // edi
  int v17; // r12d
  unsigned int v18; // r8d
  bool v19; // r13
  int v20; // ecx
  unsigned int *v21; // rcx
  int v22; // edx
  unsigned int v23; // r8d
  struct _SECURITY_SUBJECT_CONTEXT *PoolWithTag; // rax
  __int64 v25; // rax
  __int64 v26; // r12
  PGENERIC_MAPPING FileObjectGenericMapping; // rax
  __int64 v28; // rcx
  __int64 v29; // rcx
  int v30; // eax
  char IsLinkDeleteable; // al
  signed int v32; // eax
  signed int v33; // edi
  volatile signed __int32 *v34; // rcx
  unsigned int *v35; // rcx
  HANDLE v36; // rdi
  __int64 v37; // rax
  __int64 v38; // rdx
  __int64 v39; // rax
  char v40; // di
  PEPROCESS CurrentProcess; // rax
  __int64 ProcessImageFileName; // rax
  __int64 v43; // r8
  _DWORD *v44; // rcx
  __int16 v45; // r10
  BOOLEAN GenerateOnClose[4]; // [rsp+80h] [rbp-1h] BYREF
  int v47; // [rsp+84h] [rbp+3h] BYREF
  int v48; // [rsp+88h] [rbp+7h] BYREF
  HANDLE Handle; // [rsp+90h] [rbp+Fh]
  char v51; // [rsp+F0h] [rbp+6Fh] BYREF

  v5 = a5;
  v7 = *(_QWORD *)(a3 + 184);
  GenerateOnClose[0] = 0;
  v10 = 2;
  v11 = *(_QWORD *)(a5 + 72);
  Handle = *(HANDLE *)(v7 + 32);
  if ( !v11 && (*(_DWORD *)(a5 + 4) & 2) != 0 )
  {
    v12 = -1073741811;
    if ( !NtfsStatusDebugFlags )
      return v12;
    v13 = 990773;
LABEL_5:
    NtfsStatusTraceAndDebugInternal(0LL, v12, v13);
    return v12;
  }
  v15 = *(_BYTE **)(a3 + 24);
  if ( *(_DWORD *)(v7 + 16) == 13 )
  {
    LOBYTE(v16) = (*v15 != 0) + 4;
  }
  else
  {
    v16 = *(_DWORD *)v15;
    if ( (*(_DWORD *)v15 & 0xFFFFFFE0) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v18 = 990805;
LABEL_28:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000BB, v18);
      }
      return -1073741637;
    }
  }
  v17 = v16 & 2;
  LODWORD(a5) = v17;
  if ( (v16 & 2) != 0 )
  {
    if ( !*(_QWORD *)(*(_QWORD *)(a4 + 184) + 200LL) )
    {
      v12 = -1073741156;
      if ( !NtfsStatusDebugFlags )
        return v12;
      v13 = 990813;
      goto LABEL_5;
    }
    if ( *(_QWORD *)(a1 + 384) )
    {
      v12 = -1072103423;
      if ( !NtfsStatusDebugFlags )
        return v12;
      v13 = 990817;
      goto LABEL_5;
    }
  }
  if ( v11 && (*(_DWORD *)(v11 + 4) & 0x40) != 0 )
  {
    v12 = -1073741533;
    if ( !NtfsStatusDebugFlags )
      return v12;
    v13 = 990823;
    goto LABEL_5;
  }
  if ( (v16 & 1) == 0 )
  {
    v21 = (unsigned int *)(v5 + 4);
    if ( (v16 & 8) != 0 )
    {
      v22 = 0x40000;
      goto LABEL_128;
    }
    if ( (*v21 & 2) != 0 )
    {
      if ( (*(_DWORD *)(v11 + 4) & 1) != 0
        || (*(_BYTE *)(*(_QWORD *)(v11 + 192) + 65LL) & 3) != 0
        && (*(_DWORD *)(*(_QWORD *)(v11 + 48) + 4LL) & 0x20) != 0 )
      {
        ClearFlagInterlocked((_DWORD *)(v11 + 4), 1);
        ClearFlagInterlocked((_DWORD *)(v5 + 8), 0x10000);
        *(_WORD *)(*(_QWORD *)(a4 + 176) + 188LL) += v45;
        if ( (*(_BYTE *)(*(_QWORD *)(v11 + 192) + 65LL) & 3) != 0 )
          *(_DWORD *)(*(_QWORD *)(a4 + 176) + 4LL) &= ~0x20u;
        if ( *(_QWORD *)(a1 + 384) )
        {
          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a4 + 176) + 320LL) + 136LL), v45);
          ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 176) + 320LL) + 20LL);
          ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a4 + 176) + 320LL) + 136LL));
        }
        goto LABEL_140;
      }
      v44 = (_DWORD *)(v5 + 8);
      v10 = 0x10000;
    }
    else
    {
      v44 = (_DWORD *)(a4 + 192);
    }
    ClearFlagInterlocked(v44, v10);
LABEL_140:
    a2[73] = 0;
    return 0;
  }
  v19 = 0;
  if ( (v16 & 8) != 0 )
  {
    v20 = *(_DWORD *)(v5 + 4);
    if ( (v20 & 0x40000) == 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v18 = 990852;
        goto LABEL_28;
      }
      return -1073741637;
    }
    if ( (v20 & 2) == 0 )
      return 0;
    v21 = (unsigned int *)(v5 + 8);
    v22 = 0x20000;
    if ( (v16 & 2) != 0 )
    {
      SetFlagInterlocked(v21, 0x20000u);
      return 0;
    }
LABEL_128:
    ClearFlagInterlocked(v21, v22);
    return 0;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a4 + 176) + 176LL) & 1) != 0
    && (*(_BYTE *)(v7 + 2) & 0x40) == 0
    && (*(_DWORD *)(a1 + 420) & 0x80008) == 0 )
  {
    if ( (v16 & 0x10) == 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v23 = 990879;
LABEL_109:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000121, v23);
        return -1073741535;
      }
      return -1073741535;
    }
    if ( NtfsEffectiveMode(a3) == 1 && (*(_WORD *)(v5 + 104) & 0x310) == 0 )
    {
      v48 = 0;
      v47 = 0;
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
      v25 = *(_QWORD *)(a1 + 384);
      if ( v25 )
        v26 = *(_QWORD *)(v25 + 232);
      else
        v26 = 0LL;
      FileObjectGenericMapping = IoGetFileObjectGenericMapping();
      if ( !(unsigned __int8)TxfAccessCheck(
                               a1,
                               v26,
                               *(_QWORD **)(a4 + 176),
                               *(_QWORD *)(a1 + 200),
                               0,
                               0,
                               0x100u,
                               0,
                               0LL,
                               (unsigned __int64)FileObjectGenericMapping,
                               1,
                               (__int64)&v48,
                               0LL,
                               &v47,
                               0LL) )
      {
        if ( NtfsStatusDebugFlags )
        {
          v23 = 990925;
          goto LABEL_109;
        }
        return -1073741535;
      }
      v17 = a5;
    }
  }
  v28 = *(_QWORD *)(a4 + 512);
  if ( !v28 )
    goto LABEL_144;
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v28 + 64) + 136LL), 1u);
  v29 = *(_QWORD *)(*(_QWORD *)(a4 + 512) + 112LL);
  if ( v29 )
    v19 = MmFlushImageSection((PSECTION_OBJECT_POINTERS)(*(_QWORD *)v29 + 16LL), MmFlushForDelete) == 0;
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a4 + 512) + 64LL) + 136LL));
  if ( !v19 )
  {
LABEL_144:
    if ( !MmFlushImageSection((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a4 + 280) + 16LL), MmFlushForDelete) )
      v19 = 1;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a4 + 176) + 4LL) & 0x100) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v23 = 990967;
      goto LABEL_109;
    }
    return -1073741535;
  }
  if ( !Handle )
    goto LABEL_64;
  if ( (*(_DWORD *)(v5 + 4) & 0x8000) != 0 )
  {
    v12 = -1073741816;
    if ( !NtfsStatusDebugFlags )
      return v12;
    v13 = 990986;
    goto LABEL_5;
  }
  result = ObQueryObjectAuditingByHandle(Handle, GenerateOnClose);
  if ( result >= 0 )
  {
LABEL_64:
    if ( (*(_DWORD *)(v5 + 4) & 2) == 0 )
    {
      SetFlagInterlocked((unsigned int *)(a4 + 192), 2u);
      goto LABEL_115;
    }
    v30 = *(_DWORD *)(v11 + 4);
    LOBYTE(a5) = 0;
    v51 = 0;
    if ( (v30 & 1) != 0
      || (*(_BYTE *)(*(_QWORD *)(v11 + 192) + 65LL) & 3) != 0 && (*(_DWORD *)(*(_QWORD *)(v11 + 48) + 4LL) & 0x20) != 0 )
    {
      v35 = (unsigned int *)(v5 + 8);
      if ( v17 )
        SetFlagInterlocked(v35, 0x10000u);
      else
        ClearFlagInterlocked(v35, 0x10000);
      goto LABEL_115;
    }
    IsLinkDeleteable = NtfsIsLinkDeleteable(a1, *(_QWORD *)(a4 + 176), (__int64)&v51, (bool *)&a5);
    if ( v19 )
    {
      if ( (_BYTE)a5 )
      {
        if ( IsLinkDeleteable && (v16 & 6) == 2 && (*(_WORD *)a4 != 1797 || !*(_QWORD *)(a4 + 624)) )
        {
          result = NtfsHandlePosixDeleteOfMemoryMappedFile((_QWORD *)a1, (_QWORD *)a4, v11);
          if ( result < 0 )
            return result;
          goto LABEL_83;
        }
        goto LABEL_71;
      }
      if ( (v16 & 4) != 0 )
      {
LABEL_71:
        if ( *(_WORD *)a4 != 1797 || !*(_QWORD *)(a4 + 624) || !IsLinkDeleteable )
        {
          if ( NtfsStatusDebugFlags )
          {
            v23 = 991050;
            goto LABEL_109;
          }
          return -1073741535;
        }
        goto LABEL_83;
      }
    }
    if ( !IsLinkDeleteable )
    {
      if ( v51 )
      {
        v12 = -1073741567;
        if ( !NtfsStatusDebugFlags )
          return v12;
        v13 = 991160;
        goto LABEL_5;
      }
      if ( !NtfsStatusDebugFlags )
        return -1073741535;
      v23 = 991164;
      goto LABEL_109;
    }
LABEL_83:
    if ( *(_QWORD *)(a1 + 384) )
    {
      v32 = TxfPrepareFileForPotentialTxLinkDelete(a1);
      v33 = v32;
      if ( v32 < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)v32 < 0xFFFFFFED
          && v32 != -1073741802
          && (unsigned int)(v32 + 2147483643) > 1
          && v32 != -1073741807
          && v32 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v32, 0xF1F6Du);
        }
        return v33;
      }
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a4 + 176) + 320LL) + 136LL), 1u);
      --*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 176) + 320LL) + 20LL);
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a4 + 176) + 320LL) + 136LL));
    }
    --*(_WORD *)(*(_QWORD *)(a4 + 176) + 188LL);
    if ( (*(_DWORD *)(v11 + 4) & 1) == 0 )
      _InterlockedOr((volatile signed __int32 *)(v11 + 4), 1u);
    v34 = (volatile signed __int32 *)(v5 + 8);
    if ( v17 )
    {
      if ( (*v34 & 0x10000) == 0 )
        _InterlockedOr(v34, 0x10000u);
    }
    else
    {
      ClearFlagInterlocked(v34, 0x10000);
    }
    if ( (*(_BYTE *)(*(_QWORD *)(v11 + 192) + 65LL) & 3) != 0 )
      *(_DWORD *)(*(_QWORD *)(a4 + 176) + 4LL) |= 0x20u;
    if ( (*(_DWORD *)(*(_QWORD *)(a4 + 176) + 176LL) & 0x10000000) != 0 )
      FsRtlNotifyFilterChangeDirectoryLite(a4 + 752, a4 + 736, 0LL, 0LL, 0, 0LL, 0LL, 0LL, 0LL);
LABEL_115:
    v36 = Handle;
    a2[73] = 1;
    if ( v36 && GenerateOnClose[0] )
    {
      v37 = *(_QWORD *)(a4 + 512);
      if ( v37 && (v38 = *(_QWORD *)(*(_QWORD *)(v37 + 64) + 24LL)) != 0 )
      {
        TxfSetupTransactionForAuditing(1LL, v38);
        SeDeleteObjectAuditAlarmWithTransaction(
          a2,
          v36,
          (GUID *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 512) + 64LL) + 24LL) + 256LL));
      }
      else
      {
        SeDeleteObjectAuditAlarm(a2, v36);
      }
    }
    if ( (*(_DWORD *)(v5 + 4) & 2) != 0 )
    {
      if ( v11 )
      {
        v39 = *(_QWORD *)(v11 + 24);
        if ( v39 )
        {
          v40 = *(_BYTE *)(*(_QWORD *)(v39 + 176) + 36LL);
          if ( (unsigned __int8)(v40 - 1) <= 6u )
          {
            CurrentProcess = IoGetCurrentProcess();
            ProcessImageFileName = PsGetProcessImageFileName(CurrentProcess);
            LOBYTE(v43) = v40;
            FsLibTelemetryAddDeleteFileTableEntry(*(_QWORD *)(a4 + 184) + 9624LL, ProcessImageFileName, v43);
          }
        }
      }
    }
    return 0;
  }
  return result;
}
