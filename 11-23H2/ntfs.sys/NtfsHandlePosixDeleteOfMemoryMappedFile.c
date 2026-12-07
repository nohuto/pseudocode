/*
 * XREFs of NtfsHandlePosixDeleteOfMemoryMappedFile
 * Callers:
 *     NtfsSetDispositionInfo
 * Callees:
 *     memmove
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireSharedFcb
 *     NtfsBuildNormalizedNameWithTxfIsolation
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsHandlePosixDeleteOfMemoryMappedFile(_QWORD *a1, _QWORD *a2, __int64 a3)
{
  __int64 v6; // rbx
  PVOID PoolWithTag; // r12
  _WORD *v8; // r15
  int v9; // ecx
  int v10; // eax
  unsigned int v11; // esi
  char *v12; // rdi
  __int64 v13; // rax
  char *v14; // rdi
  unsigned int v15; // r8d
  char v17; // [rsp+80h] [rbp-A8h]
  UNICODE_STRING Destination; // [rsp+88h] [rbp-A0h] BYREF
  PVOID P; // [rsp+98h] [rbp-90h]
  char *v20; // [rsp+A0h] [rbp-88h]
  __int64 v21; // [rsp+A8h] [rbp-80h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+B0h] [rbp-78h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+E0h] [rbp-48h] BYREF
  NTSTATUS v25; // [rsp+140h] [rbp+18h]
  PVOID DeviceObject; // [rsp+148h] [rbp+20h]

  v6 = *(_QWORD *)(a3 + 24);
  v21 = v6;
  P = 0LL;
  IoStatusBlock = 0LL;
  memset(&ObjectAttributes, 0, 44);
  DeviceObject = (PVOID)(a2[23] - 384LL);
  *(_QWORD *)&Destination.Length = 0LL;
  Destination.Buffer = 0LL;
  v17 = 0;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)1536, 0x28uLL, 'ZftN');
  P = PoolWithTag;
  if ( !PoolWithTag )
  {
    if ( NtfsStatusDebugFlags )
    {
      v15 = 526687;
LABEL_11:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, v15);
    }
LABEL_12:
    v25 = STATUS_INSUFFICIENT_RESOURCES;
    goto LABEL_22;
  }
  NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(v6 + 176), v6, 0);
  v17 = 1;
  v8 = (_WORD *)(v6 + 640);
  if ( !*(_WORD *)(v6 + 640) )
  {
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v6 + 176), 0);
    NtfsAcquireExclusiveScbEx(a1, v6, 0);
    v17 = 1;
    if ( !*v8 )
    {
      NtfsBuildNormalizedNameWithTxfIsolation((__int64)a1, *(_QWORD *)(v6 + 176), v6, 0, 0LL, 0LL, (_OWORD *)(v6 + 640));
    }
  }
  v9 = (unsigned __int16)*v8 + *(unsigned __int16 *)(a2[23] + 7936LL);
  v10 = *(unsigned __int16 *)(a3 + 72);
  v11 = v9 + v10 + 2;
  if ( v11 <= 0xFFFE )
  {
    Destination.Length = 0;
    Destination.MaximumLength = v9 + v10 + 2;
    Destination.Buffer = (PWCH)ExAllocatePoolWithTag(PoolType, v11, '0ftN');
    if ( Destination.Buffer )
    {
      RtlAppendUnicodeStringToString(&Destination, (PCUNICODE_STRING)(a2[23] + 7936LL));
      v12 = (char *)Destination.Buffer + Destination.Length;
      v20 = v12;
      memmove(v12, *(const void **)(v6 + 648), (unsigned __int16)*v8);
      v13 = (unsigned __int16)*v8;
      v14 = &v12[v13];
      v20 = v14;
      if ( (_WORD)v13 == 2 )
      {
        LOWORD(v11) = v11 - 2;
      }
      else
      {
        *(_WORD *)v14 = 92;
        v14 += 2;
        v20 = v14;
      }
      memmove(v14, *(const void **)(a3 + 80), *(unsigned __int16 *)(a3 + 72));
      Destination.Length = v11;
      NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v6 + 176), 0);
      v17 = 0;
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      ObjectAttributes.ObjectName = &Destination;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v25 = IoCreateFileSpecifyDeviceObjectHint(
              (PHANDLE)PoolWithTag,
              DELETE,
              &ObjectAttributes,
              &IoStatusBlock,
              0LL,
              0x80u,
              FILE_SHARE_READ|FILE_SHARE_WRITE|FILE_SHARE_DELETE,
              FILE_OPEN,
              FILE_SYNCHRONOUS_IO_NONALERT|FILE_DELETE_ON_CLOSE,
              0LL,
              0,
              CreateFileTypeNone,
              0LL,
              0x101u,
              DeviceObject);
      if ( v25 < 0 )
      {
        v25 = STATUS_CANNOT_DELETE;
      }
      else
      {
        a2[78] = PoolWithTag;
        P = 0LL;
        MmForceSectionClosed((PSECTION_OBJECT_POINTERS)(a2[35] + 16LL), 1u);
      }
      goto LABEL_22;
    }
    if ( NtfsStatusDebugFlags )
    {
      v15 = 526750;
      goto LABEL_11;
    }
    goto LABEL_12;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000106, 0x80993u);
  }
  v25 = STATUS_NAME_TOO_LONG;
LABEL_22:
  if ( v17 )
  {
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v6 + 176), 0);
  }
  if ( Destination.Buffer )
  {
    ExFreePoolWithTag(Destination.Buffer, 0);
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( NtfsStatusDebugFlags
    && v25
    && v25 != STATUS_FSFILTER_OP_COMPLETED_SUCCESSFULLY
    && (unsigned int)(v25 - 298) > 1
    && (unsigned int)v25 < 0xFFFFFFED
    && v25 != STATUS_CANT_WAIT
    && v25 != STATUS_MORE_PROCESSING_REQUIRED
    && v25 != STATUS_END_OF_FILE
    && (unsigned int)(v25 + 2147483643) > 1
    && v25 != STATUS_PENDING )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v25, 0x80A0Au);
  }
  return (unsigned int)v25;
}
