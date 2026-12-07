/*
 * XREFs of MiTransferFileExtent
 * Callers:
 *     MiFlushFileOnlyMdl
 *     MiIssueHardFaultIo
 * Callees:
 *     __security_check_cookie
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeBugCheckEx
 *     KeInvalidateRangeAllCaches
 *     KePersistMemory
 *     KiAbTryReclaimOrphanedEntries
 *     KiCheckForKernelApcDelivery
 *     KiRemoveSystemWorkPriorityKick
 *     memmove
 *     memset
 *     MiFlushTbList
 *     MiGetCachedExtentWalkerNextPage
 *     MiInitializeCachedExtentWalker
 *     MiInsertTbFlushEntry
 *     MiMakeValidPte
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiReleasePtes
 *     MiReservePtes
 *     MiWritePteShadow
 *     MmGetSessionIdEx
 *     MmMapLockedPagesSpecifyCache
 */

__int64 __fastcall MiTransferFileExtent(
        PMDL MemoryDescriptorList,
        ULONG_PTR BugCheckParameter2,
        ULONG_PTR a3,
        int a4,
        __int64 a5)
{
  __int64 v5; // rdi
  unsigned __int64 v9; // r14
  int v10; // r15d
  int v11; // r9d
  __int64 result; // rax
  int v13; // ecx
  __int64 v14; // rdi
  bool v15; // zf
  unsigned __int64 MappedSystemVa; // r13
  ULONG Priority; // eax
  __int64 v18; // r15
  unsigned __int64 v19; // rax
  _QWORD *v20; // r12
  __int64 v21; // r15
  unsigned __int64 ValidPte; // rbx
  unsigned __int64 v23; // rdi
  int v24; // r14d
  unsigned int v25; // edi
  unsigned int v26; // r14d
  int CachedExtentWalkerNextPage; // eax
  unsigned __int64 v28; // rdi
  int v29; // eax
  __int64 v30; // rax
  bool v31; // cf
  _DWORD *v32; // rdx
  int v33; // r12d
  __int64 v34; // rbx
  struct _KTHREAD *CurrentThread; // rax
  struct _KTHREAD *v36; // r14
  unsigned int AbEntrySummary; // eax
  unsigned int v38; // ecx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v41; // eax
  signed __int32 v42; // ett
  int SessionId; // eax
  _QWORD *v44; // r14
  int v45; // eax
  unsigned __int64 v46; // r13
  unsigned __int64 v47; // rbx
  int v48; // r14d
  unsigned __int64 v49; // rax
  int v50; // r11d
  __int64 v51; // rdx
  int v52; // r8d
  PVOID v53; // r14
  __int64 v54; // rdi
  unsigned __int64 v55; // rbx
  int v56; // r15d
  int v57; // eax
  __int64 v58; // rdx
  struct _KTHREAD *v59; // rcx
  int v60; // [rsp+30h] [rbp-D0h]
  int v61; // [rsp+34h] [rbp-CCh]
  unsigned int v62; // [rsp+34h] [rbp-CCh]
  int v63; // [rsp+38h] [rbp-C8h]
  unsigned __int64 v65; // [rsp+40h] [rbp-C0h]
  unsigned __int64 v66; // [rsp+48h] [rbp-B8h]
  unsigned int v67; // [rsp+50h] [rbp-B0h]
  int v68; // [rsp+54h] [rbp-ACh]
  unsigned int v69; // [rsp+58h] [rbp-A8h]
  __int64 v70; // [rsp+60h] [rbp-A0h] BYREF
  ULONG_PTR BugCheckParameter3; // [rsp+68h] [rbp-98h]
  BOOL v72; // [rsp+70h] [rbp-90h]
  __int64 v73; // [rsp+78h] [rbp-88h]
  PVOID BaseAddress; // [rsp+80h] [rbp-80h]
  __int64 *v75; // [rsp+88h] [rbp-78h]
  __int64 v76; // [rsp+90h] [rbp-70h]
  __int64 v77; // [rsp+98h] [rbp-68h]
  ULONG_PTR BugCheckParameter2a; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v79; // [rsp+B0h] [rbp-50h]
  __int64 v80; // [rsp+B8h] [rbp-48h]
  __int128 v81; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v82; // [rsp+D0h] [rbp-30h]
  __int64 v83; // [rsp+E0h] [rbp-20h]
  _QWORD v84[24]; // [rsp+F0h] [rbp-10h] BYREF

  v5 = a5;
  BugCheckParameter3 = a3;
  BugCheckParameter2a = BugCheckParameter2;
  v76 = a5;
  v83 = 0LL;
  v81 = 0LL;
  v82 = 0LL;
  memset(v84, 0, 0xB8uLL);
  v9 = (((LODWORD(MemoryDescriptorList->StartVa) + MemoryDescriptorList->ByteOffset) & 0xFFF)
      + (unsigned __int64)MemoryDescriptorList->ByteCount
      + 4095) >> 12;
  v69 = v9;
  if ( a4 )
  {
    v61 = 4;
    v10 = 1;
    v63 = 1;
    v11 = 0;
  }
  else
  {
    v10 = 4;
    v61 = 1;
    v63 = 4;
    v11 = 1;
  }
  result = MiInitializeCachedExtentWalker((__int64)&v81, BugCheckParameter2, BugCheckParameter3, v11);
  v13 = result;
  if ( (int)result < 0 )
  {
LABEL_7:
    if ( a4 )
    {
      KeBugCheckEx(0x1Au, 0x14000uLL, BugCheckParameter2, BugCheckParameter3, v13);
    }
    *(_QWORD *)(v5 + 8) = 0LL;
    *(_DWORD *)v5 = v13;
    return result;
  }
  v14 = v82;
  result = 0x8000000000000000uLL;
  if ( (_QWORD)v82 == 0x8000000000000000uLL )
  {
    v5 = v76;
    v13 = -1073740023;
    goto LABEL_7;
  }
  v15 = (MemoryDescriptorList->MdlFlags & 5) == 0;
  v70 = v82;
  if ( v15 )
  {
    Priority = 1073741840;
    if ( v10 != 4 )
    {
      Priority = -1073741808;
    }
    MappedSystemVa = (unsigned __int64)MmMapLockedPagesSpecifyCache(MemoryDescriptorList, 0, MmCached, 0LL, 0, Priority);
    v65 = MappedSystemVa;
  }
  else
  {
    MappedSystemVa = (unsigned __int64)MemoryDescriptorList->MappedSystemVa;
    v65 = MappedSystemVa;
  }
  if ( MappedSystemVa )
  {
    v18 = ((MappedSystemVa >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v77 = v18;
    v19 = MiReservePtes((__int64)&qword_140C69A00, v9);
    v20 = (_QWORD *)v19;
    if ( !v19 )
    {
      v73 = 1LL;
      goto LABEL_53;
    }
    v21 = (__int64)(v19 << 25) >> 16;
    ValidPte = MiMakeValidPte(v19, v14, v61 | 0xA0000000);
    v23 = ValidPte;
    v24 = 0;
    if ( !MiPteInShadowRange((unsigned __int64)v20) )
    {
      goto LABEL_24;
    }
    if ( MiPteHasShadow() )
    {
      v24 = 1;
      if ( HIBYTE(word_140C66DBC) )
      {
        goto LABEL_24;
      }
    }
    else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) == 0 )
    {
      goto LABEL_24;
    }
    if ( (ValidPte & 1) != 0 )
    {
      v23 = ValidPte | 0x8000000000000000uLL;
    }
LABEL_24:
    *v20 = v23;
    if ( v24 )
    {
      MiWritePteShadow((__int64)v20, v23);
    }
    v25 = v69;
    v26 = 1;
    if ( v69 <= 1 )
    {
LABEL_41:
      if ( !a4 )
      {
        goto LABEL_49;
      }
      memmove((void *)v21, (const void *)MappedSystemVa, v26 << 12);
      if ( !byte_140C65BA8 )
      {
        if ( _bittest64(&KeFeatureBits, 0x24u) )
        {
          KePersistMemory(v21, 4096LL);
        }
        else
        {
          KeInvalidateRangeAllCaches((PVOID)v21, 0x1000u);
        }
      }
LABEL_50:
      MiReleasePtes(&qword_140C69A00, v20, v25);
      v30 = v26 << 12;
      v31 = v26 != 0;
      goto LABEL_51;
    }
    while ( 1 )
    {
      CachedExtentWalkerNextPage = MiGetCachedExtentWalkerNextPage((__int64)&v81, &v70);
      if ( CachedExtentWalkerNextPage < 0 )
      {
        if ( a4 )
        {
          KeBugCheckEx(0x1Au, 0x14000uLL, BugCheckParameter2a, BugCheckParameter3, CachedExtentWalkerNextPage);
        }
        MappedSystemVa = v65;
LABEL_49:
        memmove((void *)MappedSystemVa, (const void *)v21, v26 << 12);
        goto LABEL_50;
      }
      ValidPte ^= (ValidPte ^ (v70 << 12)) & 0xFFFFFFFFFF000LL;
      v28 = ValidPte;
      if ( MiPteInShadowRange((unsigned __int64)&v20[v26]) )
      {
        if ( MiPteHasShadow() )
        {
          v29 = 1;
          if ( !HIBYTE(word_140C66DBC) && (ValidPte & 1) != 0 )
          {
            v28 = ValidPte | 0x8000000000000000uLL;
          }
          goto LABEL_37;
        }
        if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0
          && (ValidPte & 1) != 0 )
        {
          v28 = ValidPte | 0x8000000000000000uLL;
        }
      }
      v29 = 0;
LABEL_37:
      v20[v26] = v28;
      if ( v29 )
      {
        MiWritePteShadow((__int64)&v20[v26], v28);
      }
      v25 = v69;
      if ( ++v26 >= v69 )
      {
        MappedSystemVa = v65;
        goto LABEL_41;
      }
    }
  }
  v18 = 0LL;
  v77 = 0LL;
  v73 = 2LL;
