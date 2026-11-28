/*
 * XREFs of NtfsPagingFileIoWithNoAllocation @ 0x1C00514AC
 * Callers:
 *     NtfsPagingFileIo @ 0x1C0036BA0 (NtfsPagingFileIo.c)
 * Callees:
 *     NtfsCallStorageDriver @ 0x1C0002680 (NtfsCallStorageDriver.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C001A970 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0037B00 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     McTemplateU0_EtwWriteTransfer @ 0x1C003D758 (McTemplateU0_EtwWriteTransfer.c)
 *     McTemplateK0ixqzr2_EtwWriteTransfer @ 0x1C004E8B4 (McTemplateK0ixqzr2_EtwWriteTransfer.c)
 *     NtfsDecryptPagingFileBuffer @ 0x1C0050020 (NtfsDecryptPagingFileBuffer.c)
 *     NtfsEncryptPagingFileBuffer @ 0x1C0050274 (NtfsEncryptPagingFileBuffer.c)
 *     NtfsPostHotFix @ 0x1C0051C9C (NtfsPostHotFix.c)
 *     NtfsIoFailurePostFileObjectError @ 0x1C00611D4 (NtfsIoFailurePostFileObjectError.c)
 */

void __fastcall NtfsPagingFileIoWithNoAllocation(__int64 a1, __int64 a2, __int64 a3, __int64 a4, SIZE_T NumberOfBytes)
{
  __int64 v6; // rdi
  ULONG v7; // r13d
  __int64 v8; // r15
  __int64 v10; // rax
  int v11; // ebx
  unsigned int v12; // ebx
  __int64 v13; // rax
  __int64 v14; // r9
  __int64 v15; // r12
  PVOID PoolWithTag; // rax
  bool v17; // zf
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rcx
  unsigned int v21; // eax
  unsigned int v22; // r13d
  struct _MDL *v23; // r10
  __int64 v24; // rbx
  ULONG v25; // ebx
  unsigned int v26; // r12d
  void *v27; // r8
  _BYTE *v28; // rdi
  char v29; // al
  __int64 v30; // r8
  __int64 v31; // rcx
  __int64 v32; // r8
  const EVENT_DESCRIPTOR *v33; // rdx
  __int64 v34; // rax
  char v35; // bl
  unsigned int v36; // ecx
  unsigned int v37; // eax
  NTSTATUS v38; // ebx
  bool v39; // di
  unsigned int *v40; // rbx
  unsigned int v41; // edx
  int v42; // r8d
  PMDL v43; // rcx
  unsigned int v44; // edx
  char v45; // [rsp+50h] [rbp-B0h]
  unsigned int v46; // [rsp+54h] [rbp-ACh]
  int v47[2]; // [rsp+58h] [rbp-A8h] BYREF
  NTSTATUS Status; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v49; // [rsp+68h] [rbp-98h]
  __int64 v50; // [rsp+70h] [rbp-90h]
  ULONG v51; // [rsp+78h] [rbp-88h]
  NTSTATUS *v52; // [rsp+80h] [rbp-80h]
  int v53[2]; // [rsp+88h] [rbp-78h] BYREF
  PMDL SourceMdl; // [rsp+90h] [rbp-70h]
  int v55[2]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v56; // [rsp+A0h] [rbp-60h]
  __int64 v57; // [rsp+A8h] [rbp-58h]
  NTSTATUS *v58; // [rsp+B0h] [rbp-50h]
  __int64 v59; // [rsp+B8h] [rbp-48h]
  struct _KEVENT Event; // [rsp+C0h] [rbp-40h] BYREF
  struct _MDL MemoryDescriptorList[4]; // [rsp+E0h] [rbp-20h] BYREF

  v6 = *(_QWORD *)(a2 + 184);
  v7 = NumberOfBytes;
  v8 = 0LL;
  SourceMdl = *(PMDL *)(a1 + 8);
  *(_QWORD *)v53 = 0LL;
  *(_QWORD *)v55 = 0LL;
  *(_QWORD *)v47 = a4;
  memset(&Event, 0, sizeof(Event));
  v10 = *(unsigned int *)(v6 + 480);
  v11 = *(_DWORD *)(v6 + 480);
  Status = 0;
  v45 = 0;
  v46 = 0;
  v12 = a4 & v11;
  v13 = (a4 + (unsigned int)NumberOfBytes + v10) >> *(_BYTE *)(v6 + 488);
  v56 = a3;
  v59 = v13;
  v51 = NumberOfBytes;
  v49 = v6;
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  memset(MemoryDescriptorList, 0, 0xB8uLL);
  v15 = *(__int64 *)v47 >> *(_BYTE *)(v6 + 488);
  v57 = v15;
  if ( *(_QWORD *)(a2 + 488) && *(int *)(a2 + 192) >= 0 && **(_BYTE **)(a1 + 184) == 4 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)NumberOfBytes, 0x4446744Eu);
    v8 = (__int64)PoolWithTag;
    if ( PoolWithTag )
      NtfsEncryptPagingFileBuffer(v6, a2, a1, *(__int64 *)v47, 0, NumberOfBytes, 0, (__int64)PoolWithTag);
    else
      v45 = 1;
  }
  v17 = (_DWORD)NumberOfBytes == 0;
  while ( !v17 )
  {
    if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a2 + 384, v15, (LONGLONG *)v55, (LONGLONG *)v53, 0LL, 0LL, 0LL, 0LL) )
    {
      if ( (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x800) != 0 )
        McTemplateU0_EtwWriteTransfer(v18, &deviosup_c2116);
      KeBugCheckEx(0x24u, 0xAE000C084BuLL, v15, *(_QWORD *)(a2 + 24), *(_QWORD *)(a2 + 32));
    }
    v19 = *(_QWORD *)v53;
    v14 = v12 + (*(_QWORD *)v55 << *(_BYTE *)(v6 + 488));
    v20 = v46;
    v21 = (v53[0] << *(_DWORD *)(v6 + 488)) - v12;
    v22 = v7 - v46;
    v50 = v14;
    if ( v15 + *(_QWORD *)v53 < v59 )
      v22 = v21;
    if ( v22 )
    {
      v52 = (NTSTATUS *)(a1 + 48);
      v58 = (NTSTATUS *)(a1 + 48);
      while ( 1 )
      {
        v23 = SourceMdl;
        *(_QWORD *)(a1 + 8) = SourceMdl;
        v24 = v22;
        if ( v22 > 0x10000 )
          v24 = 0x10000LL;
        if ( v45 )
        {
          v25 = v22;
          if ( v22 > 0x1000 )
            v25 = 4096;
          v26 = v25;
          KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v6 + 5768));
          v8 = *(_QWORD *)(v6 + 5752);
          NtfsEncryptPagingFileBuffer(v6, a2, a1, *(__int64 *)v47, v46, v25, 1, v8);
          MemoryDescriptorList[0].ByteCount = v25;
          MemoryDescriptorList[0].Next = 0LL;
          MemoryDescriptorList[0].MdlFlags = 0;
          MemoryDescriptorList[0].ByteOffset = v8 & 0xFFF;
          MemoryDescriptorList[0].Size = 8 * (((v25 + (unsigned __int64)(v8 & 0xFFF) + 4095) >> 12) + 6);
          MemoryDescriptorList[0].StartVa = (PVOID)(v8 & 0xFFFFFFFFFFFFF000uLL);
          MmBuildMdlForNonPagedPool(MemoryDescriptorList);
        }
        else
        {
          if ( v8 )
          {
            MemoryDescriptorList[0].Next = 0LL;
            MemoryDescriptorList[0].MdlFlags = 0;
            MemoryDescriptorList[0].ByteCount = v24;
            MemoryDescriptorList[0].StartVa = (PVOID)((v8 + v20) & 0xFFFFFFFFFFFFF000uLL);
            MemoryDescriptorList[0].ByteOffset = ((_WORD)v8 + (_WORD)v20) & 0xFFF;
            MemoryDescriptorList[0].Size = 8 * (((v24 + (((int)v8 + (int)v20) & 0xFFFuLL) + 4095) >> 12) + 6);
            MmBuildMdlForNonPagedPool(MemoryDescriptorList);
          }
          else
          {
            v27 = (void *)(v20 + *(_QWORD *)(a1 + 112));
            MemoryDescriptorList[0].Size = 184;
            IoBuildPartialMdl(v23, MemoryDescriptorList, v27, v24);
          }
          v26 = v24;
        }
        v28 = *(_BYTE **)(a1 + 184);
        *(_QWORD *)(a1 + 8) = MemoryDescriptorList;
        v29 = *v28;
        *(v28 - 70) |= 2u;
        *(v28 - 72) = v29;
        *((_QWORD *)v28 - 6) = v50;
        *((_DWORD *)v28 - 16) = v26;
        if ( *(int *)(a2 + 192) < 0 && *(_DWORD *)(a2 + 248) == 128 )
        {
          v30 = *(_QWORD *)(a2 + 488);
          if ( v30 )
          {
            if ( qword_1C00A8260 )
            {
              qword_1C00A8260(v47, *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a2 + 176) + 96LL) + 364LL), v30, a1);
              if ( *(v28 - 72) == 4 )
              {
                if ( (Microsoft_Windows_NtfsEnableBits & 0x2000000) == 0 )
                  goto LABEL_34;
                v33 = (const EVENT_DESCRIPTOR *)&EFS_OFFLOADING_WRITE_FILE;
              }
              else
              {
                if ( (Microsoft_Windows_NtfsEnableBits & 0x2000000) == 0 )
                  goto LABEL_34;
                v33 = (const EVENT_DESCRIPTOR *)&EFS_OFFLOADING_READ_FILE;
              }
              McTemplateK0ixqzr2_EtwWriteTransfer(
                v31,
                v33,
                v32,
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 176) + 96LL) + 440LL),
                *(_QWORD *)(*(_QWORD *)(a2 + 176) + 8LL));
            }
          }
        }
