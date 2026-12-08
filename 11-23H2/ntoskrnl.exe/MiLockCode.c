/*
 * XREFs of MiLockCode
 * Callers:
 *     MiDisablePagingOfDriver
 *     MiHandleDriverNonPagedSections
 *     MiLockImageSection
 *     MmLockPreChargedPagedPool
 *     MmLockRegistryRecoverySections
 *     MmResetDriverPaging
 * Callees:
 *     __security_check_cookie
 *     KeBugCheckEx
 *     KeYieldProcessorEx
 *     memset
 *     MI_IS_PHYSICAL_ADDRESS
 *     MI_READ_PTE_LOCK_FREE
 *     MiAddLockedPageCharge
 *     MiAllocateDriverPage
 *     MiBetterDriverPageNeeded
 *     MiCapturePageFileInfoInline
 *     MiCheckSlabPfnBitmap
 *     MiCopyOnWrite
 *     MiCopyOnWriteCheckConditions
 *     MiFlushTbList
 *     MiGetAnyMultiplexedVm
 *     MiGetPagePrivilege
 *     MiGetSessionVm
 *     MiGetSystemRegionType
 *     MiGetWsleContents
 *     MiInsertTbFlushEntry
 *     MiLockPageTableInternal
 *     MiLockProtoPoolPage
 *     MiLockWorkingSetShared
 *     MiMakeDriverPagesPrivate
 *     MiPrefetchDriverPages
 *     MiReleaseFreshPage
 *     MiReleasePageFileInfo
 *     MiRemoveSystemImagePage
 *     MiSetOriginalPtePfnFromFreeList
 *     MiTradeActivePage
 *     MiUnlockCodePage
 *     MiUnlockPageTableInternal
 *     MiUnlockProtoPoolPage
 *     MiUnlockWorkingSetShared
 *     MiWriteValidPteVolatile
 *     MmAccessFault
 *     MmIsExecutivePagingDisabled
 */

