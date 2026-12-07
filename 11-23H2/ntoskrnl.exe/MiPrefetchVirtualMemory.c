/*
 * XREFs of MiPrefetchVirtualMemory
 * Callers:
 *     MiBuildForkPte
 *     MiInPageSingleKernelStack
 *     MiPrefetchDriverPages
 *     MiPrefetchRestOfCluster
 *     MmCopyMemory
 *     MmPrefetchVirtualMemory
 *     NtSetInformationVirtualMemory
 * Callees:
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 *     MiAdvanceFaultList
 *     MiCommitmentAvailable
 *     MiDereferenceInPageAutoBoostLock
 *     MiGetInPageAutoBoostLock
 *     MiGetLeafVa
 *     MiGetSystemRegionType
 *     MiLeapPrefetch
 *     MiPfCoalesceAndIssueIOs
 *     MiPfCompletePrefetchIos
 *     MiPrefetchPreallocatePages
 *     MiPrefetchReleasePreallocatedPages
 *     MiSufficientAvailablePages
 *     MiVaIsUltra
 *     MmAccessFault
 */

__int64 __fastcall MiPrefetchVirtualMemory(unsigned __int64 a1, __int64 a2, unsigned __int64 a3, int a4)
{
  int v4; // esi
  __int64 v7; // r8
  ULONG_PTR v8; // r13
  struct _KTHREAD *CurrentThread; // r15
  unsigned __int8 v10; // dl
  _KPROCESS *Process; // rcx
  char v12; // al
  __int64 v13; // rcx
  __int64 *v14; // rax
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // r9
  _QWORD *v17; // r15
  __int64 v18; // r8
  unsigned __int64 v19; // rdi
  unsigned __int64 LeafVa; // r14
  int v21; // eax
  bool v22; // zf
  __int64 v23; // r14
  unsigned __int64 v24; // r14
  unsigned __int64 v25; // r15
  int v26; // r11d
  int v27; // eax
  _QWORD *v29; // rax
  __int64 v30; // rax
  unsigned __int64 v31; // rax
  int v32; // edx
  int v33; // eax
  char *v34; // rcx
  __int64 *v35; // r8
  int v36; // eax
  struct _KTHREAD *v37; // [rsp+30h] [rbp-89h]
  _QWORD v38[2]; // [rsp+40h] [rbp-79h] BYREF
  unsigned __int64 v39; // [rsp+50h] [rbp-69h]
  unsigned __int64 v40; // [rsp+58h] [rbp-61h]
  unsigned __int64 v41; // [rsp+60h] [rbp-59h]
  char *v42[2]; // [rsp+68h] [rbp-51h] BYREF
  __int64 v43[2]; // [rsp+78h] [rbp-41h] BYREF
  unsigned __int64 v44; // [rsp+88h] [rbp-31h] BYREF
  int v45; // [rsp+90h] [rbp-29h]
  int v46; // [rsp+94h] [rbp-25h]
  __int64 v47; // [rsp+98h] [rbp-21h]
  ULONG_PTR BugCheckParameter2; // [rsp+A0h] [rbp-19h]
  _OWORD v49[6]; // [rsp+B0h] [rbp-9h] BYREF
  __int64 *v50; // [rsp+120h] [rbp+67h]
  int v52; // [rsp+138h] [rbp+7Fh]

  v44 = 0LL;
  v40 = 0LL;
  v4 = 0;
  v41 = 0LL;
  v47 = 0LL;
  BugCheckParameter2 = 0LL;
  v7 = a2;
  v52 = 0;
  v8 = 0LL;
  v38[0] = 1LL;
  v46 = 0;
  v42[1] = (char *)v42;
  v42[0] = (char *)v42;
  v43[1] = (__int64)v43;
  v43[0] = (__int64)v43;
  v38[1] = a2;
  v39 = a1;
  v45 = a4;
  CurrentThread = KeGetCurrentThread();
  v37 = CurrentThread;
  v10 = BYTE6(CurrentThread[1].Queue);
  Process = CurrentThread->ApcState.Process;
  if ( v10 >= 2u )
  {
    return 3221225626LL;
  }
  if ( a3 != 1 )
  {
    v12 = *(_BYTE *)(a3 + 184) & 7;
    if ( v12 == 1 )
    {
      v31 = Process[1].Affinity.StaticBitmap[25];
      if ( v31 )
      {
        v13 = *(unsigned __int16 *)(v31 + 366);
        goto LABEL_6;
      }
    }
    else if ( !v12 )
    {
      v13 = Process[1].IdealProcessor[25];
LABEL_6:
      v14 = *(__int64 **)(qword_140C67488 + 8 * v13);
      goto LABEL_7;
    }
    return 3221225485LL;
  }
  v14 = (__int64 *)&MiSystemPartition;
LABEL_7:
  v50 = v14;
  BYTE6(CurrentThread[1].Queue) = v10 + 1;
  --CurrentThread->KernelApcDisable;
  v15 = v39;
  memset(v49, 0, 48);
  if ( v40 >= v39 )
  {
LABEL_47:
    v23 = (__int64)v50;
    goto LABEL_48;
  }
  while ( 1 )
  {
    v16 = 0xFFFFF68000000000uLL;
    if ( (v45 & 0x40000) != 0 )
    {
      if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 1) != 0 )
      {
        v4 = -1073741749;
        goto LABEL_47;
      }
      v15 = v39;
    }
    v17 = (_QWORD *)(v7 + 16 * v40);
    v18 = v17[1];
    if ( v41 >= ((unsigned __int64)(*(_DWORD *)v17 & 0xFFF) + v18 + 4095) >> 12 )
    {
      goto LABEL_46;
    }
    if ( !v18 )
    {
      v41 = 0LL;
      v40 = v15;
LABEL_91:
      CurrentThread = v37;
      goto LABEL_47;
    }
    if ( (v19 = *v17 + (v41 << 12), LeafVa = v19, v19 >= qword_140C6A618) && v19 <= qword_140C67130
      || v19 >= 0xFFFF800000000000uLL && (LOBYTE(v21) = MiVaIsUltra(*v17 + (v41 << 12)), v21) )
    {
LABEL_46:
      MiAdvanceFaultList(v38);
      goto LABEL_36;
    }
    if ( v19 >= v16 && v19 <= 0xFFFFF6FFFFFFFFFFuLL )
    {
      if ( v19 >= v16 + 0x4000000000LL )
      {
        goto LABEL_46;
      }
      LeafVa = MiGetLeafVa(v19);
    }
    if ( (unsigned int)MiGetSystemRegionType(LeafVa) == 1 )
    {
      if ( a3 == 1 )
      {
        goto LABEL_46;
      }
      v22 = (*(_BYTE *)(a3 + 184) & 7) == 1;
      goto LABEL_19;
    }
    if ( LeafVa >= 0xFFFF800000000000uLL )
    {
      v22 = a3 == 1;
LABEL_19:
      if ( !v22 )
      {
        goto LABEL_46;
      }
      goto LABEL_20;
    }
    if ( a3 == 1 || (*(_BYTE *)(a3 + 184) & 7) != 0 )
    {
      goto LABEL_46;
    }
