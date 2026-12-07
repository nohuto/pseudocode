/*
 * XREFs of MmProbeAndLockPages
 * Callers:
 *     AlpcpInitializeCompletionList
 *     CcMdlRead
 *     CmpLockKeyBodyIntoMemory
 *     ExInitializeLeapSecondData
 *     ExLockUserBuffer
 *     FsRtlKernelFsControlFile
 *     IopAllocateAndLockMdl
 *     IopReadFile
 *     IopSetFileObjectIosbRange
 *     IopXxxControlFile
 *     MiAllocatePerSessionProtos
 *     MiApplyImageHotPatch
 *     MiCopyPagesIntoEnclave
 *     MiCopyVirtualMemory
 *     MiLoadDataIntoVsmEnclave
 *     MiQueryMemoryPhysicalContiguity
 *     MiRotateToFrameBuffer
 *     MmProbeAndLockProcessPages
 *     NtPssCaptureVaSpaceBulk
 *     NtStartProfile
 *     PopReadPagesFromHiberFile
 *     PspCreateSecureThread
 *     SmProcessStatsRequest
 *     sub_1403F4980
 *     sub_140A4FFF0
 *     VslCallEnclave
 *     VslObtainHotPatchUndoTable
 *     VslValidateDynamicCodePages
 * Callees:
 *     memset
 *     MiProbeAndLockComplete
 *     MiProbeAndLockPacket
 *     MiProbeAndLockPrepare
 *     MiReturnFullProcessCommitment
 *     MiUnlockAndDereferenceVad
 *     RtlRaiseStatus
 */

void __stdcall MmProbeAndLockPages(PMDL MemoryDescriptorList, KPROCESSOR_MODE AccessMode, LOCK_OPERATION Operation)
{
  NTSTATUS v6; // eax
  int v7; // eax
  NTSTATUS v8; // eax
  _BYTE *v9; // rdi
  NTSTATUS v10; // ebx
  __int64 v11; // rax
  ULONG_PTR v12; // r9
  ULONG_PTR v13; // rdx
  unsigned __int64 v14; // rdx
  signed __int32 v15; // [rsp+20h] [rbp-D8h]
  ULONG_PTR v16[22]; // [rsp+40h] [rbp-B8h] BYREF

  memset(v16, 0, sizeof(v16));
  LOBYTE(v15) = AccessMode != 0;
  v6 = MiProbeAndLockPrepare(
         (__int64)v16,
         (__int64)MemoryDescriptorList,
         (unsigned __int64)MemoryDescriptorList->StartVa + MemoryDescriptorList->ByteOffset,
         MemoryDescriptorList->ByteCount,
         v15,
         Operation != IoReadAccess,
         1);
  if ( v6 < 0 )
  {
    RtlRaiseStatus(v6);
  }
  v7 = MiProbeAndLockPacket((__int64)v16);
  v8 = MiProbeAndLockComplete((__int64)v16, v7, 3);
  v9 = (_BYTE *)v16[16];
  v10 = v8;
  if ( v16[16] )
  {
    v11 = *(unsigned int *)(v16[16] + 52);
    LODWORD(v11) = v11 & 0x7FFFFFFF;
    v12 = v16[14] + (v11 | ((unsigned __int64)*(unsigned __int8 *)(v16[16] + 34) << 31));
    v13 = v16[15];
    *(_DWORD *)(v16[16] + 52) ^= (v12 ^ *(_DWORD *)(v16[16] + 52)) & 0x7FFFFFFF;
    v9[34] = v12 >> 31;
    v14 = v13 - v16[14];
    if ( v14 )
    {
      MiReturnFullProcessCommitment(v16[11], v14);
    }
    MiUnlockAndDereferenceVad(v9);
  }
  if ( v10 < 0 )
  {
    RtlRaiseStatus(v10);
  }
}
