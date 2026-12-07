/*
 * XREFs of MmRotatePhysicalView
 * Callers:
 *     <none>
 * Callees:
 *     MiGetProcessPartition
 *     MiGetVadCacheAttribute
 *     MiLogVirtualRotateEvent
 *     MiObtainReferencedVadEx
 *     MiReplaceRotateWithDemandZero
 *     MiReplaceRotateWithDemandZeroNoCopy
 *     MiRotateToFrameBuffer
 *     MiRotateToFrameBufferNoCopy
 *     MiUnlockAndDereferenceVad
 */

NTSTATUS __stdcall MmRotatePhysicalView(
        PVOID VirtualAddress,
        PSIZE_T NumberOfBytes,
        PMDL NewMdl,
        MM_ROTATE_DIRECTION Direction,
        PMM_ROTATE_COPY_CALLBACK_FUNCTION CopyFunction,
        PVOID Context)
{
  ULONG_PTR v6; // r12
  ULONG_PTR v7; // rdi
  char *v11; // rsi
  NTSTATUS v12; // ebx
  unsigned __int64 v13; // rbx
  __int64 v14; // rax
  void *v15; // rbp
  int VadCacheAttribute; // eax
  int v17; // eax
  PVOID v19; // r14
  SIZE_T v20; // [rsp+80h] [rbp+8h] BYREF
  __int64 ProcessPartition; // [rsp+88h] [rbp+10h]

  LODWORD(v20) = 0;
  v6 = 0LL;
  v7 = *NumberOfBytes;
  v11 = (char *)VirtualAddress;
  if ( ((unsigned __int16)VirtualAddress & 0xFFF) != 0 )
  {
    v12 = STATUS_INVALID_PARAMETER_1;
LABEL_34:
    *NumberOfBytes = v6;
    return v12;
  }
  if ( (v7 & 0xFFF) != 0 )
  {
    goto LABEL_4;
  }
  if ( Direction >= MmMaximumRotateDirection )
  {
    v12 = STATUS_INVALID_PARAMETER_3;
    goto LABEL_34;
  }
  v13 = (unsigned __int64)VirtualAddress + v7 - 1;
  if ( v13 <= (unsigned __int64)VirtualAddress )
  {
LABEL_4:
    v12 = STATUS_INVALID_PARAMETER_2;
    goto LABEL_34;
  }
  ProcessPartition = MiGetProcessPartition((__int64)KeGetCurrentThread()->ApcState.Process);
  v14 = MiObtainReferencedVadEx((unsigned __int64)v11, 0, (int *)&v20);
  v15 = (void *)v14;
  if ( !v14 )
  {
    v12 = v20;
    if ( (_DWORD)v20 == -1073741664 )
    {
      v12 = STATUS_ACCESS_VIOLATION;
    }
    goto LABEL_34;
  }
  if ( (*(_DWORD *)(v14 + 48) & 0x70) != 0x40
    || (*(unsigned int *)(v14 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v14 + 33) << 32)) < v13 >> 12 )
  {
    v12 = STATUS_CONFLICTING_ADDRESSES;
    goto LABEL_33;
  }
  VadCacheAttribute = MiGetVadCacheAttribute(v14);
  if ( Direction > MmToFrameBufferNoCopy )
  {
    if ( Direction == MmToRegularMemoryNoCopy )
    {
      v12 = MiReplaceRotateWithDemandZeroNoCopy((unsigned __int64)v11, v13, VadCacheAttribute);
      MiUnlockAndDereferenceVad(v15);
      *NumberOfBytes = v7;
      if ( (WORD2(PerfGlobalGroupMask[0]) & 0x8000) != 0 && v7 )
      {
        MiLogVirtualRotateEvent((__int64)v11, v7, 3);
      }
      return v12;
    }
    if ( v7 )
    {
      v19 = Context;
      do
      {
        v20 = 0LL;
        v12 = MiReplaceRotateWithDemandZero(
                (__int64)v15,
                (__int64)v11,
                v7,
                (int (__fastcall *)(struct _MDL *, struct _MDL *, __int64))CopyFunction,
                (__int64)v19,
                &v20);
        v6 += v20;
        if ( v12 == STATUS_WAS_LOCKED )
        {
          break;
        }
        v11 += v20;
        v7 -= v20;
      }
      while ( v7 );
    }
    else
    {
      v12 = v20;
    }
    goto LABEL_33;
  }
  if ( Direction )
  {
    v17 = MiRotateToFrameBufferNoCopy((ULONG_PTR)v15, (unsigned __int64)v11, (__int64)NewMdl, v7 >> 12);
  }
  else
  {
    v17 = MiRotateToFrameBuffer(
            ProcessPartition,
            (__int64)v15,
            (unsigned __int64)v11,
            (__int64)NewMdl,
            v7 >> 12,
            (int (__fastcall *)(__int64, struct _MDL *, __int64))CopyFunction,
            (__int64)Context);
  }
  v12 = v17;
  if ( v17 < 0 )
  {
LABEL_33:
    MiUnlockAndDereferenceVad(v15);
    goto LABEL_34;
  }
  MiUnlockAndDereferenceVad(v15);
  *NumberOfBytes = v7;
  if ( (WORD2(PerfGlobalGroupMask[0]) & 0x8000) != 0 && v7 )
  {
    MiLogVirtualRotateEvent((__int64)v11, v7, Direction);
  }
  return 0;
}
