/*
 * XREFs of NtfsPagingFileIoWithNoAllocation @ 0x1C004E81C
 * Callers:
 *     NtfsPagingFileIo @ 0x1C0036730 (NtfsPagingFileIo.c)
 * Callees:
 *     NtfsCallStorageDriver @ 0x1C0005ED0 (NtfsCallStorageDriver.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C001A0E0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0038460 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     McTemplateU0_EtwWriteTransfer @ 0x1C003C086 (McTemplateU0_EtwWriteTransfer.c)
 *     McTemplateK0ixqzr2_EtwWriteTransfer @ 0x1C004B9D8 (McTemplateK0ixqzr2_EtwWriteTransfer.c)
 *     NtfsDecryptPagingFileBuffer @ 0x1C004D618 (NtfsDecryptPagingFileBuffer.c)
 *     NtfsEncryptPagingFileBuffer @ 0x1C004D86C (NtfsEncryptPagingFileBuffer.c)
 *     NtfsPostHotFix @ 0x1C004F00C (NtfsPostHotFix.c)
 *     NtfsIoFailurePostFileObjectError @ 0x1C005E1D4 (NtfsIoFailurePostFileObjectError.c)
 */

void __fastcall NtfsPagingFileIoWithNoAllocation(__int64 a1, unsigned __int64 a2, __int64 a3, __int64 a4, ULONG a5)
{
  struct _MDL *v5; // r13
  __int64 v7; // r15
  __int64 v9; // rdi
  char v10; // cl
  unsigned int v11; // ebx
  unsigned int v12; // ebx
  __int64 v13; // r9
  __int64 v14; // r12
  PVOID PoolWithTag; // rax
  ULONG v16; // ecx
  __int64 v17; // rcx
  __int64 v18; // r8
  unsigned int v19; // eax
  unsigned int v20; // ebx
  unsigned int v21; // r13d
  struct _MDL *v22; // r10
  __int64 v23; // r12
  CSHORT v24; // dx
  void *v25; // r8
  _BYTE *v26; // rdi
  char v27; // al
  __int64 v28; // r8
  __int64 v29; // rcx
  __int64 v30; // r8
  const EVENT_DESCRIPTOR *v31; // rdx
  __int64 v32; // rax
  char v33; // bl
  unsigned int v34; // ecx
  unsigned int v35; // eax
  NTSTATUS v36; // ebx
  int v37; // eax
  bool v38; // di
  unsigned int v39; // edx
  unsigned int v40; // r8d
  char v41; // [rsp+50h] [rbp-B0h]
  unsigned int v42; // [rsp+54h] [rbp-ACh]
  int v43[2]; // [rsp+58h] [rbp-A8h] BYREF
  ULONG Length; // [rsp+60h] [rbp-A0h]
  NTSTATUS Status; // [rsp+64h] [rbp-9Ch] BYREF
  __int64 v46; // [rsp+68h] [rbp-98h]
  __int64 v47; // [rsp+70h] [rbp-90h]
  int v48[2]; // [rsp+78h] [rbp-88h] BYREF
  PMDL SourceMdl; // [rsp+80h] [rbp-80h]
  int v50[2]; // [rsp+88h] [rbp-78h] BYREF
  __int64 v51; // [rsp+90h] [rbp-70h]
  __int64 v52; // [rsp+98h] [rbp-68h]
  SIZE_T NumberOfBytes; // [rsp+A0h] [rbp-60h]
  __int64 v54; // [rsp+A8h] [rbp-58h]
  struct _KEVENT Event; // [rsp+B0h] [rbp-50h] BYREF
  struct _MDL MemoryDescriptorList[4]; // [rsp+D0h] [rbp-30h] BYREF

  v5 = *(struct _MDL **)(a1 + 8);
  *(_QWORD *)v48 = 0LL;
  v7 = 0LL;
  *(_QWORD *)v50 = 0LL;
  v9 = *(_QWORD *)(a2 + 184);
  Status = 0;
  v41 = 0;
  v42 = 0;
  *(_QWORD *)v43 = a4;
  memset(&Event, 0, sizeof(Event));
  v10 = *(_BYTE *)(v9 + 488);
  v11 = *(_DWORD *)(v9 + 480);
  v51 = a3;
  Length = a5;
  v54 = (__int64)(a4 + a5 + (unsigned __int64)v11) >> v10;
  SourceMdl = v5;
  v46 = v9;
  v12 = a4 & v11;
  NumberOfBytes = a5;
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  memset(MemoryDescriptorList, 0, 0xB8uLL);
  v14 = *(__int64 *)v43 >> *(_BYTE *)(v9 + 488);
  v52 = v14;
  if ( *(_QWORD *)(a2 + 488) && *(int *)(a2 + 192) >= 0 && **(_BYTE **)(a1 + 184) == 4 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, NumberOfBytes, 0x4446744Eu);
    v7 = (__int64)PoolWithTag;
    if ( PoolWithTag )
      NtfsEncryptPagingFileBuffer(v9, a2, a1, *(__int64 *)v43, 0, Length, 0, (__int64)PoolWithTag);
    else
      v41 = 1;
  }
  v16 = Length;
  if ( Length )
  {
    do
    {
      if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, v14, (LONGLONG *)v50, (LONGLONG *)v48, 0LL, 0LL, 0LL, 0LL) )
      {
        if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x800) != 0 )
          McTemplateU0_EtwWriteTransfer(v17, &deviosup_c2114);
        KeBugCheckEx(0x24u, 0xAE000C0849uLL, v14, *(_QWORD *)(a2 + 24), *(_QWORD *)(a2 + 32));
      }
      v18 = *(_QWORD *)v48;
      v13 = v12 + (*(_QWORD *)v50 << *(_BYTE *)(v9 + 488));
      v16 = Length;
      v19 = (v48[0] << *(_DWORD *)(v9 + 488)) - v12;
      v20 = v42;
      v21 = Length - v42;
      v47 = v13;
      if ( v14 + *(_QWORD *)v48 < v54 )
        v21 = v19;
      if ( v21 )
      {
        while ( 1 )
        {
          v22 = SourceMdl;
          *(_QWORD *)(a1 + 8) = SourceMdl;
          v23 = v21;
          if ( v21 > 0x10000 )
            v23 = 0x10000LL;
          if ( v41 )
          {
            v23 = v21;
            if ( v21 > 0x1000 )
              v23 = 4096LL;
            KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v9 + 5752));
            v7 = *(_QWORD *)(v9 + 5736);
            NtfsEncryptPagingFileBuffer(v9, a2, a1, *(__int64 *)v43, v20, v23, 1, v7);
            MemoryDescriptorList[0].Next = 0LL;
            MemoryDescriptorList[0].MdlFlags = 0;
            MemoryDescriptorList[0].StartVa = (PVOID)(v7 & 0xFFFFFFFFFFFFF000uLL);
            v24 = 8 * (((v23 + (unsigned __int64)(v7 & 0xFFF) + 4095) >> 12) + 6);
            MemoryDescriptorList[0].ByteOffset = v7 & 0xFFF;
          }
          else
          {
            if ( !v7 )
            {
              v25 = (void *)(v20 + *(_QWORD *)(a1 + 112));
              MemoryDescriptorList[0].Size = 184;
              IoBuildPartialMdl(v22, MemoryDescriptorList, v25, v23);
              goto LABEL_22;
            }
            MemoryDescriptorList[0].Next = 0LL;
            MemoryDescriptorList[0].MdlFlags = 0;
            MemoryDescriptorList[0].StartVa = (PVOID)((v20 + v7) & 0xFFFFFFFFFFFFF000uLL);
            v24 = 8 * (((v23 + ((v20 + (unsigned int)v7) & 0xFFFuLL) + 4095) >> 12) + 6);
            MemoryDescriptorList[0].ByteOffset = (v20 + v7) & 0xFFF;
          }
          MemoryDescriptorList[0].Size = v24;
          MemoryDescriptorList[0].ByteCount = v23;
          MmBuildMdlForNonPagedPool(MemoryDescriptorList);
