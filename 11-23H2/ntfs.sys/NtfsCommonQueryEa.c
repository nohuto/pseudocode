/*
 * XREFs of NtfsCommonQueryEa
 * Callers:
 *     NtfsFsdDispatchSwitch
 *     NtfsFspDispatch
 * Callees:
 *     memmove
 *     memset
 *     NtfsAcquireSharedFcb
 *     NtfsCleanupAttributeContext
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsLookupInFileRecord
 *     NtfsMapExistingEas
 *     NtfsMapUserBuffer
 *     NtfsPrepareQueryEa
 *     NtfsQueryEaIndexSpecified
 *     NtfsQueryEaSimpleScan
 *     NtfsQueryEaUserEaList
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTelemetryEA
 */

__int64 __fastcall NtfsCommonQueryEa(_LIST_ENTRY *a1, PIRP a2)
{
  PVOID PoolWithTag; // rdi
  PFILE_OBJECT FileObject; // r14
  unsigned __int64 FsContext; // rax
  __int64 FsContext2; // r14
  __int64 v8; // r13
  int v9; // eax
  int v10; // edx
  unsigned int v11; // edi
  PUNICODE_STRING FileName; // rdx
  UCHAR Flags; // cl
  char v15; // r8
  char v16; // cl
  size_t v17; // rax
  bool v18; // al
  PVOID v19; // rdx
  __int64 *v20; // rax
  _OWORD *EaUserEaList; // rax
  IO_STATUS_BLOCK *p_IoStatus; // rcx
  unsigned int v23; // ecx
  _QWORD *v24; // rax
  NTSTATUS Status; // eax
  int v26; // r14d
  char v27; // [rsp+50h] [rbp-128h]
  char v28; // [rsp+51h] [rbp-127h]
  char v29; // [rsp+53h] [rbp-125h]
  int Ea; // [rsp+58h] [rbp-120h]
  unsigned int v31; // [rsp+58h] [rbp-120h]
  unsigned int NumberOfBytes; // [rsp+5Ch] [rbp-11Ch]
  bool NumberOfBytes_4; // [rsp+60h] [rbp-118h]
  PVOID P; // [rsp+68h] [rbp-110h]
  PVOID v35; // [rsp+70h] [rbp-108h] BYREF
  __int64 v36; // [rsp+78h] [rbp-100h] BYREF
  int v37; // [rsp+80h] [rbp-F8h] BYREF
  ULONG EaLength; // [rsp+84h] [rbp-F4h]
  __int64 v39; // [rsp+88h] [rbp-F0h]
  PVOID v40; // [rsp+90h] [rbp-E8h]
  __int64 *v41; // [rsp+98h] [rbp-E0h]
  __int64 v42; // [rsp+A0h] [rbp-D8h]
  __int128 v43; // [rsp+A8h] [rbp-D0h] BYREF
  void *v44; // [rsp+B8h] [rbp-C0h]
  __int64 v45; // [rsp+C0h] [rbp-B8h]
  ULONG Length; // [rsp+C8h] [rbp-B0h]
  unsigned int v47; // [rsp+CCh] [rbp-ACh]
  PUNICODE_STRING v48; // [rsp+D0h] [rbp-A8h]
  _QWORD v49[19]; // [rsp+E0h] [rbp-98h] BYREF
  unsigned __int64 HighLimit; // [rsp+188h] [rbp+10h] BYREF
  unsigned __int64 LowLimit; // [rsp+190h] [rbp+18h] BYREF
  _IO_STACK_LOCATION *CurrentStackLocation; // [rsp+198h] [rbp+20h]

  HighLimit = (unsigned __int64)a2;
  PoolWithTag = 0LL;
  P = 0LL;
  v44 = 0LL;
  v28 = 0;
  v40 = 0LL;
  v35 = 0LL;
  memset(v49, 0, 0x58uLL);
  v27 = 0;
  v42 = 0LL;
  v41 = 0LL;
  v36 = 0LL;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  FileObject = CurrentStackLocation->FileObject;
  FsContext = (unsigned __int64)FileObject->FsContext;
  LowLimit = FsContext;
  if ( FsContext )
  {
    v45 = *(_QWORD *)(FsContext + 184);
    FsContext2 = (__int64)FileObject->FsContext2;
    v8 = *(_QWORD *)(FsContext + 176);
    v39 = v8;
    v9 = *(_DWORD *)(v45 + 4);
    if ( (v9 & 1) == 0 && (!FsContext2 || *(_BYTE *)(FsContext2 + 88) != 4 || (v9 & 2) == 0) )
    {
      NtfsRaiseStatusInternal((__int64)a1, 0xC000026E, 0LL, 0LL, 0LL);
    }
    if ( FsContext2 )
    {
      v10 = *(unsigned __int8 *)(FsContext2 + 88);
    }
    else
    {
      v10 = 5;
    }
  }
  else
  {
    v45 = 0LL;
    FsContext2 = 0LL;
    v8 = 0LL;
    v39 = 0LL;
    v10 = 1;
  }
  Ea = NtfsPrepareQueryEa(FsContext2, v10);
  if ( Ea < 0 )
  {
    v11 = Ea;
    if ( NtfsStatusDebugFlags
      && (unsigned int)Ea < 0xFFFFFFED
      && Ea != -1073741802
      && (unsigned int)(Ea + 2147483643) > 1
      && Ea != -1073741807
      && Ea != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, Ea, 0xE012Du);
    }
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, Ea, a2 != 0LL, 0);
    return v11;
  }
  NtfsAcquireSharedFcb((__int64)a1, v8, LowLimit, 0);
  if ( (*(_DWORD *)(LowLimit + 496) & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0xE0144u);
    }
    v31 = -1073741202;
    goto LABEL_24;
  }
  Length = CurrentStackLocation->Parameters.Read.Length;
  NumberOfBytes = Length;
  FileName = CurrentStackLocation->Parameters.QueryDirectory.FileName;
  *(_QWORD *)&v43 = FileName;
  v48 = FileName;
  EaLength = CurrentStackLocation->Parameters.Create.EaLength;
  v47 = EaLength;
  Flags = CurrentStackLocation->Flags;
  v15 = Flags & 1;
  v29 = Flags & 1;
  LOBYTE(LowLimit) = (Flags & 2) != 0;
  v16 = Flags & 4;
  LOBYTE(CurrentStackLocation) = v16;
  if ( Length )
  {
    PoolWithTag = NtfsMapUserBuffer(a2, 16);
    P = PoolWithTag;
    v17 = Length;
    if ( a2->RequestorMode )
    {
      v44 = PoolWithTag;
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), Length, 'EFtN');
      P = PoolWithTag;
      v28 = 1;
      v17 = Length;
    }
    memset(PoolWithTag, 0, v17);
    v16 = (char)CurrentStackLocation;
    FileName = (PUNICODE_STRING)v43;
    v15 = v29;
  }
  if ( !FileName
    && *(_DWORD *)(FsContext2 + 36)
    && !v16
    && !v15
    && (*(_DWORD *)(v8 + 4) & 0x20100) == 0
    && *(_WORD *)(v8 + 34) != *(_WORD *)(FsContext2 + 34) )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000053, 0xE0180u);
    }
    v31 = -1073741741;
    goto LABEL_24;
  }
  v27 = 1;
  v37 = 0;
  NumberOfBytes_4 = 0;
  if ( NtfsLookupInFileRecord(a1, v8, (int *)(v8 + 8), 208LL, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v49) )
  {
    v42 = v49[0] + *(unsigned __int16 *)(v49[0] + 20LL);
    v41 = (__int64 *)v42;
    v18 = *(_DWORD *)(v42 + 4) != 0;
    NumberOfBytes_4 = v18;
  }
  else
  {
    v18 = 0;
  }
  if ( v18 )
  {
    v19 = NtfsMapExistingEas(a1, v8, &v35, &v37);
    v40 = v19;
    v18 = NumberOfBytes_4;
  }
  else
  {
    v19 = 0LL;
  }
  if ( v18 )
  {
    v20 = (__int64 *)v42;
  }
  else
  {
    v19 = 0LL;
    v40 = 0LL;
    v36 = 0LL;
    v20 = &v36;
    v41 = &v36;
  }
  if ( (_QWORD)v43 )
  {
    EaUserEaList = (_OWORD *)NtfsQueryEaUserEaList(
                               (__int64)&v43,
                               (__int64)v19,
                               (__int64)v20,
                               (__int64)PoolWithTag,
                               NumberOfBytes,
                               (unsigned int *)v43,
                               LowLimit);
LABEL_51:
    p_IoStatus = &a2->IoStatus;
    *(_OWORD *)&a2->IoStatus.Status = *EaUserEaList;
    goto LABEL_57;
  }
  if ( (_BYTE)CurrentStackLocation )
  {
    EaUserEaList = NtfsQueryEaIndexSpecified(
                     &v43,
                     FsContext2,
                     (__int64)v19,
                     (__int64)v20,
                     (__int64)PoolWithTag,
                     NumberOfBytes,
                     EaLength,
                     LowLimit);
    goto LABEL_51;
  }
  v23 = 0;
  if ( !v29 )
  {
    v23 = *(_DWORD *)(FsContext2 + 36);
  }
  v24 = NtfsQueryEaSimpleScan(
          &v43,
          FsContext2,
          (__int64)v19,
          (__int64)v20,
          (__int64)PoolWithTag,
          NumberOfBytes,
          LowLimit,
          v23);
  p_IoStatus = &a2->IoStatus;
  *(_OWORD *)&a2->IoStatus.Status = *(_OWORD *)v24;
  Status = a2->IoStatus.Status;
  if ( !Status || Status == STATUS_BUFFER_OVERFLOW )
  {
    *(_WORD *)(FsContext2 + 34) = *(_WORD *)(v8 + 34);
  }
