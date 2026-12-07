/*
 * XREFs of NtfsCommonSetEa
 * Callers:
 *     NtfsFsdDispatchSwitch
 *     NtfsFspDispatch
 * Callees:
 *     memmove
 *     memset
 *     NtfsAcquireFcbWithPaging
 *     NtfsBuildEaList
 *     NtfsCleanupAttributeContext
 *     NtfsCleanupTransaction
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsLookupInFileRecord
 *     NtfsMapExistingEas
 *     NtfsMapUserBuffer
 *     NtfsPostRequest
 *     NtfsReplaceFileEas
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTelemetryEA
 *     NtfsTelemetryGuard
 *     NtfsUpdateFileTimestampsForChange
 */

__int64 __fastcall NtfsCommonSetEa(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r15
  int v5; // eax
  ULONG_PTR *p_Information; // r13
  __int64 v7; // rax
  __int64 v8; // rbx
  SIZE_T Length; // r12
  _FILE_FULL_EA_INFORMATION *v10; // r15
  char v11; // cl
  unsigned __int16 *v12; // rdx
  unsigned int v13; // r13d
  PVOID v14; // rbx
  PFILE_FULL_EA_INFORMATION v15; // rbx
  __int64 NextEntryOffset; // r12
  unsigned int v17; // eax
  __int64 v18; // r9
  __int64 v19; // r15
  int v20; // ebx
  unsigned int v21; // r8d
  unsigned int v22; // r8d
  PVOID v23; // rcx
  unsigned int v24; // ebx
  unsigned int v26; // r8d
  unsigned int v27; // r8d
  NTSTATUS v28; // [rsp+50h] [rbp-108h]
  _DWORD *v29; // [rsp+58h] [rbp-100h] BYREF
  PVOID Bcb; // [rsp+60h] [rbp-F8h] BYREF
  SIZE_T NumberOfBytes[2]; // [rsp+68h] [rbp-F0h] BYREF
  PFILE_FULL_EA_INFORMATION EaBuffer; // [rsp+78h] [rbp-E0h]
  PVOID P; // [rsp+80h] [rbp-D8h]
  unsigned int v34; // [rsp+88h] [rbp-D0h]
  __int64 v35; // [rsp+90h] [rbp-C8h] BYREF
  __int64 v36; // [rsp+98h] [rbp-C0h] BYREF
  PVOID v37; // [rsp+A0h] [rbp-B8h]
  PFILE_FULL_EA_INFORMATION i; // [rsp+A8h] [rbp-B0h]
  _IO_STACK_LOCATION *v39; // [rsp+B0h] [rbp-A8h]
  _IRP *v40; // [rsp+B8h] [rbp-A0h]
  _QWORD v41[19]; // [rsp+C0h] [rbp-98h] BYREF
  _IRP *ErrorOffset; // [rsp+168h] [rbp+10h] BYREF
  int v43; // [rsp+170h] [rbp+18h] BYREF
  __int64 v44; // [rsp+178h] [rbp+20h] BYREF

  ErrorOffset = a2;
  v40 = a2;
  v35 = 0LL;
  v29 = 0LL;
  v44 = 0LL;
  v36 = 0LL;
  P = 0LL;
  v43 = 0;
  *(_OWORD *)NumberOfBytes = 0LL;
  EaBuffer = 0LL;
  Bcb = 0LL;
  memset(v41, 0, 0x58uLL);
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v39 = CurrentStackLocation;
  v5 = NtfsDecodeFileObject(
         a1,
         (__int64)CurrentStackLocation->FileObject,
         (__int64)&v35,
         &v29,
         (__int64)&v44,
         (__int64)&v36,
         1);
  p_Information = &a2->IoStatus.Information;
  a2->IoStatus.Information = 0LL;
  a2->IoStatus.Status = 0;
  if ( v36 && (*(_DWORD *)(v36 + 4) & 2) != 0 && (unsigned int)(v5 - 2) <= 1 )
  {
    v7 = *(_QWORD *)(v36 + 80);
    if ( v7 && *(_QWORD *)(v7 + 56) )
    {
      v24 = -1073741745;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000004F, 0xE028Fu);
      }
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_79;
      }
      v27 = 918165;
