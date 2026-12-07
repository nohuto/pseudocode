/*
 * XREFs of MiMakeOutswappedPageResident
 * Callers:
 *     KiInSwapProcesses
 * Callees:
 *     __security_check_cookie
 *     IoPageReadEx
 *     KeBugCheckEx
 *     KeDelayExecutionThread
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     KiRemoveSystemWorkPriorityKick
 *     memset
 *     MI_READ_PTE_LOCK_FREE
 *     MiCaptureDirtyBitToPfn
 *     MiDiscardTransitionPteEx
 *     MiFlushAllFilesystemPages
 *     MiGetPage
 *     MiGetPagingFileOffset
 *     MiInitializeInPageSupport
 *     MiInitializePageColorBase
 *     MiInitializePfnForOtherProcess
 *     MiIsRetryIoStatus
 *     MiLockPageInline
 *     MiLockTransitionLeafPageEx
 *     MiMakeValidPte
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiReadFromMemoryPagefile
 *     MiReleasePageFileInfo
 *     MiSetPageTablePfnBuddy
 *     MiStoreFaultComplete
 *     MiSwizzleInvalidPte
 *     MiUnlinkPageFromListEx
 *     MiValidatePagefilePageHash
 *     MiWaitForFreePage
 *     MiWritePteShadow
 *     MmUnmapLockedPages
 *     SmPageRead
 */