LABEL_34:
        v34 = *(_QWORD *)(a1 + 184);
        *(_QWORD *)(v34 - 16) = NtfsSimpleCompletionRoutine;
        *(_QWORD *)(v34 - 8) = &Event;
        *(_BYTE *)(v34 - 69) = -32;
        v35 = *(v28 - 72);
        NtfsCallStorageDriver(
          0LL,
          *(_DEVICE_OBJECT **)(v49 + 224),
          (_IRP *)a1,
          v49,
          a2,
          NtfsReserveStackStorage,
          (unsigned __int32 *)&Status);
        v36 = 0;
        if ( NtfsDiskAccountingEnabled )
        {
          if ( v35 == 4 )
          {
            v37 = v26;
          }
          else
          {
            v37 = 0;
            v36 = v26;
          }
          FsRtlUpdateDiskCounters(v36, v37);
        }
        v38 = Status;
        if ( Status == 259 )
        {
          KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
          v52 = v58;
          v38 = *v58;
          Status = *v58;
        }
        if ( v38 == -1073741670 )
          ++NtfsFailedHandedOffPagingFileOps;
        if ( v45 )
        {
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v49 + 5768));
          v8 = 0LL;
        }
        if ( *v52 <= -1 || (unsigned int)(*v52 - 1073741834) <= 1 )
        {
          if ( !FsRtlIsTotalDeviceFailure(v38) && v38 != -2147483626 && v38 != -1073741608 )
            NtfsIoFailurePostFileObjectError(v49, a1, v56, v47[0], v26, v38);
          if ( FsRtlIsTotalDeviceFailure(v38)
            || (*(_DWORD *)(a2 + 496) & 2) != 0
            || *(v28 - 72) == 3
            || (v39 = (unsigned int)(*v52 - 1073741834) > 1,
                *(_QWORD *)v47 += v46,
                NtfsPostHotFix(a1, v56, (unsigned int)v47, v50, v26),
                *(_QWORD *)v47 -= v46,
                v39) )
          {
            v40 = (unsigned int *)v58;
            *(_BYTE *)(*(_QWORD *)(a1 + 184) + 3LL) |= 1u;
            v41 = *v40;
            *(_QWORD *)(a1 + 8) = SourceMdl;
            if ( NtfsStatusDebugFlags
              && v41 != 294
              && v41
              && v41 - 298 > 1
              && v41 < 0xFFFFFFED
              && v41 != -1073741608
              && v41 != -1073741802
              && v41 != -1073741807
              && v41 + 2147483643 > 1
              && v41 != 259 )
            {
              NtfsStatusTraceAndDebugInternal(0LL, v41, 0xC0940u);
            }
            v42 = *v40;
            goto LABEL_91;
          }
        }
        v6 = v49;
        v20 = v26 + v46;
        v50 += v26;
        v46 += v26;
        v22 -= v26;
        if ( !v22 )
        {
          v19 = *(_QWORD *)v53;
          v15 = v57;
          break;
        }
      }
    }
    v7 = v51;
    v15 += v19;
    v57 = v15;
    v17 = v51 == (_DWORD)v20;
    v12 = 0;
  }
  v43 = SourceMdl;
  *(_QWORD *)(a1 + 8) = SourceMdl;
  if ( !*(_DWORD *)(a1 + 48) )
  {
    if ( *(_QWORD *)(a2 + 488) && **(_BYTE **)(a1 + 184) == 3 && *(int *)(a2 + 192) >= 0 )
      NtfsDecryptPagingFileBuffer(v6, a2, (__int64)v43, *(__int64 *)v47, v7);
    *(_QWORD *)(a1 + 56) = v7;
  }
  *(_BYTE *)(*(_QWORD *)(a1 + 184) + 3LL) |= 1u;
  v44 = *(_DWORD *)(a1 + 48);
  if ( NtfsStatusDebugFlags
    && v44 != 294
    && v44
    && v44 - 298 > 1
    && v44 < 0xFFFFFFED
    && v44 != -1073741608
    && v44 != -1073741802
    && v44 != -1073741807
    && v44 + 2147483643 > 1
    && v44 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v44, 0xC097Bu);
  }
  v42 = *(_DWORD *)(a1 + 48);
LABEL_91:
  LOBYTE(v14) = a1 != 0;
  NtfsExtendedCompleteRequestInternal(0LL, (_IRP *)a1, v42, v14, v42 >= 0);
  if ( v8 )
    ExFreePoolWithTag((PVOID)v8, 0);
}
