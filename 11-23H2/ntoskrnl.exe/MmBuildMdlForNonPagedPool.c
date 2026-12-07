/*
 * XREFs of MmBuildMdlForNonPagedPool
 * Callers:
 *     ?SmCompressCtxProcessEntry@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_CONTEXT@1@PEAU1@PEAX2PEAU_SM_COMPRESS_ENTRY@1@@Z
 *     DifMmBuildMdlForNonPagedPoolWrapper
 *     EtwpBuildMdlForTraceBuffer
 *     HalpFlushMapBuffers
 *     HvlGetCoverageData
 *     HvlpDynamicUpdateMicrocode
 *     IoWriteCapturedPristineTriageDumpToDedicatedDumpFile
 *     MiCreateMdl
 *     MiReplaceRotateWithDemandZero
 *     PopAllocateHiberContext
 *     SmKmIssueVolumeIo
 *     SmKmStoreFileWriteHeader
 *     VslpLockMdlForTransfer
 *     VslpLockPagesForTransfer
 * Callees:
 *     KeBugCheckEx
 *     MI_READ_PTE_LOCK_FREE
 *     MiGetSystemRegionType
 *     MiQueuePinDriverAddressLog
 *     MiSetNonPagedPoolNoSteal
 *     MiVaToPfnEx
 */

void __stdcall MmBuildMdlForNonPagedPool(PMDL MemoryDescriptorList)
{
  unsigned __int64 StartVa; // rdi
  PMDL v2; // r15
  __int64 v3; // rbx
  char *v4; // rdx
  unsigned __int64 v5; // r14
  int v7; // ebp
  unsigned __int64 v8; // rdi
  int SystemRegionType; // r13d
  unsigned __int64 v10; // r12
  int v11; // r10d
  __int64 v12; // r9
  unsigned __int64 v13; // rbp
  unsigned __int64 v14; // rax
  __int64 v15; // rcx
  unsigned __int64 v16; // rax
  CSHORT MdlFlags; // r8
  ULONG_PTR BugCheckParameter4; // rax
  struct _LIST_ENTRY *Flink; // rdx
  char v20; // r8
  __int64 v21; // rax
  __int64 v22; // [rsp+28h] [rbp-60h]
  unsigned __int64 v23; // [rsp+30h] [rbp-58h]
  unsigned __int64 v24; // [rsp+38h] [rbp-50h]
  unsigned __int64 v25; // [rsp+40h] [rbp-48h]
  __int64 v26; // [rsp+48h] [rbp-40h]
  ULONG_PTR v27; // [rsp+98h] [rbp+10h] BYREF

  StartVa = (unsigned __int64)MemoryDescriptorList->StartVa;
  v2 = MemoryDescriptorList + 1;
  v3 = 0LL;
  v4 = (char *)(StartVa + MemoryDescriptorList->ByteOffset);
  MemoryDescriptorList->Process = 0LL;
  MemoryDescriptorList->MappedSystemVa = v4;
  v5 = -1LL;
  v27 = 0LL;
  v7 = 0;
  v8 = ((StartVa >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  SystemRegionType = 0;
  v10 = v8 + 8 * ((((unsigned __int16)v4 & 0xFFF) + (unsigned __int64)MemoryDescriptorList->ByteCount + 4095) >> 12);
  if ( v8 < v10 )
  {
    while ( v7 )
    {
      if ( v7 >= 2 )
      {
        goto LABEL_27;
      }
LABEL_13:
      v2->Next = (struct _MDL *)v5;
      MdlFlags = MemoryDescriptorList->MdlFlags;
      if ( (MdlFlags & 0x800) == 0
        && (v5 > qword_140C65C60 || ((*(_QWORD *)(48 * v5 - 0x21FFFFFFFFD8LL) >> 54) & 1) == 0) )
      {
        MemoryDescriptorList->MdlFlags = MdlFlags | 0x800;
      }
      v2 = (PMDL)((char *)v2 + 8);
      v8 += 8LL;
      if ( (v8 & 0xFFF) != 0 )
      {
        if ( v7 == 1 )
        {
          ++v5;
        }
      }
      else
      {
        v7 = 0;
      }
      if ( v8 >= v10 )
      {
        goto LABEL_20;
      }
    }
    v11 = 4;
    v12 = 4LL;
    v13 = (__int64)(v8 << 25) >> 16;
    v23 = ((v13 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v24 = ((v23 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v25 = ((v24 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v26 = ((v25 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    while ( 1 )
    {
      v14 = *(&v22 + v12--);
      --v11;
      v15 = *(_QWORD *)v14;
      if ( v14 >= 0xFFFFF6FB7DBED000uLL
        && v14 <= 0xFFFFF6FB7DBED7F8uLL
        && (MiFlags & 0x600000) != 0
        && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1 )
      {
        if ( (v15 & 1) == 0 )
        {
          goto LABEL_25;
        }
        if ( (v15 & 0x20) == 0 || (v15 & 0x42) == 0 )
        {
          Flink = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
          if ( Flink )
          {
            v20 = v15 | 0x20;
            v21 = *((_QWORD *)&Flink->Flink + ((v14 >> 3) & 0x1FF));
            if ( (v21 & 0x20) == 0 )
            {
              v20 = v15;
            }
            LOBYTE(v15) = v20;
            if ( (v21 & 0x42) != 0 )
            {
              LOBYTE(v15) = v20 | 0x42;
            }
          }
        }
      }
      if ( (v15 & 1) == 0 )
      {
        goto LABEL_25;
      }
      if ( (v15 & 0x80u) != 0LL )
      {
        break;
      }
      if ( v12 == 1 )
      {
        goto LABEL_25;
      }
    }
    if ( v11 )
    {
      v16 = MiVaToPfnEx(v13);
      v3 = v27;
      v5 = v16;
      v7 = 1;
      goto LABEL_13;
    }
LABEL_25:
    v3 = MI_READ_PTE_LOCK_FREE(v8);
    SystemRegionType = MiGetSystemRegionType(v13);
    if ( SystemRegionType == 5 )
    {
      v7 = 3;
    }
    else
    {
      v7 = 2;
    }
LABEL_27:
    if ( (v3 & 1) == 0 )
    {
      KeBugCheckEx(0x1Au, 0x1240uLL, (ULONG_PTR)MemoryDescriptorList, v8, v3);
    }
    if ( v7 == 3 )
    {
      MiSetNonPagedPoolNoSteal((volatile signed __int64 *)v8);
    }
    BugCheckParameter4 = MI_READ_PTE_LOCK_FREE(v8);
    v27 = BugCheckParameter4;
    v3 = BugCheckParameter4;
    if ( (BugCheckParameter4 & 1) == 0 )
    {
      KeBugCheckEx(0x1Au, 0x1241uLL, (ULONG_PTR)MemoryDescriptorList, v8, BugCheckParameter4);
    }
    v5 = ((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v27) >> 12) & 0xFFFFFFFFFFLL;
    if ( SystemRegionType == 12 )
    {
      MiQueuePinDriverAddressLog((__int64)(v8 << 25) >> 16, v3, 1u);
    }
    goto LABEL_13;
  }
LABEL_20:
  MemoryDescriptorList->MdlFlags |= 4u;
}