LABEL_78:
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v24, v27);
LABEL_79:
      NtfsExtendedCompleteRequestInternal(a1, a2, v24, a2 != 0LL, 0);
      return v24;
    }
    if ( (*(_DWORD *)(v35 + 4) & 0x2000000) != 0 )
    {
      v24 = -1073741662;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0xE029Fu);
      }
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_79;
      }
      v27 = 918176;
      goto LABEL_78;
    }
    if ( (*(_DWORD *)(a1 + 12) & 1) != 0 )
    {
      *(_DWORD *)(a1 + 4) |= 0x10000u;
      v8 = v44;
      NtfsAcquireFcbWithPaging(a1, (__int64)v29, v44, 8);
      v37 = 0LL;
      Length = CurrentStackLocation->Parameters.Read.Length;
      EaBuffer = 0LL;
      if ( (*(_DWORD *)(v8 + 496) & 0x10000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0xE02D2u);
        }
        v28 = STATUS_VOLUME_DISMOUNTED;
        goto LABEL_58;
      }
      v10 = (_FILE_FULL_EA_INFORMATION *)NtfsMapUserBuffer((__int64)a2, 16);
      v37 = v10;
      if ( (_DWORD)Length && a2->RequestorMode )
      {
        P = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), Length, 'EFtN');
        memmove(P, v10, Length);
        v10 = (_FILE_FULL_EA_INFORMATION *)P;
        v37 = P;
      }
      LODWORD(ErrorOffset) = 0;
      v28 = IoCheckEaBufferValidity(v10, Length, (PULONG)&ErrorOffset);
      if ( v28 < 0 )
      {
        *p_Information = (unsigned int)ErrorOffset;
        v20 = v28;
        if ( NtfsStatusDebugFlags
          && (unsigned int)v28 < 0xFFFFFFED
          && v28 != STATUS_MORE_PROCESSING_REQUIRED
          && v28 != STATUS_END_OF_FILE
          && (unsigned int)(v28 + 2147483643) > 1
          && v28 != STATUS_CANT_WAIT )
        {
          v22 = 918274;
LABEL_48:
          NtfsStatusTraceAndDebugInternal(0LL, v20, v22);
        }
      }
      else
      {
        if ( NtfsLookupInFileRecord(
               (_LIST_ENTRY *)a1,
               (__int64)v29,
               v29 + 2,
               208LL,
               0LL,
               0LL,
               0,
               0LL,
               0,
               (unsigned __int64)v41) )
        {
          v11 = 1;
          v12 = (unsigned __int16 *)(v41[0] + *(unsigned __int16 *)(v41[0] + 20LL));
        }
        else
        {
          v11 = 0;
          v12 = 0LL;
        }
        if ( !v11 )
        {
          LODWORD(NumberOfBytes[0]) = 0;
          WORD2(NumberOfBytes[0]) = 0;
          NumberOfBytes[1] = 0LL;
          EaBuffer = 0LL;
LABEL_22:
          v18 = (__int64)v10;
          v19 = v35;
          v20 = NtfsBuildEaList(
                  (__int64)&v43,
                  v35,
                  (__int64)NumberOfBytes,
                  v18,
                  v39->MinorFunction == 4,
                  p_Information,
                  &v43);
          v28 = v20;
          if ( v20 < 0 )
          {
            goto LABEL_28;
          }
          if ( (v43 & 6) != 0 && (v29[1] & 0x20100) != 0 )
          {
            v20 = -1073741401;
            if ( !NtfsStatusDebugFlags )
            {
              goto LABEL_34;
            }
            v21 = 918417;
          }
          else
          {
            if ( (v43 & 4) == 0 || (v29[44] & 0x10000000) == 0 )
            {
              NtfsReplaceFileEas((_LIST_ENTRY *)a1, (__int64)v29, (int *)NumberOfBytes, v43);
              *p_Information = 0LL;
              v20 = 0;
              v28 = 0;
              if ( NtfsTelemetryGuard(0x200u) )
              {
                NtfsTelemetryEA(v19, 1);
              }
              goto LABEL_28;
            }
            v20 = -1073740676;
            if ( !NtfsStatusDebugFlags )
            {
              goto LABEL_34;
            }
            v21 = 918428;
          }
          NtfsStatusTraceAndDebugInternal(0LL, v20, v21);
LABEL_34:
          v28 = v20;
          goto LABEL_28;
        }
        i = 0LL;
        LODWORD(v44) = 0;
        v13 = 0;
        v34 = 0;
        LODWORD(NumberOfBytes[0]) = *v12;
        WORD2(NumberOfBytes[0]) = v12[1];
        LODWORD(NumberOfBytes[1]) = *((_DWORD *)v12 + 1);
        v14 = NtfsMapExistingEas((_LIST_ENTRY *)a1, (__int64)v29, &Bcb, (_DWORD *)&NumberOfBytes[1] + 1);
        EaBuffer = (PFILE_FULL_EA_INFORMATION)ExAllocatePoolWithTag(
                                                (POOL_TYPE)(PoolType | 0x10),
                                                HIDWORD(NumberOfBytes[1]),
                                                'EFtN');
        memmove(EaBuffer, v14, HIDWORD(NumberOfBytes[1]));
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        v15 = EaBuffer;
        for ( i = EaBuffer; ; i = v15 )
        {
          NextEntryOffset = v15->NextEntryOffset;
          if ( !(_DWORD)NextEntryOffset )
          {
            break;
          }
          v17 = NextEntryOffset + v13;
          v13 = v17;
          if ( v17 >= HIDWORD(NumberOfBytes[1]) )
          {
            break;
          }
          v34 = v17;
          v15 = (PFILE_FULL_EA_INFORMATION)((char *)v15 + NextEntryOffset);
        }
        v15->NextEntryOffset = 0;
        v28 = IoCheckEaBufferValidity(EaBuffer, HIDWORD(NumberOfBytes[1]), (PULONG)&v44);
        v15->NextEntryOffset = NextEntryOffset;
        if ( v28 >= 0 )
        {
          p_Information = &a2->IoStatus.Information;
          goto LABEL_22;
        }
        v20 = v28;
        if ( NtfsStatusDebugFlags
          && (unsigned int)v28 < 0xFFFFFFED
          && v28 != STATUS_MORE_PROCESSING_REQUIRED
          && v28 != STATUS_END_OF_FILE
          && (unsigned int)(v28 + 2147483643) > 1
          && v28 != STATUS_CANT_WAIT )
        {
          v22 = 918373;
          goto LABEL_48;
        }
      }