LABEL_53:
  WORD2(v84[0]) = 0;
  v84[1] = 20LL;
  LODWORD(v84[0]) = 0;
  v84[2] = 0LL;
  v79 = qword_140C697A8 + 8;
  v84[3] = 0LL;
  v66 = qword_140C697A8;
  v33 = 0;
  v80 = 0LL;
  BaseAddress = (PVOID)(qword_140C697A8 << 25 >> 16);
  v75 = (__int64 *)&MemoryDescriptorList[1];
  v34 = 0LL;
  CurrentThread = KeGetCurrentThread();
  v60 = 0;
  --CurrentThread->SpecialApcDisable;
  v36 = KeGetCurrentThread();
  _disable();
  AbEntrySummary = v36->AbEntrySummary;
  if ( v36->AbEntrySummary || (AbEntrySummary = KiAbTryReclaimOrphanedEntries(0LL, (__int64)v36)) != 0 )
  {
    _BitScanForward(&v38, AbEntrySummary);
    v67 = v38;
    v36->AbEntrySummary = AbEntrySummary & ~(1 << v38);
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v41 = *SchedulerAssist;
      do
      {
        v42 = v41;
        v41 = _InterlockedCompareExchange(SchedulerAssist, v41 & 0xFFDFFFFF, v41);
      }
      while ( v42 != v41 );
      if ( (v41 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
    _enable();
    v34 = (__int64)(&v36[1].Process + 12 * v67);
    if ( (unsigned __int64)&qword_140C65970 - qword_140C65AA8 >= 0x8000000000LL )
    {
      SessionId = -1;
    }
    else
    {
      SessionId = MmGetSessionIdEx((__int64)v36->ApcState.Process);
    }
    *(_DWORD *)(v34 + 8) = SessionId;
    *(_QWORD *)v34 = (unsigned __int64)&qword_140C65970 & 0x7FFFFFFFFFFFFFFCLL;
  }
  if ( _interlockedbittestandset64((volatile signed __int32 *)&qword_140C65970, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(&qword_140C65970, v34, &qword_140C65970);
  }
  if ( v34 )
  {
    *(_BYTE *)(v34 + 18) = 1;
  }
  v68 = 0;
  if ( !v69 )
  {
    goto LABEL_117;
  }
  v44 = (_QWORD *)v66;
  v62 = v61 | 0xA0000000;
  v72 = MiPteInShadowRange(v66);
  v45 = v63;
  while ( 2 )
  {
    if ( !v18 )
    {
      v46 = v79;
      v47 = MiMakeValidPte(v79, *v75, v45 | 0x20000000u);
      v48 = 0;
      if ( MiPteInShadowRange(v46) )
      {
        if ( MiPteHasShadow() )
        {
          v48 = 1;
          if ( !HIBYTE(word_140C66DBC) )
          {
LABEL_76:
            if ( (v47 & 1) != 0 )
            {
              v47 |= 0x8000000000000000uLL;
            }
          }
        }
        else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
        {
          goto LABEL_76;
        }
      }
      *(_QWORD *)v46 = v47;
      if ( v48 )
      {
        MiWritePteShadow(v46, v47);
      }
      v44 = (_QWORD *)v66;
      MappedSystemVa = (__int64)((v46 << 25) - v80) >> 16;
      v65 = MappedSystemVa;
    }
    v49 = MiMakeValidPte((unsigned __int64)v44, v70, v62);
    v50 = 0;
    v51 = v49;
    v52 = 0;
    if ( v72 )
    {
      if ( MiPteHasShadow() )
      {
        v52 = 1;
        if ( HIBYTE(word_140C66DBC) == (_BYTE)v50 )
        {
LABEL_86:
          if ( (v51 & 1) != 0 )
          {
            v51 |= 0x8000000000000000uLL;
          }
        }
      }
      else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
      {
        goto LABEL_86;
      }
    }
    *v44 = v51;
    if ( v52 )
    {
      MiWritePteShadow((__int64)v44, v51);
    }
    if ( a4 == v50 )
    {
      memmove((void *)MappedSystemVa, BaseAddress, 0x1000uLL);
    }
    else
    {
      v53 = BaseAddress;
      memmove(BaseAddress, (const void *)MappedSystemVa, 0x1000uLL);
      if ( !byte_140C65BA8 )
      {
        if ( (KeFeatureBits & 0x1000000000LL) != 0 )
        {
          KePersistMemory((__int64)v53, 4096LL);
        }
        else
        {
          KeInvalidateRangeAllCaches(v53, 0x1000u);
        }
      }
      v44 = (_QWORD *)v66;
    }
    ++v60;
    if ( v18 )
    {
      v65 = MappedSystemVa + 4096;
    }
    v54 = v73;
    do
    {
      v55 = ZeroPte;
      v56 = 0;
      if ( !MiPteInShadowRange((unsigned __int64)v44) )
      {
        goto LABEL_107;
      }
      if ( MiPteHasShadow() )
      {
        v56 = 1;
        if ( HIBYTE(word_140C66DBC) )
        {
          goto LABEL_107;
        }
      }
      else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) == 0 )
      {
        goto LABEL_107;
      }
      if ( (ZeroPte & 1) != 0 )
      {
        v55 = ZeroPte | 0x8000000000000000uLL;
      }
LABEL_107:
      *v44 = v55;
      if ( v56 )
      {
        MiWritePteShadow((__int64)v44, v55);
      }
      ++v44;
      --v54;
    }
    while ( v54 );
    MappedSystemVa = v65;
    MiInsertTbFlushEntry((__int64)v84, (unsigned __int64)BaseAddress, v73, 0);
    MiFlushTbList(v84);
    if ( v60 == v69 || (v57 = MiGetCachedExtentWalkerNextPage((__int64)&v81, &v70), v57 >= 0) )
    {
      ++v75;
      v45 = v63;
      if ( ++v68 < v69 )
      {
        v18 = v77;
        v44 = (_QWORD *)v66;
        continue;
      }
    }
    else if ( a4 )
    {
      KeBugCheckEx(0x1Au, 0x14000uLL, BugCheckParameter2a, BugCheckParameter3, v57);
    }
    break;
  }
  v33 = v60;
LABEL_117:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140C65970, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&qword_140C65970);
  }
  KeAbPostRelease((ULONG_PTR)&qword_140C65970);
  v59 = KeGetCurrentThread();
  v15 = v59->SpecialApcDisable++ == -1;
  if ( v15 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v59->ApcState.ApcListHead[0].Flink != &v59->152 )
  {
    KiCheckForKernelApcDelivery(v59, v58);
  }
  v30 = (unsigned int)(v33 << 12);
  v31 = v33 != 0;
LABEL_51:
  v32 = (_DWORD *)v76;
  *(_QWORD *)(v76 + 8) = v30;
  result = v31 ? 0 : 0xC0000709;
  *v32 = result;
  return result;
}