LABEL_20:
    v23 = (__int64)v50;
    if ( (v45 & 0x80u) == 0
      && (!(unsigned int)MiSufficientAvailablePages((__int64)v50, 0x120uLL)
       || MiCommitmentAvailable((__int64)v50) < 0x1080
       || v50[2160] < 288) )
    {
      break;
    }
    if ( (a4 & 0x20000) != 0 )
    {
      MiPrefetchPreallocatePages((__int64)v49, (__int64)v38, v50, a3, v17, v19);
    }
    if ( !v8 )
    {
      v29 = MiGetInPageAutoBoostLock();
      BugCheckParameter2 = (ULONG_PTR)v29;
      if ( v29 )
      {
        v30 = KeAbPreAcquire(v29, 0LL, 0LL);
        v8 = v30;
        if ( v30 )
        {
          *(_BYTE *)(v30 + 18) = 1;
          goto LABEL_27;
        }
        if ( BugCheckParameter2 )
        {
          MiDereferenceInPageAutoBoostLock((volatile signed __int64 *)BugCheckParameter2);
          BugCheckParameter2 = 0LL;
        }
      }
      v8 = 1LL;
    }
LABEL_27:
    v24 = v40;
    v25 = v41;
    v26 = MmAccessFault(0LL, v19);
    if ( BYTE1(v38[0]) == 2 )
    {
      if ( (v45 & 0x80u) == 0 )
      {
        goto LABEL_91;
      }
    }
    else if ( BYTE1(v38[0]) != 1 )
    {
      if ( v40 == v24 && v41 == v25 )
      {
        MiAdvanceFaultList(v38);
      }
      goto LABEL_32;
    }
    BYTE1(v38[0]) = 0;
LABEL_32:
    if ( v26 < 0 )
    {
      v52 = v26;
      if ( v26 != -1073741819 || v40 == v39 || !(unsigned int)MiLeapPrefetch(v38, 0LL) )
      {
        goto LABEL_91;
      }
    }
    if ( v44 >= 0x200000 )
    {
      MiPfCoalesceAndIssueIOs(v43, (__int64)v42, &v44);
    }
    if ( (v45 & 0x400) != 0 )
    {
      v32 = 0;
      v33 = 0;
      while ( 2 )
      {
        v34 = v42[0];
        v35 = (__int64 *)v42;
        if ( !v33 )
        {
          v34 = (char *)v43[0];
          v35 = v43;
        }
        while ( v34 != (char *)v35 )
        {
          if ( ++v32 == 4 )
          {
            v36 = MiPfCompletePrefetchIos(v42, v43, a3);
            if ( v36 < 0 && v4 >= 0 )
            {
              v4 = v36;
            }
            v44 = 0LL;
            if ( v8 > 1 )
            {
              KeAbPostReleaseEx(BugCheckParameter2, v8);
              v8 = 0LL;
              MiDereferenceInPageAutoBoostLock((volatile signed __int64 *)BugCheckParameter2);
              BugCheckParameter2 = 0LL;
            }
            goto LABEL_36;
          }
          v34 = *(char **)v34;
        }
        if ( (unsigned int)++v33 < 2 )
        {
          continue;
        }
        break;
      }
    }
LABEL_36:
    v15 = v39;
    CurrentThread = v37;
    if ( v40 >= v39 )
    {
      goto LABEL_47;
    }
    v7 = a2;
  }
  CurrentThread = v37;
LABEL_48:
  if ( (a4 & 0x20000) != 0 )
  {
    MiPrefetchReleasePreallocatedPages((__int64)v49, (__int64)v38, v23, 1LL);
  }
  v27 = MiPfCompletePrefetchIos(v42, v43, a3);
  if ( v27 < 0 )
  {
    if ( v4 >= 0 )
    {
      v4 = v27;
    }
  }
  else if ( v4 >= 0 && v52 < 0 && (v45 & 0x8000) != 0 )
  {
    v4 = v52;
  }
  if ( v8 > 1 )
  {
    KeAbPostReleaseEx(BugCheckParameter2, v8);
    MiDereferenceInPageAutoBoostLock((volatile signed __int64 *)BugCheckParameter2);
    BugCheckParameter2 = 0LL;
  }
  KeLeaveCriticalRegionThread((__int64)CurrentThread);
  --BYTE6(CurrentThread[1].Queue);
  return (unsigned int)v4;
}