LABEL_28:
      NtfsCleanupTransaction(a1, v20, 0);
      if ( v20 >= 0 )
      {
        NtfsUpdateFileTimestampsForChange((__int64)v29, v36, 0x400000);
      }
LABEL_58:
      if ( EaBuffer )
      {
        ExFreePoolWithTag(EaBuffer, 0);
      }
      v23 = Bcb;
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      NtfsCleanupAttributeContext((__int64)v23, v41);
      if ( P )
      {
        ExFreePoolWithTag(P, 0);
      }
      v24 = v28;
      if ( NtfsStatusDebugFlags
        && v28
        && v28 != STATUS_FSFILTER_OP_COMPLETED_SUCCESSFULLY
        && (unsigned int)(v28 - 298) > 1
        && (unsigned int)v28 < 0xFFFFFFED
        && v28 != STATUS_CANT_WAIT
        && v28 != STATUS_MORE_PROCESSING_REQUIRED
        && v28 != STATUS_END_OF_FILE
        && (unsigned int)(v28 + 2147483643) > 1
        && v28 != STATUS_PENDING )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v28, 0xE03EAu);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, v28, v40 != 0LL, v28 >= 0);
      return v24;
    }
    v24 = NtfsPostRequest((char *)a1, a2, 1, 0);
    if ( !NtfsStatusDebugFlags
      || v24 == 294
      || !v24
      || v24 - 298 <= 1
      || v24 >= 0xFFFFFFED
      || v24 == -1073741608
      || v24 == -1073741802
      || v24 == -1073741807
      || v24 + 2147483643 <= 1
      || v24 == 259 )
    {
      return v24;
    }
    v26 = 918187;
LABEL_72:
    NtfsStatusTraceAndDebugInternal(0LL, v24, v26);
    return v24;
  }
  v24 = -1073741811;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0xE0282u);
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    v26 = 918147;
    goto LABEL_72;
  }
  return v24;
}
