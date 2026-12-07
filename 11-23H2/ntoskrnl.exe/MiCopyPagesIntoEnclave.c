/*
 * XREFs of MiCopyPagesIntoEnclave
 * Callers:
 *     NtLoadEnclaveData
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     KeAddEnclavePage
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     memmove
 *     memset
 *     MiAllocatePool
 *     MiCountCommittedPages
 *     MiCreatePteCopyList
 *     MiGetPageForEnclave
 *     MiGetPteAddress
 *     MiGetPteFromCopyList
 *     MiGetVmPartition
 *     MiInitializeEnclavePfn
 *     MiMakeProtectionMask
 *     MiMakeValidPte
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiReleasePteCopyList
 *     MiReturnEnclavePage
 *     MiWriteEnclavePte
 *     MiWritePteShadow
 *     MmMapLockedPagesSpecifyCache
 *     MmProbeAndLockPages
 *     MmUnlockPages
 */

__int64 __fastcall MiCopyPagesIntoEnclave(
        _KPROCESS *BugCheckParameter1,
        __int64 a2,
        char a3,
        unsigned __int64 a4,
        unsigned __int64 a5,
        unsigned __int64 a6,
        int a7,
        _QWORD *a8,
        _DWORD *a9)
{
  char *Pool; // r14
  __int64 v13; // rdx
  __int64 v14; // r8
  unsigned int ProtectionMask; // eax
  char v16; // r8
  char v18; // cl
  char v19; // cl
  char v20; // r8
  int v21; // ebx
  signed int v22; // ebx
  unsigned __int64 v23; // rdx
  unsigned __int64 PteAddress; // rbx
  unsigned __int64 v25; // r13
  int v26; // esi
  unsigned int v27; // r12d
  char v28; // al
  __int64 v29; // rbx
  unsigned __int64 v30; // rcx
  size_t v31; // rbx
  char *v32; // r15
  __int64 v33; // rbx
  char *v34; // r15
  unsigned __int64 PageForEnclave; // rax
  ULONG_PTR v36; // r12
  unsigned __int64 PteFromCopyList; // r13
  unsigned __int64 v38; // rbx
  unsigned __int64 ValidPte; // rax
  int v41; // [rsp+34h] [rbp-1D4h]
  int v42; // [rsp+38h] [rbp-1D0h]
  unsigned int v43; // [rsp+3Ch] [rbp-1CCh]
  unsigned __int64 v44; // [rsp+48h] [rbp-1C0h]
  char v45; // [rsp+50h] [rbp-1B8h]
  void *Src; // [rsp+58h] [rbp-1B0h]
  ULONG_PTR v47; // [rsp+60h] [rbp-1A8h]
  unsigned __int64 v49; // [rsp+78h] [rbp-190h]
  __int64 VmPartition; // [rsp+90h] [rbp-178h]
  __int64 v52; // [rsp+A8h] [rbp-160h]
  __int128 v53; // [rsp+B0h] [rbp-158h] BYREF
  __int64 v54; // [rsp+C0h] [rbp-148h]
  _OWORD v55[3]; // [rsp+C8h] [rbp-140h] BYREF
  struct _MDL MemoryDescriptorList[4]; // [rsp+100h] [rbp-108h] BYREF

  v44 = a4;
  memset(v55, 0, sizeof(v55));
  v53 = 0LL;
  v54 = 0LL;
  memset(MemoryDescriptorList, 0, 0xB8uLL);
  Pool = 0LL;
  v13 = (a7 >> 31) & 8;
  v14 = (a7 >> 31) & 8 | 0x10u;
  if ( (a7 & 0x20000000) == 0 )
  {
    v14 = (unsigned int)v13;
  }
  ProtectionMask = MiMakeProtectionMask(a7 & 0x5FFFFFFF, v13, v14);
  v42 = ProtectionMask;
  if ( (ProtectionMask & 7) == 0 || ProtectionMask > 7 || (ProtectionMask & 5) == 5 )
  {
    return 3221225541LL;
  }
  if ( (ProtectionMask & 2) != 0 )
  {
    if ( ((__int64)KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink & 0x100) != 0
      && (*(_DWORD *)(&KeGetCurrentThread()[1].SwapListEntry + 1) & 0x40000) == 0 )
    {
      return 3221227012LL;
    }
    v16 |= 4u;
  }
  v18 = v16 | 2;
  if ( (ProtectionMask & 4) == 0 )
  {
    v18 = v16;
  }
  v19 = v18 | 1;
  v20 = v19 | 0x40;
  if ( (*(_DWORD *)(a2 + 64) & 2) == 0 )
  {
    v20 = v19;
  }
  v45 = v20;
  if ( (*(_DWORD *)(a2 + 72) & 1) != 0 )
  {
    v42 = ProtectionMask & 2 | 4;
  }
  KiStackAttachProcess(BugCheckParameter1, 0, (__int64)v55);
  v21 = -(MiCountCommittedPages(a4, a4 + a6 - 1, a2, (__int64)&BugCheckParameter1[1].ActiveProcessors.StaticBitmap[26]) != 0);
  KiUnstackDetachProcess((__int64 *)v55, 0);
  v22 = v21 & 0xC0000018;
  if ( v22 < 0 )
  {
    return (unsigned int)v22;
  }
  PteAddress = MiGetPteAddress(v44, (a6 >> 12) + ((a6 & 0xFFF) != 0));
  v47 = PteAddress;
  v49 = PteAddress + 8 * (v23 - 1);
  if ( v23 > 0x14 )
  {
    LODWORD(v23) = 20;
  }
  MiCreatePteCopyList(v23 + 1, (__int64)&v53);
  if ( !DWORD1(v53) )
  {
    return 3221225626LL;
  }
  v25 = a5;
  if ( (a5 & 0xFFF) == 0 || (Pool = (char *)MiAllocatePool(256LL, 0x10000uLL, 0x44456D4Du)) != 0LL )
  {
    VmPartition = MiGetVmPartition((__int64)&BugCheckParameter1[1].ActiveProcessors.StaticBitmap[26]);
    v26 = 0;
    *a8 = 0LL;
    v52 = (__int64)(*(_QWORD *)(a2 + 80) << 25) >> 16;
    while ( 1 )
    {
      if ( PteAddress > v49 )
      {
        goto LABEL_26;
      }
      v27 = 16;
      if ( (unsigned __int64)((__int64)(v49 - PteAddress + 8) >> 3) < 0x10 )
      {
        v27 = (__int64)(v49 - PteAddress + 8) >> 3;
      }
      v43 = v27;
      v28 = a3;
      if ( a3 == 1 )
      {
        v29 = v27;
        if ( (unsigned __int64)v27 << 12 )
        {
          v30 = v25 + ((unsigned __int64)v27 << 12);
          if ( v30 > 0x7FFFFFFF0000LL || v30 < v25 )
          {
            MEMORY[0x7FFFFFFF0000] = 0;
          }
        }
        v28 = 1;
      }
      else
      {
        v29 = v27;
      }
      if ( Pool )
      {
        v31 = v29 << 12;
        memmove(Pool, (const void *)v25, v31);
        v32 = Pool;
      }
      else
      {
        v31 = v29 << 12;
        if ( v28 == 1 )
        {
          MemoryDescriptorList[0].Next = 0LL;
          MemoryDescriptorList[0].Size = 8 * (((v31 + (v25 & 0xFFF) + 4095) >> 12) + 6);
          MemoryDescriptorList[0].MdlFlags = 0;
          MemoryDescriptorList[0].StartVa = (PVOID)(v25 & 0xFFFFFFFFFFFFF000uLL);
          MemoryDescriptorList[0].ByteOffset = v25 & 0xFFF;
          MemoryDescriptorList[0].ByteCount = v31;
          MmProbeAndLockPages(MemoryDescriptorList, 0, IoReadAccess);
          v32 = (char *)MmMapLockedPagesSpecifyCache(MemoryDescriptorList, 0, MmCached, 0LL, 0, 0xC0000000);
          if ( !v32 )
          {
            break;
          }
        }
        else
        {
          v32 = (char *)v25;
        }
      }
      Src = (void *)(v31 + v25);
      KiStackAttachProcess(BugCheckParameter1, 0, (__int64)v55);
      v33 = v44;
      v34 = &v32[-v44];
      while ( v27 )
      {
        PageForEnclave = MiGetPageForEnclave(a2, VmPartition);
        v36 = PageForEnclave;
        if ( PageForEnclave == -1LL )
        {
          v26 = -1073741801;
          break;
        }
        PteFromCopyList = (unsigned __int64)MiGetPteFromCopyList((unsigned int *)&v53, PageForEnclave, -1LL);
        v26 = KeAddEnclavePage(v52, (__int64)&v34[v33], (__int64)(PteFromCopyList << 25) >> 16, v33, v45, a9);
        v38 = ZeroPte;
        v41 = 0;
        if ( MiPteInShadowRange(PteFromCopyList) )
        {
          if ( MiPteHasShadow() )
          {
            v41 = 1;
            if ( HIBYTE(word_140C66DBC) )
            {
              goto LABEL_58;
            }
          }
          else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) == 0 )
          {
            goto LABEL_58;
          }
          if ( (ZeroPte & 1) != 0 )
          {
            v38 = ZeroPte | 0x8000000000000000uLL;
          }
        }
LABEL_58:
        *(_QWORD *)PteFromCopyList = v38;
        if ( v41 )
        {
          MiWritePteShadow(PteFromCopyList, v38);
        }
        if ( v26 < 0 )
        {
          MiReturnEnclavePage(v36);
          break;
        }
        MiInitializeEnclavePfn(v36, v47, v42);
        ValidPte = MiMakeValidPte(v47, v36, v42 | 0x80000000);
        MiWriteEnclavePte(v47, ValidPte, a2, 0, 1);
        v33 = v44 + 4096;
        v44 += 4096LL;
        v47 += 8LL;
        v27 = --v43;
        *a8 += 4096LL;
      }
      if ( (MemoryDescriptorList[0].MdlFlags & 2) != 0 )
      {
        MmUnlockPages(MemoryDescriptorList);
      }
      KiUnstackDetachProcess((__int64 *)v55, 0);
      v25 = (unsigned __int64)Src;
      PteAddress = v47;
    }
  }
  v26 = -1073741670;
LABEL_26:
  if ( (MemoryDescriptorList[0].MdlFlags & 2) != 0 )
  {
    MmUnlockPages(MemoryDescriptorList);
  }
  if ( Pool )
  {
    ExFreePoolWithTag(Pool, 0);
  }
  MiReleasePteCopyList((__int64)&v53);
  return (unsigned int)v26;
}