LABEL_22:
          v26 = *(_BYTE **)(a1 + 184);
          *(_QWORD *)(a1 + 8) = MemoryDescriptorList;
          v27 = *v26;
          *(v26 - 70) |= 2u;
          *(v26 - 72) = v27;
          *((_QWORD *)v26 - 6) = v47;
          *((_DWORD *)v26 - 16) = v23;
          if ( *(int *)(a2 + 192) < 0 && *(_DWORD *)(a2 + 248) == 128 )
          {
            v28 = *(_QWORD *)(a2 + 488);
            if ( v28 )
            {
              if ( qword_1C00A4278 )
              {
                qword_1C00A4278(v43, *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a2 + 176) + 96LL) + 364LL), v28, a1);
                if ( *(v26 - 72) == 4 )
                {
                  if ( (Microsoft_Windows_NtfsEnableBits & 0x2000000) == 0 )
                    goto LABEL_32;
                  v31 = (const EVENT_DESCRIPTOR *)&EFS_OFFLOADING_WRITE_FILE;
                }
                else
                {
                  if ( (Microsoft_Windows_NtfsEnableBits & 0x2000000) == 0 )
                    goto LABEL_32;
                  v31 = (const EVENT_DESCRIPTOR *)&EFS_OFFLOADING_READ_FILE;
                }
                McTemplateK0ixqzr2_EtwWriteTransfer(
                  v29,
                  v31,
                  v30,
                  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 176) + 96LL) + 440LL),
                  *(_QWORD *)(*(_QWORD *)(a2 + 176) + 8LL));
              }
            }
          }
