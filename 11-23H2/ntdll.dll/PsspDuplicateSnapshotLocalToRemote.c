/*
 * XREFs of PsspDuplicateSnapshotLocalToRemote
 * Callers:
 *     PssNtDuplicateSnapshot
 * Callees:
 *     __security_check_cookie
 *     Feature_2838281531__private_IsEnabledDeviceUsage
 *     Feature_3213038904__private_IsEnabledDeviceUsage
 *     memset$thunk$772440563353939046
 *     NtWriteVirtualMemory
 *     PssNtFreeSnapshot
 *     PssValidateSnapshotDescriptor
 *     ZwAllocateVirtualMemory
 *     ZwDuplicateObject
 *     ZwFreeVirtualMemory
 */

__int64 __fastcall PsspDuplicateSnapshotLocalToRemote(
        __int64 *SnapshotHandle,
        HANDLE SourceProcessHandle,
        PVOID *a3,
        int a4)
{
  __int64 result; // rax
  unsigned __int64 v7; // r12
  unsigned int v8; // r15d
  __int64 *v9; // rax
  _BYTE *v10; // rcx
  __int64 v11; // rdx
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  void *v19; // rdx
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  __int64 v26; // rax
  NTSTATUS v27; // ebx
  unsigned int v28; // r14d
  void *v29; // rdx
  void *v30; // rdx
  void *v31; // rdx
  void *v32; // rdx
  void *v33; // rdx
  void *v34; // rdx
  NTSTATUS v35; // eax
  void *v36; // r8
  PVOID BaseAddress; // [rsp+40h] [rbp-C0h] BYREF
  int v38; // [rsp+48h] [rbp-B8h]
  ULONG_PTR RegionSize; // [rsp+50h] [rbp-B0h] BYREF
  PVOID *v40; // [rsp+58h] [rbp-A8h]
  _BYTE Buffer[4]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v42; // [rsp+64h] [rbp-9Ch]
  char *v43; // [rsp+180h] [rbp+80h]
  HANDLE TargetHandle; // [rsp+3C8h] [rbp+2C8h] BYREF
  HANDLE v45; // [rsp+3E0h] [rbp+2E0h] BYREF
  PVOID v46; // [rsp+3E8h] [rbp+2E8h]
  HANDLE v47; // [rsp+3F8h] [rbp+2F8h] BYREF
  HANDLE v48; // [rsp+410h] [rbp+310h] BYREF
  HANDLE v49; // [rsp+430h] [rbp+330h] BYREF
  HANDLE SourceHandle; // [rsp+450h] [rbp+350h] BYREF
  HANDLE v51; // [rsp+4C8h] [rbp+3C8h] BYREF

  v38 = a4;
  v40 = a3;
  if ( (unsigned int)Feature_2838281531__private_IsEnabledDeviceUsage() )
  {
    result = PssValidateSnapshotDescriptor(SnapshotHandle);
    if ( (int)result < 0 )
    {
      return result;
    }
  }
  BaseAddress = 0LL;
  memset_thunk_772440563353939046(Buffer, 0, 0x478uLL);
  v7 = (unsigned __int64)*((unsigned int *)SnapshotHandle + 222) << 6;
  if ( v7 > 0xFFFFFFFF || (v8 = v7 + 1144, (unsigned int)(v7 + 1144) < 0x478) )
  {
    v27 = STATUS_INTEGER_OVERFLOW;
LABEL_35:
    if ( SourceHandle )
    {
      ZwDuplicateObject(SourceProcessHandle, SourceHandle, 0LL, 0LL, 0, 0, 1u);
    }
    if ( v49 )
    {
      ZwDuplicateObject(SourceProcessHandle, v49, 0LL, 0LL, 0, 0, 1u);
    }
    if ( v47 )
    {
      ZwDuplicateObject(SourceProcessHandle, v47, 0LL, 0LL, 0, 0, 1u);
    }
    if ( v48 )
    {
      ZwDuplicateObject(SourceProcessHandle, v48, 0LL, 0LL, 0, 0, 1u);
    }
    if ( v45 )
    {
      ZwDuplicateObject(SourceProcessHandle, v45, 0LL, 0LL, 0, 0, 1u);
    }
    if ( TargetHandle )
    {
      ZwDuplicateObject(SourceProcessHandle, TargetHandle, 0LL, 0LL, 0, 0, 1u);
    }
    if ( v51 )
    {
      ZwDuplicateObject(SourceProcessHandle, v51, 0LL, 0LL, 0, 0, 1u);
    }
    goto LABEL_49;
  }
  v9 = SnapshotHandle;
  v10 = Buffer;
  v11 = 8LL;
  do
  {
    v12 = *((_OWORD *)v9 + 1);
    *(_OWORD *)v10 = *(_OWORD *)v9;
    v13 = *((_OWORD *)v9 + 2);
    *((_OWORD *)v10 + 1) = v12;
    v14 = *((_OWORD *)v9 + 3);
    *((_OWORD *)v10 + 2) = v13;
    v15 = *((_OWORD *)v9 + 4);
    *((_OWORD *)v10 + 3) = v14;
    v16 = *((_OWORD *)v9 + 5);
    *((_OWORD *)v10 + 4) = v15;
    v17 = *((_OWORD *)v9 + 6);
    *((_OWORD *)v10 + 5) = v16;
    v18 = *((_OWORD *)v9 + 7);
    v9 += 16;
    *((_OWORD *)v10 + 6) = v17;
    v10 += 128;
    *((_OWORD *)v10 - 1) = v18;
    --v11;
  }
  while ( v11 );
  v19 = (void *)SnapshotHandle[109];
  v20 = *((_OWORD *)v9 + 1);
  *(_OWORD *)v10 = *(_OWORD *)v9;
  v21 = *((_OWORD *)v9 + 2);
  *((_OWORD *)v10 + 1) = v20;
  v22 = *((_OWORD *)v9 + 3);
  *((_OWORD *)v10 + 2) = v21;
  v23 = *((_OWORD *)v9 + 4);
  *((_OWORD *)v10 + 3) = v22;
  v24 = *((_OWORD *)v9 + 5);
  *((_OWORD *)v10 + 4) = v23;
  v25 = *((_OWORD *)v9 + 6);
  v26 = v9[14];
  *((_OWORD *)v10 + 5) = v24;
  *((_OWORD *)v10 + 6) = v25;
  *((_QWORD *)v10 + 14) = v26;
  TargetHandle = 0LL;
  v45 = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  SourceHandle = 0LL;
  v51 = 0LL;
  if ( v19 )
  {
    v27 = ZwDuplicateObject((HANDLE)0xFFFFFFFFFFFFFFFFLL, v19, SourceProcessHandle, &TargetHandle, 0, 0, 2u);
    v28 = v7 + 1144;
    if ( v27 < 0 )
    {
      goto LABEL_33;
    }
  }
  v29 = (void *)SnapshotHandle[112];
  if ( v29 )
  {
    v27 = ZwDuplicateObject((HANDLE)0xFFFFFFFFFFFFFFFFLL, v29, SourceProcessHandle, &v45, 0, 0, 2u);
    v28 = v7 + 1144;
    if ( v27 < 0 )
    {
      goto LABEL_33;
    }
  }
  v30 = (void *)SnapshotHandle[115];
  if ( v30 )
  {
    v27 = ZwDuplicateObject((HANDLE)0xFFFFFFFFFFFFFFFFLL, v30, SourceProcessHandle, &v47, 0, 0, 2u);
    v28 = v7 + 1144;
    if ( v27 < 0 )
    {
      goto LABEL_33;
    }
  }
  v31 = (void *)SnapshotHandle[118];
  if ( v31 )
  {
    v27 = ZwDuplicateObject((HANDLE)0xFFFFFFFFFFFFFFFFLL, v31, SourceProcessHandle, &v48, 0, 0, 2u);
    v28 = v7 + 1144;
    if ( v27 < 0 )
    {
      goto LABEL_33;
    }
  }
  v32 = (void *)SnapshotHandle[122];
  if ( v32 )
  {
    v27 = ZwDuplicateObject((HANDLE)0xFFFFFFFFFFFFFFFFLL, v32, SourceProcessHandle, &v49, 0, 0, 2u);
    v28 = v7 + 1144;
    if ( v27 < 0 )
    {
      goto LABEL_33;
    }
  }
  v33 = (void *)SnapshotHandle[126];
  if ( v33 )
  {
    v27 = ZwDuplicateObject((HANDLE)0xFFFFFFFFFFFFFFFFLL, v33, SourceProcessHandle, &SourceHandle, 0, 0, 2u);
    v28 = v7 + 1144;
    if ( v27 < 0 )
    {
      goto LABEL_33;
    }
  }
  v34 = (void *)SnapshotHandle[141];
  if ( v34 )
  {
    v27 = ZwDuplicateObject((HANDLE)0xFFFFFFFFFFFFFFFFLL, v34, SourceProcessHandle, &v51, 0, 0, 2u);
    v28 = v7 + 1144;
    if ( v27 < 0 )
    {
      goto LABEL_33;
    }
  }
  BaseAddress = 0LL;
  RegionSize = v8;
  v27 = ZwAllocateVirtualMemory(SourceProcessHandle, &BaseAddress, 0LL, &RegionSize, 0x1000u, 4u);
  v28 = v7 + 1144;
  if ( v27 < 0 )
  {
    goto LABEL_33;
  }
  v42 = v42 & 0xFFFFFFF8 | 1;
  if ( SnapshotHandle[113] )
  {
    v46 = (char *)BaseAddress + 1144;
  }
  if ( *((_WORD *)SnapshotHandle + 140) )
  {
    v43 = (char *)BaseAddress + 296;
  }
  v35 = (unsigned int)Feature_3213038904__private_IsEnabledDeviceUsage()
      ? NtWriteVirtualMemory(SourceProcessHandle, BaseAddress, Buffer, 0x478uLL, 0LL)
      : NtWriteVirtualMemory(SourceProcessHandle, BaseAddress, Buffer, v8, 0LL);
  v27 = v35;
  if ( v35 < 0
    || (v36 = (void *)SnapshotHandle[113]) != 0LL
    && (v27 = NtWriteVirtualMemory(SourceProcessHandle, v46, v36, (unsigned int)v7, 0LL), v27 < 0) )
  {
LABEL_33:
    if ( BaseAddress )
    {
      RegionSize = v28;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, 0x8000u);
    }
    goto LABEL_35;
  }
  v27 = 0;
  *v40 = BaseAddress;
LABEL_49:
  if ( (v38 & 1) != 0 )
  {
    PssNtFreeSnapshot(SnapshotHandle);
  }
  return (unsigned int)v27;
}