LABEL_57:
  v26 = p_IoStatus->Status;
  v31 = p_IoStatus->Status;
  if ( NumberOfBytes && v44 )
  {
    memmove(v44, PoolWithTag, NumberOfBytes);
  }
  if ( v26 < 0 )
  {
    goto LABEL_66;
  }
  if ( (unsigned int)dword_1C00A70B8 > 5 )
  {
    HighLimit = 0LL;
    LowLimit = 0LL;
    IoGetStackLimits(&LowLimit, &HighLimit);
    if ( (unsigned __int64)&HighLimit - LowLimit >= 0x200 )
    {
      NtfsTelemetryEA(v45, 0);
      goto LABEL_66;
    }
    _InterlockedAdd(&dword_1C00A7D04, 1u);
  }
  else
  {
    _InterlockedAdd(&TelemetryGlobalData, 1u);
  }
LABEL_24:
  PoolWithTag = P;
LABEL_66:
  if ( v27 )
  {
    if ( v49[2] )
    {
      CcUnpinData((PVOID)v49[2]);
      v49[2] = 0LL;
    }
    if ( v49[5] )
    {
      CcUnpinData((PVOID)v49[5]);
      v49[5] = 0LL;
    }
    if ( v49[9] )
    {
      CcUnpinData((PVOID)v49[9]);
      v49[9] = 0LL;
    }
  }
  if ( v35 )
  {
    CcUnpinData(v35);
    v35 = 0LL;
  }
  NtfsReleaseFcbEx((__int64)a1, v8, 0);
  if ( v28 )
  {
    ExFreePoolWithTag(PoolWithTag, 0);
  }
  v11 = v31;
  if ( NtfsStatusDebugFlags
    && v31
    && v31 != 294
    && v31 - 298 > 1
    && v31 < 0xFFFFFFED
    && v31 != -1073741802
    && v31 + 2147483643 > 1
    && v31 != -1073741807
    && v31 != 259
    && v31 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(a1, v31, 0xE0225u);
  }
  NtfsExtendedCompleteRequestInternal((__int64)a1, a2, v31, a2 != 0LL, (v31 & 0x80000000) == 0);
  return v11;
}