__int64 __fastcall MiLockCode(__int64 a1, unsigned __int64 a2, __int64 a3, char a4)
{
  unsigned __int64 v5; // r15
  __int64 v7; // r12
  char v8; // di
  int v9; // ebp
  int SystemRegionType; // eax
  _KPROCESS *AnyMultiplexedVm; // r13
  __int64 v12; // rsi
  unsigned __int64 v13; // r14
  ULONG_PTR v14; // rbx
  unsigned __int64 v15; // rbp
  unsigned __int64 v16; // r13
  __int64 v17; // rdi
  bool v18; // si
  __int64 v19; // r8
  __int64 v20; // r9
  unsigned __int64 v21; // rbx
  __int64 v22; // r8
  unsigned __int64 v23; // r14
  unsigned __int64 v24; // rcx
  char WsleContents; // r12
  unsigned __int64 v26; // rcx
  int v27; // esi
  unsigned __int64 v28; // rax
  bool v29; // zf
  __int64 v30; // r14
  unsigned __int64 v31; // r13
  __int64 v32; // rax
  __int16 v33; // cx
  __int64 v34; // rax
  int v35; // edx
  unsigned __int8 v36; // dl
  ULONG_PTR v37; // rax
  unsigned __int64 v39; // r8
  char v40; // r9
  int v41; // eax
  unsigned __int8 v42; // al
  __int64 v43; // rcx
  unsigned __int64 v44; // r14
  int IsExecutivePagingDisabled; // eax
  char v46; // r8
  int v47; // r9d
  struct _LIST_ENTRY *Flink; // rdx
  __int64 v49; // rax
  __int64 v50; // rdx
  int v51; // ebx
  struct _LIST_ENTRY *v52; // r8
  __int64 v53; // rax
  __int64 v54; // r8
  struct _LIST_ENTRY *v55; // rcx
  __int64 v56; // rcx
  struct _LIST_ENTRY *v57; // r8
  __int64 v58; // rcx
  char v59; // [rsp+30h] [rbp-188h]
  unsigned __int8 v60; // [rsp+31h] [rbp-187h]
  __int64 DriverPage; // [rsp+38h] [rbp-180h]
  __int64 v62; // [rsp+48h] [rbp-170h]
  _KPROCESS *SessionVm; // [rsp+58h] [rbp-160h]
  unsigned __int64 v65; // [rsp+60h] [rbp-158h]
  int v66; // [rsp+68h] [rbp-150h]
  char v67; // [rsp+6Ch] [rbp-14Ch]
  int v68; // [rsp+70h] [rbp-148h]
  int v69; // [rsp+74h] [rbp-144h] BYREF
  int v70; // [rsp+78h] [rbp-140h] BYREF
  unsigned __int64 v71; // [rsp+80h] [rbp-138h]
  unsigned __int64 v72; // [rsp+88h] [rbp-130h]
  __int64 v73; // [rsp+90h] [rbp-128h]
  __int64 v74; // [rsp+98h] [rbp-120h]
  ULONG_PTR v75; // [rsp+A0h] [rbp-118h] BYREF
  unsigned __int64 v76; // [rsp+A8h] [rbp-110h]
  int v77; // [rsp+B0h] [rbp-108h] BYREF
  __int16 v78; // [rsp+B4h] [rbp-104h]
  __int16 v79; // [rsp+B6h] [rbp-102h]
  __int64 v80; // [rsp+B8h] [rbp-100h]
  __int64 v81; // [rsp+C0h] [rbp-F8h]
  __int64 v82; // [rsp+C8h] [rbp-F0h]
  _BYTE v83[152]; // [rsp+D0h] [rbp-E8h] BYREF

  v72 = a3;
  v5 = a2;
  v76 = a2;
  v73 = a1;
  v79 = 0;
  memset(v83, 0, sizeof(v83));
  v7 = 0LL;
  v74 = 0LL;
  if ( (unsigned int)MI_IS_PHYSICAL_ADDRESS((__int64)(v5 << 25) >> 16) )
  {
    return 0LL;
  }
  v8 = 1;
  v59 = 1;
  v9 = 0;
  v68 = 0;
  SystemRegionType = MiGetSystemRegionType((__int64)(v5 << 25) >> 16);
  if ( SystemRegionType == 1 )
  {
    v71 = KeGetCurrentThread()->ApcState.Process[1].Affinity.StaticBitmap[25];
    v9 = 2;
    SessionVm = (_KPROCESS *)MiGetSessionVm();
    v68 = 2;
    AnyMultiplexedVm = SessionVm;
  }
  else
  {
    v71 = 0LL;
    if ( SystemRegionType == 6 )
    {
      AnyMultiplexedVm = (_KPROCESS *)MiGetAnyMultiplexedVm(2);
      SessionVm = AnyMultiplexedVm;
    }
    else
    {
      AnyMultiplexedVm = (_KPROCESS *)&unk_140C69C00;
      SessionVm = (_KPROCESS *)&unk_140C69C00;
    }
  }
  v66 = 0;
  v67 = 0;
  if ( a1 )
  {
    if ( v9 == 2 && (*(_DWORD *)(a1 + 104) & 0x8000000) == 0 )
    {
      IsExecutivePagingDisabled = MmIsExecutivePagingDisabled();
      if ( IsExecutivePagingDisabled == v47 )
      {
        v46 = v47;
      }
      v67 = v46;
    }
    if ( (*(_DWORD *)(a1 + 196) & 0x100) == 0 )
    {
      v66 = 2;
    }
  }
  MiPrefetchDriverPages(v5, a3);
  v12 = -1LL;
  v80 = 20LL;
  DriverPage = -1LL;
  v77 = v9;
  v13 = 0LL;
  v78 = 0;
  v81 = 0LL;
  v82 = 0LL;
  v65 = 0LL;
  v60 = MiLockWorkingSetShared(AnyMultiplexedVm);
  do
  {
    if ( v13 )
    {
      if ( (v5 & 0xFFF) != 0 )
      {
        goto LABEL_12;
      }
      MiFlushTbList((__int64)&v77);
      MiUnlockPageTableInternal((__int64)AnyMultiplexedVm, v13);
    }
    v13 = ((v5 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v65 = v13;
    MiLockPageTableInternal((__int64)AnyMultiplexedVm, v13, 0);
LABEL_12:
    v14 = *(_QWORD *)v5;
    if ( v5 >= 0xFFFFF6FB7DBED000uLL
      && v5 <= 0xFFFFF6FB7DBED7F8uLL
      && (MiFlags & 0x600000) != 0
      && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
      && (v14 & 1) != 0
      && ((v14 & 0x20) == 0 || (v14 & 0x42) == 0) )
    {
      Flink = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
      if ( Flink )
      {
        v49 = *((_QWORD *)&Flink->Flink + ((v5 >> 3) & 0x1FF));
        v50 = v14 | 0x20;
        if ( (v49 & 0x20) == 0 )
        {
          v50 = *(_QWORD *)v5;
        }
        v14 = v50;
        if ( (v49 & 0x42) != 0 )
        {
          v14 = v50 | 0x42;
        }
      }
    }
    v75 = v14;
    v15 = (__int64)((v5 << 25) - v7) >> 16;
    if ( (v14 & 1) != 0 )
    {
      v16 = ((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v75) >> 12) & 0xFFFFFFFFFFLL;
      v17 = 48 * v16 - 0x220000000000LL;
      if ( (*(_QWORD *)(v17 + 40) & 0x10000000000LL) == 0 && *(__int64 *)(v17 + 8) > 0 )
      {
        MiFlushTbList((__int64)&v77);
        AnyMultiplexedVm = SessionVm;
        v51 = MiCopyOnWrite((__int64)((v5 << 25) - v7) >> 16, v5, 0xFFFFFFFFFFFFFFFFuLL, 0);
        if ( v51 < 0 )
        {
          MiUnlockPageTableInternal((__int64)SessionVm, v13);
          MiUnlockWorkingSetShared((__int64)SessionVm, v60);
          MiCopyOnWriteCheckConditions((__int64)SessionVm, v51);
          v13 = 0LL;
          v65 = 0LL;
          MiLockWorkingSetShared(SessionVm);
        }
        goto LABEL_61;
      }
      v18 = 0;
      if ( MmIsExecutivePagingDisabled() && (a4 & 4) != 0 )
      {
        v18 = ((*(_BYTE *)(v17 + 16) >> 5) & 2) == 0;
      }
      if ( v19 < 0 && (!v71 || v67 || v18) && (a4 & 1) != 0 )
      {
        MiFlushTbList((__int64)&v77);
        AnyMultiplexedVm = SessionVm;
        MiUnlockPageTableInternal((__int64)SessionVm, v13);
        MiUnlockWorkingSetShared((__int64)SessionVm, v60);
        v39 = v72;
        if ( v18 )
        {
          v39 = v5;
        }
        v40 = 0;
        goto LABEL_121;
      }
      if ( (v14 & 0x800) == 0 && (v14 & 0x200) != 0 )
      {
        MiFlushTbList((__int64)&v77);
        AnyMultiplexedVm = SessionVm;
        MiUnlockPageTableInternal((__int64)SessionVm, v13);
        MiUnlockWorkingSetShared((__int64)SessionVm, v60);
        v39 = v72;
        v40 = 1;
LABEL_121:
        MiMakeDriverPagesPrivate(v73, v5, v39, v40);
        v13 = 0LL;
        v65 = 0LL;
        MiLockWorkingSetShared(AnyMultiplexedVm);
        v12 = DriverPage;
LABEL_61:
        v8 = v59;
        continue;
      }
      v21 = 0LL;
      v22 = *(_QWORD *)(qword_140C67488 + 8 * (((unsigned __int64)v19 >> 43) & 0x3FF));
      v62 = v22;
      v23 = ((v15 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      v24 = *(_QWORD *)v23;
      if ( v23 >= 0xFFFFF6FB7DBED000uLL
        && v23 <= 0xFFFFF6FB7DBED7F8uLL
        && (MiFlags & 0x600000) != 0
        && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
        && (v24 & 1) != 0
        && ((v24 & 0x20) == 0 || (v24 & 0x42) == 0) )
      {
        v52 = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
        if ( v52 )
        {
          v53 = *((_QWORD *)&v52->Flink + ((v23 >> 3) & 0x1FF));
          v54 = v24 | 0x20;
          if ( (v53 & 0x20) == 0 )
          {
            v54 = *(_QWORD *)v23;
          }
          v24 = v54;
          if ( (v53 & 0x42) != 0 )
          {
            v24 = v54 | 0x42;
          }
        }
        v22 = v62;
      }
      WsleContents = HIBYTE(v24) & 0xF | (16 * ((v24 >> 60) & 7));
      v26 = DriverPage;
      if ( DriverPage != -1 )
      {
        v43 = v20 + 48 * DriverPage;
        if ( v22 == *(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(v43 + 40) >> 43) & 0x3FFLL)) )
        {
          v26 = DriverPage;
          v27 = a4 & 2;
          v30 = v62;
          goto LABEL_38;
        }
        MiReleaseFreshPage(v43);
        v26 = -1LL;
        DriverPage = -1LL;
      }
      v27 = a4 & 2;
      if ( (a4 & 2) != 0 )
      {
        if ( (WsleContents & 0xF) == 9 )
        {
          v30 = v62;
          goto LABEL_38;
        }
      }
      else if ( *(_WORD *)(v17 + 32) != 1 )
      {
LABEL_76:
        v30 = v62;
LABEL_38:
        v69 = 0;
        if ( _interlockedbittestandset64((volatile signed __int32 *)(v17 + 24), 0x3FuLL) )
        {
          do
          {
            do
            {
              KeYieldProcessorEx(&v69);
            }
            while ( *(__int64 *)(v17 + 24) < 0 );
          }
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v17 + 24), 0x3FuLL) );
          v26 = DriverPage;
          v27 = a4 & 2;
        }
        if ( v26 == -1LL )
        {
          goto LABEL_40;
        }
        if ( v27 )
        {
          WsleContents = MiGetWsleContents(v26, v15);
          if ( (WsleContents & 0xF) == 9 )
          {
            v31 = v15;
            goto LABEL_88;
          }
          v26 = DriverPage;
        }
        else if ( *(_WORD *)(v17 + 32) != 1 )
        {
          v31 = v15;
LABEL_42:
          if ( v68 == 2 )
          {
            if ( !(unsigned int)MiAddLockedPageCharge(v17, 0) )
            {
              v59 = 0;
            }
            goto LABEL_52;
          }
          v32 = *(_QWORD *)(v17 + 40);
          if ( (v32 & 0x10000000000LL) == 0 && (v32 & 0x20000000000000LL) == 0 )
          {
            v33 = *(_WORD *)(v17 + 32);
            v34 = *(_QWORD *)(v17 + 24) & 0x3FFFFFFFFFFFFFFFLL;
            v35 = 0;
            if ( v33 )
            {
              if ( v33 == 1 )
              {
                if ( v34 || (*(_BYTE *)(v17 + 34) & 8) != 0 )
                {
                  v35 = 1;
                }
                if ( !v35 )
                {
                  goto LABEL_51;
                }
              }
              else if ( v33 != 2 || !v34 || (*(_BYTE *)(v17 + 34) & 8) == 0 )
              {
                goto LABEL_51;
              }
            }
            *(_BYTE *)(v17 + 35) |= 0x20u;
          }
LABEL_51:
          ++*(_WORD *)(v17 + 32);
LABEL_52:
          if ( (*(_QWORD *)(v17 + 16) & 0x400) == 0 )
          {
            v36 = *(_BYTE *)(v17 + 34);
            if ( (v36 & 0x10) == 0 )
            {
              if ( (((*(_QWORD *)(v17 + 16) & 0x400LL) == 0) & (unsigned __int8)~(v36 >> 3)) != 0 )
              {
                v21 = MiCapturePageFileInfoInline((unsigned __int64 *)(v17 + 16), 1, 0);
              }
              *(_BYTE *)(v17 + 34) |= 0x10u;
            }
          }
          v37 = *(_QWORD *)v5;
          if ( v5 >= 0xFFFFF6FB7DBED000uLL
            && v5 <= 0xFFFFF6FB7DBED7F8uLL
            && (MiFlags & 0x600000) != 0
            && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
            && (v37 & 1) != 0
            && ((v37 & 0x20) == 0 || (v37 & 0x42) == 0) )
          {
            v57 = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
            if ( v57 )
            {
              v58 = *((_QWORD *)&v57->Flink + ((v5 >> 3) & 0x1FF));
              if ( (v58 & 0x20) != 0 )
              {
                LOWORD(v37) = v37 | 0x20;
              }
              if ( (v58 & 0x42) != 0 )
              {
                LOWORD(v37) = v37 | 0x42;
              }
            }
          }
          if ( (v37 & 0x800) == 0 || (v37 & 0x42) != 0 )
          {
            v12 = DriverPage;
          }
          else
          {
            MiWriteValidPteVolatile((volatile signed __int64 *)v5, 2, 0);
            MiInsertTbFlushEntry((__int64)&v77, v31, 1LL, 0);
            v12 = DriverPage;
          }
          _InterlockedAnd64((volatile signed __int64 *)(v17 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          if ( v21 )
          {
            MiReleasePageFileInfo(v62, v21, 1);
          }
          v13 = v65;
          v5 += 8LL;
          v7 = v74;
          AnyMultiplexedVm = SessionVm;
          goto LABEL_61;
        }
        if ( _bittest64((const signed __int64 *)(v17 + 40), 0x35u)
          || !(unsigned int)MiBetterDriverPageNeeded(v30, v16, v26) )
        {
LABEL_40:
          v31 = v15;
          goto LABEL_41;
        }
        _InterlockedAnd64((volatile signed __int64 *)(v17 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( *(__int64 *)(v17 + 40) >= 0 )
        {
          v44 = 1LL;
        }
        else
        {
          v44 = MiLockProtoPoolPage(*(_QWORD *)(v17 + 8) | 0x8000000000000000uLL, 0LL);
          if ( !v44 )
          {
            v31 = v15;
LABEL_106:
            if ( v44 > 1 )
            {
              MiUnlockProtoPoolPage(v44, 0x11u);
            }
            v70 = 0;
            while ( _interlockedbittestandset64((volatile signed __int32 *)(v17 + 24), 0x3FuLL) )
            {
              do
              {
                KeYieldProcessorEx(&v70);
              }
              while ( *(__int64 *)(v17 + 24) < 0 );
            }
LABEL_41:
            if ( !v27 )
            {
              goto LABEL_42;
            }
LABEL_88:
            if ( (WsleContents & 0xF) != 9 )
            {
              MiRemoveSystemImagePage((__int64)SessionVm, v5, v17);
            }
            goto LABEL_52;
          }
        }
        v31 = v15;
        if ( (unsigned int)MiTradeActivePage(v17, 48 * DriverPage - 0x220000000000LL, v15, 0, 2, v66) == 1 )
        {
          *(_QWORD *)(v17 + 16) = ZeroPte;
          MiSetOriginalPtePfnFromFreeList((_SLIST_ENTRY *)(v17 + 16));
          MiReleaseFreshPage(v17);
          v17 = 48 * DriverPage - 0x220000000000LL;
          DriverPage = -1LL;
        }
        goto LABEL_106;
      }
      if ( _bittest64((const signed __int64 *)(v17 + 40), 0x35u)
        || (*(_QWORD *)(v17 + 24) & 0x3FFFFFFFFFFFFFFFLL) != 1
        || *(_WORD *)(v17 + 32) != 1 )
      {
LABEL_75:
        v27 = a4 & 2;
        goto LABEL_76;
      }
      if ( (MiFlags & 0x4000) != 0 && (unsigned int)MiGetPagePrivilege(48 * v16 - 0x220000000000LL, 0, 0LL)
        || (MiFlags & 0x20000) != 0 && (unsigned int)MiGetPagePrivilege(48 * v16 - 0x220000000000LL, 0, 0LL) )
      {
LABEL_74:
        v26 = DriverPage;
        goto LABEL_75;
      }
      v28 = *(_QWORD *)v23;
      if ( v23 >= 0xFFFFF6FB7DBED000uLL
        && v23 <= 0xFFFFF6FB7DBED7F8uLL
        && (MiFlags & 0x600000) != 0
        && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
        && (v28 & 1) != 0 )
      {
        if ( (v28 & 0x20) != 0 )
        {
          v29 = (v28 & 0x42) == 0;
          if ( (v28 & 0x42) != 0 )
          {
LABEL_35:
            if ( v29 || (v66 & 2) != 0 )
            {
              v30 = v62;
              if ( (unsigned int)MiCheckSlabPfnBitmap(48 * v16 - 0x220000000000LL, 1LL, 0) )
              {
                v26 = DriverPage;
                v27 = a4 & 2;
              }
              else
              {
                if ( !*(_QWORD *)(v62 + 16264) || v16 < *(_QWORD *)(v62 + 16248) )
                {
                  MiFlushTbList((__int64)&v77);
                  AnyMultiplexedVm = SessionVm;
                  MiUnlockPageTableInternal((__int64)SessionVm, v65);
                  MiUnlockWorkingSetShared((__int64)SessionVm, v60);
                  v13 = 0LL;
                  DriverPage = MiAllocateDriverPage(v62, (*(_DWORD *)(v17 + 16) >> 5) & 0x1F, 0);
                  v65 = 0LL;
                  v12 = DriverPage;
                  v42 = MiLockWorkingSetShared(SessionVm);
                  v7 = v74;
                  v60 = v42;
                  goto LABEL_61;
                }
                v26 = DriverPage;
                v27 = a4 & 2;
              }
              goto LABEL_38;
            }
            goto LABEL_74;
          }
        }
        v55 = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
        if ( v55 )
        {
          v56 = *((_QWORD *)&v55->Flink + ((v23 >> 3) & 0x1FF));
          if ( (v56 & 0x20) != 0 )
          {
            LOBYTE(v28) = v28 | 0x20;
          }
          if ( (v56 & 0x42) != 0 )
          {
            LOBYTE(v28) = v28 | 0x42;
          }
        }
      }
      v29 = (v28 & 0x42) == 0;
      goto LABEL_35;
    }
    MiFlushTbList((__int64)&v77);
    MiUnlockPageTableInternal((__int64)AnyMultiplexedVm, v13);
    MiUnlockWorkingSetShared((__int64)AnyMultiplexedVm, v60);
    v41 = MmAccessFault(0LL, (__int64)((v5 << 25) - v7) >> 16, 0, 0LL);
    if ( v41 < 0 )
    {
      KeBugCheckEx(0x1Au, 0x3000uLL, (__int64)((v5 << 25) - v7) >> 16, v14, v41);
    }
    v13 = 0LL;
    v65 = 0LL;
    MiLockWorkingSetShared(AnyMultiplexedVm);
  }
  while ( v5 <= v72 && v8 == 1 );
  if ( v60 != 17 )
  {
    MiFlushTbList((__int64)&v77);
    if ( v13 )
    {
      MiUnlockPageTableInternal((__int64)AnyMultiplexedVm, v13);
    }
    MiUnlockWorkingSetShared((__int64)AnyMultiplexedVm, v60);
  }
  if ( v12 != -1 )
  {
    MiReleaseFreshPage(48 * v12 - 0x220000000000LL);
  }
  if ( v8 )
  {
    return 0LL;
  }
  MiUnlockCodePage(v76, v5 - 16, 0);
  return 3221225626LL;
}