unsigned __int64 __fastcall MiMakeOutswappedPageResident(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  __int64 v6; // rcx
  _QWORD *v7; // r13
  unsigned __int8 CurrentIrql; // r14
  _DWORD *SchedulerAssist; // r9
  __int64 v10; // rdx
  __int64 v11; // rsi
  unsigned __int64 v12; // rdi
  __int64 v13; // r15
  unsigned __int8 v14; // al
  struct _KPRCB *v15; // r10
  _DWORD *v16; // r9
  int v17; // eax
  char v18; // al
  unsigned __int64 v19; // rdx
  unsigned __int64 v20; // rbx
  unsigned __int8 v21; // al
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v23; // r8
  int v24; // eax
  unsigned __int8 v25; // cl
  struct _KPRCB *v26; // r10
  _DWORD *v27; // r9
  int v28; // eax
  signed __int32 v29; // eax
  _QWORD *v30; // rsi
  unsigned int v31; // ebx
  __int64 Page; // rax
  __int64 v33; // rsi
  __int64 v34; // rbx
  int v35; // r14d
  bool v36; // zf
  _QWORD *v37; // r14
  int v38; // r13d
  int v39; // edi
  __int64 v40; // rbx
  char v41; // al
  int v42; // eax
  unsigned int v43; // edi
  unsigned int PagingFileOffset; // eax
  ULONG_PTR v45; // r14
  __int64 v46; // r13
  int v47; // eax
  int v48; // eax
  char v49; // bl
  unsigned __int8 v50; // al
  unsigned __int8 v51; // bl
  struct _KPRCB *v52; // r10
  _DWORD *v53; // r9
  int v54; // eax
  NTSTATUS v55; // edi
  char v56; // al
  unsigned __int64 v57; // rbx
  unsigned __int8 v58; // al
  unsigned __int8 v59; // di
  struct _KPRCB *v60; // r9
  _DWORD *v61; // r8
  int v62; // eax
  unsigned __int64 ValidPte; // rdi
  unsigned __int64 v64; // rbx
  int v65; // esi
  bool v66; // zf
  __int16 v68[2]; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v69; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v70; // [rsp+50h] [rbp-B8h]
  __int64 v71; // [rsp+58h] [rbp-B0h]
  __int64 v72; // [rsp+60h] [rbp-A8h]
  __int128 v73; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int64 v74; // [rsp+78h] [rbp-90h]
  _QWORD *v75; // [rsp+80h] [rbp-88h]
  _BYTE BugCheckParameter2[448]; // [rsp+88h] [rbp-80h] BYREF

  v69 = 0;
  LOBYTE(v68[0]) = 0;
  v73 = 0LL;
  memset(BugCheckParameter2, 0, sizeof(BugCheckParameter2));
  v6 = *(unsigned __int16 *)(a1 + 1838);
  v7 = (_QWORD *)(a1 + 1432);
  v75 = (_QWORD *)(a1 + 1432);
  v71 = *(_QWORD *)(qword_140C67488 + 8 * v6);
  while ( 1 )
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
    {
      SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
      if ( CurrentIrql == 2 )
      {
        LODWORD(v10) = 4;
      }
      else
      {
        v10 = (-1LL << (CurrentIrql + 1)) & 4;
      }
      SchedulerAssist[5] |= v10;
    }
    v11 = MiLockTransitionLeafPageEx((ULONG_PTR)v7, v68, 0);
    v12 = MI_READ_PTE_LOCK_FREE((unsigned __int64)v7);
    if ( (v12 & 0x800) == 0 )
    {
      break;
    }
    LOBYTE(v68[0]) = CurrentIrql;
    v13 = 0xAAAAAAAAAAAAAAABuLL * ((v11 + 0x220000000000LL) >> 4);
    if ( (*(_BYTE *)(v11 + 34) & 7) == 6 )
    {
      v19 = *(_QWORD *)(v11 + 24) ^ ((*(_QWORD *)(v11 + 24) + 1LL) ^ *(_QWORD *)(v11 + 24)) & 0x3FFFFFFFFFFFFFFFLL;
LABEL_22:
      *(_QWORD *)(v11 + 24) = v19;
      v20 = MiCaptureDirtyBitToPfn(v11);
      _InterlockedAnd64((volatile signed __int64 *)(v11 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( (_DWORD)KiIrqlFlags )
      {
        v21 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v21 <= 0xFu && CurrentIrql <= 0xFu && v21 >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          v23 = CurrentPrcb->SchedulerAssist;
          v24 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
          v36 = (v24 & v23[5]) == 0;
          v23[5] &= v24;
          if ( v36 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      __writecr8(CurrentIrql);
      if ( v20 )
      {
        MiReleasePageFileInfo(v71, v20, 0);
      }
      goto LABEL_100;
    }
    if ( (MiUnlinkPageFromListEx(v11, 0) & 3) == 0 )
    {
      v18 = *(_BYTE *)(v11 + 34);
      ++*(_WORD *)(v11 + 32);
      *(_BYTE *)(v11 + 34) = v18 & 0xF8 | 6;
      v19 = *(_QWORD *)(v11 + 24) & 0xC000000000000000uLL | 1;
      goto LABEL_22;
    }
    MiDiscardTransitionPteEx(v11, 0);
    _InterlockedAnd64((volatile signed __int64 *)(v11 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( (_DWORD)KiIrqlFlags )
    {
      v14 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v14 <= 0xFu && CurrentIrql <= 0xFu && v14 >= 2u )
      {
        v15 = KeGetCurrentPrcb();
        v16 = v15->SchedulerAssist;
        v17 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
        v36 = (v17 & v16[5]) == 0;
        v16[5] &= v17;
        if ( v36 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v15);
        }
      }
    }
    __writecr8(CurrentIrql);
  }
  if ( (_DWORD)KiIrqlFlags )
  {
    v25 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v25 <= 0xFu && CurrentIrql <= 0xFu && v25 >= 2u )
    {
      v26 = KeGetCurrentPrcb();
      v27 = v26->SchedulerAssist;
      v28 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
      v36 = (v28 & v27[5]) == 0;
      v27[5] &= v28;
      if ( v36 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v26);
      }
    }
  }
  __writecr8(CurrentIrql);
  MiInitializePageColorBase(0LL, a5, (__int64)&v73);
  v29 = _InterlockedExchangeAdd((volatile signed __int32 *)v73, 1u);
  v30 = (_QWORD *)v71;
  v31 = DWORD2(v73) & v29 | HIDWORD(v73);
  while ( 1 )
  {
    Page = MiGetPage((__int64)v30, v31, 512);
    v13 = Page;
    if ( Page != -1 )
    {
      break;
    }
    MiWaitForFreePage(v30);
  }
  v33 = 48 * Page - 0x220000000000LL;
  v34 = MiSwizzleInvalidPte(32 * ((v12 >> 5) & 0x1F | ((Page & 0xFFFFFFFFFFLL) << 7) | 0x40));
  v35 = 0;
  if ( MiPteInShadowRange((unsigned __int64)v7) )
  {
    if ( MiPteHasShadow() )
    {
      v35 = 1;
      if ( !HIBYTE(word_140C66DBC) )
      {
        v36 = (v34 & 1) == 0;
        goto LABEL_47;
      }
    }
    else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
    {
      v36 = (v34 & 1) == 0;
LABEL_47:
      if ( !v36 )
      {
        v34 |= 0x8000000000000000uLL;
      }
    }
  }
  *v7 = v34;
  if ( v35 )
  {
    MiWritePteShadow((__int64)v7, v34);
  }
  MiInitializePfnForOtherProcess(v13, 0xFFFFF6FB7DBEDF68uLL, v13, 2560);
  v37 = (_QWORD *)(v33 + 16);
  *(_QWORD *)(v33 + 16) = v12;
  LOWORD(v70) = 56;
  v38 = 0;
  v74 = 0xFFFFF6FB7DBED000uLL;
  v72 = 0LL;
  while ( 1 )
  {
    MiInitializeInPageSupport((__int64)BugCheckParameter2, 0, 0LL);
    v39 = *(_DWORD *)&BugCheckParameter2[192] | 0x200000;
    v40 = *v37 >> 12;
    v41 = (unsigned __int8)*v37 >> 2;
    *(_DWORD *)&BugCheckParameter2[192] |= 0x200000u;
    if ( (v41 & 1) != 0 && (v40 & 0xF) == *(_DWORD *)(v71 + 1188) )
    {
      v42 = 256;
    }
    else
    {
      v42 = 0;
    }
    v43 = v42 | v39 & 0xFFFFFEFF;
    *(_DWORD *)&BugCheckParameter2[192] = v43;
    PagingFileOffset = MiGetPagingFileOffset((unsigned __int64)v37);
    v45 = v40 & 0xF;
    *(_QWORD *)&BugCheckParameter2[96] = (v43 & 0x100) != 0
                                       ? PagingFileOffset | (v45 << 60)
                                       : (unsigned __int64)PagingFileOffset << 12;
    MiSetPageTablePfnBuddy(v33, 0xFFFF800000000030uLL, 0);
    *(_WORD *)&BugCheckParameter2[280] = v70;
    *(_QWORD *)&BugCheckParameter2[304] = v74;
    *(_WORD *)&BugCheckParameter2[282] = 16386;
    *(_QWORD *)&BugCheckParameter2[272] = 0LL;
    *(_DWORD *)&BugCheckParameter2[316] = v38;
    *(_DWORD *)&BugCheckParameter2[312] = 4096;
    *(_DWORD *)&BugCheckParameter2[184] = 4096;
    *(_QWORD *)&BugCheckParameter2[320] = v13;
    v46 = *(_QWORD *)(v71 + 8 * v45 + 17056);
    if ( _bittest16((const signed __int16 *)(v46 + 204), 0xBu) )
    {
      MiReadFromMemoryPagefile(*(_QWORD *)(v71 + 8 * v45 + 17056), (__int64)BugCheckParameter2);
    }
    else
    {
      if ( (*(_WORD *)&BugCheckParameter2[192] & 0x100) != 0 )
      {
        *(_DWORD *)&BugCheckParameter2[80] = 0;
        *(_QWORD *)&BugCheckParameter2[88] = 0LL;
        v47 = SmPageRead(
                *(_QWORD *)(*(_QWORD *)(v46 + 248) + 200LL),
                (union _MM_STORE_KEY *)&BugCheckParameter2[96],
                (unsigned __int64)&BugCheckParameter2[272],
                (__int64)&BugCheckParameter2[32],
                (struct _KTHREAD *)&BugCheckParameter2[80]);
      }
      else
      {
        v47 = IoPageReadEx(
                *(PFILE_OBJECT *)(v46 + 56),
                (struct _MDL *)&BugCheckParameter2[272],
                &BugCheckParameter2[96],
                (struct _KEVENT *)&BugCheckParameter2[32],
                (struct _IO_STATUS_BLOCK *)&BugCheckParameter2[80],
                0,
                0LL);
      }
      if ( v47 < 0 )
      {
        *(_DWORD *)&BugCheckParameter2[80] = v47;
        *(_QWORD *)&BugCheckParameter2[88] = 0LL;
        KeSetEvent((PRKEVENT)&BugCheckParameter2[32], 0, 0);
      }
    }
    KeWaitForSingleObject(&BugCheckParameter2[32], WrPageIn, 0, 0, 0LL);
    v48 = *(_DWORD *)&BugCheckParameter2[192];
    v49 = 0;
    v69 = 0;
    if ( (*(_WORD *)&BugCheckParameter2[192] & 0x100) != 0 )
    {
      MiStoreFaultComplete((ULONG_PTR)BugCheckParameter2, &v69);
      LOBYTE(v68[0]) = MiLockPageInline(v33);
      if ( HIWORD(v69) )
      {
        v69 = (unsigned __int16)v69 | ((HIWORD(v69) - 1) << 16);
      }
      _InterlockedAnd64((volatile signed __int64 *)(v33 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( (_DWORD)KiIrqlFlags && (v50 = KeGetCurrentIrql(), ((unsigned __int8)KiIrqlFlags & 1) != 0) && v50 <= 0xFu )
      {
        v51 = v68[0];
        if ( LOBYTE(v68[0]) <= 0xFu && v50 >= 2u )
        {
          v52 = KeGetCurrentPrcb();
          v53 = v52->SchedulerAssist;
          v51 = v68[0];
          v54 = ~(unsigned __int16)(-1LL << (LOBYTE(v68[0]) + 1));
          v36 = (v54 & v53[5]) == 0;
          v53[5] &= v54;
          if ( v36 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v52);
          }
        }
      }
      else
      {
        v51 = v68[0];
      }
      __writecr8(v51);
      v49 = v69;
      v48 = *(_DWORD *)&BugCheckParameter2[192];
    }
    v55 = *(_DWORD *)&BugCheckParameter2[80];
    if ( *(int *)&BugCheckParameter2[80] >= 0 && *(_QWORD *)(v46 + 216) )
    {
      *(_DWORD *)&BugCheckParameter2[192] = v48 | 0x400000;
      v55 = MiValidatePagefilePageHash(BugCheckParameter2);
    }
    if ( (BugCheckParameter2[282] & 1) != 0 )
    {
      MmUnmapLockedPages(*(PVOID *)&BugCheckParameter2[296], (PMDL)&BugCheckParameter2[272]);
    }
    MiSetPageTablePfnBuddy(v33, 0LL, 0);
    if ( v55 >= 0 )
    {
      break;
    }
    if ( !MiIsRetryIoStatus(v55, 0x1000uLL) )
    {
      MiFlushAllFilesystemPages(1LL);
      KeBugCheckEx(0x77u, v55, v55, v45, *(unsigned int *)&BugCheckParameter2[96]);
    }
    if ( (v49 & 1) != 0 )
    {
      v38 = v72;
      v37 = (_QWORD *)(v33 + 16);
      if ( (v49 & 2) == 0 )
      {
        continue;
      }
    }
    KeDelayExecutionThread(0, 0, (PLARGE_INTEGER)&MiHalfSecond);
    v38 = v72;
    v37 = (_QWORD *)(v33 + 16);
  }
  if ( *(_QWORD *)&BugCheckParameter2[88] != 4096LL )
  {
    MiFlushAllFilesystemPages(1LL);
    KeBugCheckEx(0x77u, 2uLL, v55, v45, *(unsigned int *)&BugCheckParameter2[96]);
  }
  v56 = MiLockPageInline(v33);
  v57 = *(_QWORD *)(v33 + 16);
  LOBYTE(v68[0]) = v56;
  *(_QWORD *)(v33 + 16) = MiSwizzleInvalidPte(128LL);
  *(_BYTE *)(v33 + 34) |= 0x10u;
  _InterlockedAnd64((volatile signed __int64 *)(v33 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( (_DWORD)KiIrqlFlags && (v58 = KeGetCurrentIrql(), ((unsigned __int8)KiIrqlFlags & 1) != 0) && v58 <= 0xFu )
  {
    v59 = v68[0];
    if ( LOBYTE(v68[0]) <= 0xFu && v58 >= 2u )
    {
      v60 = KeGetCurrentPrcb();
      v61 = v60->SchedulerAssist;
      v59 = v68[0];
      v62 = ~(unsigned __int16)(-1LL << (LOBYTE(v68[0]) + 1));
      v36 = (v62 & v61[5]) == 0;
      v61[5] &= v62;
      if ( v36 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v60);
      }
    }
  }
  else
  {
    v59 = v68[0];
  }
  __writecr8(v59);
  MiReleasePageFileInfo(v71, v57, 0);
  v7 = v75;
LABEL_100:
  ValidPte = MiMakeValidPte(0xFFFFF6FB7DBEDF68uLL, v13, -2147483644);
  v64 = ValidPte;
  v65 = 0;
  if ( MiPteInShadowRange((unsigned __int64)v7) )
  {
    if ( MiPteHasShadow() )
    {
      v65 = 1;
      if ( HIBYTE(word_140C66DBC) )
      {
        goto LABEL_108;
      }
      v66 = (ValidPte & 1) == 0;
    }
    else
    {
      if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) == 0 )
      {
        goto LABEL_108;
      }
      v66 = (ValidPte & 1) == 0;
    }
    if ( !v66 )
    {
      v64 = ValidPte | 0x8000000000000000uLL;
    }
  }
LABEL_108:
  *v7 = v64;
  if ( v65 )
  {
    MiWritePteShadow((__int64)v7, v64);
  }
  return ValidPte;
}