LABEL_32:
          v32 = *(_QWORD *)(a1 + 184);
          *(_QWORD *)(v32 - 16) = NtfsSimpleCompletionRoutine;
          *(_QWORD *)(v32 - 8) = &Event;
          *(_BYTE *)(v32 - 69) = -32;
          v33 = *(v26 - 72);
          NtfsCallStorageDriver(
            0LL,
            *(_DEVICE_OBJECT **)(v46 + 224),
            (_IRP *)a1,
            v46,
            a2,
            NtfsReserveStackStorage,
            (unsigned __int32 *)&Status);
          v34 = 0;
          if ( NtfsDiskAccountingEnabled )
          {
            if ( v33 == 4 )
            {
              v35 = v23;
            }
            else
            {
              v35 = 0;
              v34 = v23;
            }
            FsRtlUpdateDiskCounters(v34, v35);
          }
          v36 = Status;
          if ( Status == 259 )
          {
            KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
            v36 = *(_DWORD *)(a1 + 48);
            Status = v36;
          }
          if ( v36 == -1073741670 )
            ++NtfsFailedHandedOffPagingFileOps;
          if ( v41 )
          {
            KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v46 + 5752));
            v7 = 0LL;
          }
          v37 = *(_DWORD *)(a1 + 48);
          if ( v37 <= -1 || (unsigned int)(v37 - 1073741834) <= 1 )
          {
            if ( !FsRtlIsTotalDeviceFailure(v36) && v36 != -2147483626 && v36 != -1073741608 )
              NtfsIoFailurePostFileObjectError(v46, a1, v51, v43[0], (unsigned int)v23, v36);
            if ( FsRtlIsTotalDeviceFailure(v36)
              || (*(_DWORD *)(a2 + 496) & 2) != 0
              || *(v26 - 72) == 3
              || (v38 = (unsigned int)(*(_DWORD *)(a1 + 48) - 1073741834) > 1,
                  *(_QWORD *)v43 += v42,
                  NtfsPostHotFix(a1, v51, (unsigned int)v43, v47, v23),
                  *(_QWORD *)v43 -= v42,
                  v38) )
            {
              *(_BYTE *)(*(_QWORD *)(a1 + 184) + 3LL) |= 1u;
              v39 = *(_DWORD *)(a1 + 48);
              *(_QWORD *)(a1 + 8) = SourceMdl;
              if ( NtfsStatusDebugFlags
                && v39
                && v39 != 294
                && v39 - 298 > 1
                && v39 < 0xFFFFFFED
                && v39 != -1073741802
                && v39 + 2147483643 > 1
                && v39 != -1073741807
                && v39 != 259
                && v39 != -1073741608 )
              {
                v40 = 788798;
LABEL_74:
                NtfsStatusTraceAndDebugInternal(0LL, v39, v40);
              }
              goto LABEL_75;
            }
          }
          v9 = v46;
          v20 = v23 + v42;
          v47 += (unsigned int)v23;
          v42 += v23;
          v21 -= v23;
          if ( !v21 )
          {
            v18 = *(_QWORD *)v48;
            v14 = v52;
            v16 = Length;
            break;
          }
        }
      }
      v14 += v18;
      v12 = 0;
      v52 = v14;
    }
    while ( v16 != v42 );
    v5 = SourceMdl;
  }
  *(_QWORD *)(a1 + 8) = v5;
  if ( !*(_DWORD *)(a1 + 48) )
  {
    if ( *(_QWORD *)(a2 + 488) && **(_BYTE **)(a1 + 184) == 3 && *(int *)(a2 + 192) >= 0 )
      NtfsDecryptPagingFileBuffer(v9, a2, (__int64)v5, *(__int64 *)v43, v16);
    *(_QWORD *)(a1 + 56) = NumberOfBytes;
  }
  *(_BYTE *)(*(_QWORD *)(a1 + 184) + 3LL) |= 1u;
  v39 = *(_DWORD *)(a1 + 48);
  if ( NtfsStatusDebugFlags
    && v39
    && v39 != 294
    && v39 - 298 > 1
    && v39 < 0xFFFFFFED
    && v39 != -1073741802
    && v39 + 2147483643 > 1
    && v39 != -1073741807
    && v39 != 259
    && v39 != -1073741608 )
  {
    v40 = 788857;
    goto LABEL_74;
  }
LABEL_75:
  LOBYTE(v13) = a1 != 0;
  NtfsExtendedCompleteRequestInternal(0LL, a1, *(_DWORD *)(a1 + 48), v13, *(_DWORD *)(a1 + 48) >= 0);
  if ( v7 )
    ExFreePoolWithTag((PVOID)v7, 0);
}
