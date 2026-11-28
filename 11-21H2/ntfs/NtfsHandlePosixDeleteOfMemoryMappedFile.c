/*
 * XREFs of NtfsHandlePosixDeleteOfMemoryMappedFile @ 0x1C00C50D4
 * Callers:
 *     NtfsSetDispositionInfo @ 0x1C0135E18 (NtfsSetDispositionInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C0009BE0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00CC12C (NtfsBuildNormalizedNameWithTxfIsolation.c)
 */

__int64 __fastcall NtfsHandlePosixDeleteOfMemoryMappedFile(_QWORD *a1, _QWORD *a2, __int64 a3)
{
  __int64 v6; // rbx
  PVOID PoolWithTag; // r12
  unsigned int v8; // r8d
  unsigned __int16 *v9; // r13
  unsigned __int16 v10; // dx
  int v11; // eax
  unsigned int v12; // esi
  char *v13; // rdi
  __int64 v14; // rax
  char *v15; // rdi
  char v17; // [rsp+80h] [rbp-B8h]
  _UNICODE_STRING Destination; // [rsp+88h] [rbp-B0h] BYREF
  PVOID P; // [rsp+98h] [rbp-A0h]
  char *v20; // [rsp+A0h] [rbp-98h]
  PVOID DeviceObject; // [rsp+A8h] [rbp-90h]
  __int64 v22; // [rsp+B0h] [rbp-88h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+B8h] [rbp-80h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+E8h] [rbp-50h] BYREF
  __int16 v25; // [rsp+148h] [rbp+10h]
  NTSTATUS v27; // [rsp+150h] [rbp+18h]

  v6 = *(_QWORD *)(a3 + 24);
  v22 = v6;
  P = 0LL;
  IoStatusBlock = 0LL;
  memset(&ObjectAttributes, 0, 44);
  DeviceObject = (PVOID)(a2[23] - 384LL);
  *(_QWORD *)&Destination.Length = 0LL;
  Destination.Buffer = 0LL;
  v17 = 0;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)1536, 0x28uLL, 0x5A66744Eu);
  P = PoolWithTag;
  if ( !PoolWithTag )
  {
    if ( !NtfsStatusDebugFlags )
    {
LABEL_5:
      v27 = -1073741670;
      goto LABEL_22;
    }
    v8 = 526687;
LABEL_4:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, v8);
    goto LABEL_5;
  }
  NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(v6 + 176), v6, 0);
  v17 = 1;
  v9 = (unsigned __int16 *)(v6 + 640);
  v10 = *(_WORD *)(v6 + 640);
  if ( !v10 )
  {
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v6 + 176), 0);
    NtfsAcquireExclusiveScbEx(a1, v6, 0);
    v17 = 1;
    v10 = *v9;
    if ( !*v9 )
    {
      NtfsBuildNormalizedNameWithTxfIsolation((_DWORD)a1, *(_QWORD *)(v6 + 176), v6, 0, 0LL, 0LL, v6 + 640);
      v10 = *(_WORD *)(v6 + 640);
    }
  }
  v11 = *(unsigned __int16 *)(a3 + 72) + *(unsigned __int16 *)(a2[23] + 7920LL) + v10;
  v25 = *(_WORD *)(a3 + 72) + *(_WORD *)(a2[23] + 7920LL) + v10;
  v12 = v11 + 2;
  if ( (unsigned int)(v11 + 2) <= 0xFFFE )
  {
    Destination.Length = 0;
    Destination.MaximumLength = v11 + 2;
    Destination.Buffer = (PWCH)ExAllocatePoolWithTag(PoolType, v12, 0x3066744Eu);
    if ( !Destination.Buffer )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_5;
      v8 = 526750;
      goto LABEL_4;
    }
    RtlAppendUnicodeStringToString(&Destination, (PCUNICODE_STRING)(a2[23] + 7920LL));
    v13 = (char *)Destination.Buffer + Destination.Length;
    v20 = v13;
    memmove(v13, *(const void **)(v6 + 648), *v9);
    v14 = *v9;
    v15 = &v13[v14];
    v20 = v15;
    if ( (_WORD)v14 == 2 )
    {
      LOWORD(v12) = v25;
    }
    else
    {
      *(_WORD *)v15 = 92;
      v15 += 2;
      v20 = v15;
    }
    memmove(v15, *(const void **)(a3 + 80), *(unsigned __int16 *)(a3 + 72));
    Destination.Length = v12;
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v6 + 176), 0);
    v17 = 0;
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = 576;
    ObjectAttributes.ObjectName = &Destination;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v27 = IoCreateFileSpecifyDeviceObjectHint(
            (PHANDLE)PoolWithTag,
            0x10000u,
            &ObjectAttributes,
            &IoStatusBlock,
            0LL,
            0x80u,
            7u,
            1u,
            0x1020u,
            0LL,
            0,
            CreateFileTypeNone,
            0LL,
            0x101u,
            DeviceObject);
    if ( v27 >= 0 )
    {
      a2[78] = PoolWithTag;
      P = 0LL;
      MmForceSectionClosed((PSECTION_OBJECT_POINTERS)(a2[35] + 16LL), 1u);
    }
    else
    {
      v27 = -1073741535;
    }
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000106, 0x80993u);
    v27 = -1073741562;
  }
LABEL_22:
  if ( v17 )
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v6 + 176), 0);
  if ( Destination.Buffer )
    ExFreePoolWithTag(Destination.Buffer, 0);
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( NtfsStatusDebugFlags
    && v27
    && v27 != 294
    && (unsigned int)(v27 - 298) > 1
    && (unsigned int)v27 < 0xFFFFFFED
    && v27 != -1073741802
    && (unsigned int)(v27 + 2147483643) > 1
    && v27 != -1073741807
    && v27 != 259
    && v27 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v27, 0x80A0Au);
  }
  return (unsigned int)v27;
}
