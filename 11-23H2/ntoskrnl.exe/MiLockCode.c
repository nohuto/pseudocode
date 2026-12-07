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
  __int64 v11; // r8
  char *AnyMultiplexedVm; // r13
  __int64 v13; // rsi
  unsigned __int64 v14; // r14
  ULONG_PTR v15; // rbx
  unsigned __int64 v16; // rbp
  unsigned __int64 v17; // r13
  __int64 v18; // rdi
  bool v19; // si
  __int64 v20; // r8
  __int64 v21; // r9
  unsigned __int64 v22; // rbx
  __int64 v23; // r8
  unsigned __int64 v24; // r14
  unsigned __int64 v25; // rcx
  char WsleContents; // r12
  unsigned __int64 v27; // rcx
  int v28; // esi
  unsigned __int64 v29; // rax
  bool v30; // zf
  __int64 v31; // r14
  unsigned __int64 v32; // r13
  __int64 v33; // rax
  __int16 v34; // cx
  __int64 v35; // rax
  int v36; // edx
  unsigned __int8 v37; // dl
  ULONG_PTR v38; // rax
  unsigned __int64 v40; // r8
  char v41; // r9
  int v42; // eax
  unsigned __int8 v43; // al
  __int64 v44; // rcx
  unsigned __int64 v45; // r14
  _KPROCESS *Process; // rcx
  int IsExecutivePagingDisabled; // eax
  char v48; // r8
  int v49; // r9d
  struct _LIST_ENTRY *Flink; // rdx
  __int64 v51; // rax
  __int64 v52; // rdx
  int v53; // ebx
  struct _LIST_ENTRY *v54; // r8
  __int64 v55; // rax
  __int64 v56; // r8
  struct _LIST_ENTRY *v57; // rcx
  __int64 v58; // rcx
  struct _LIST_ENTRY *v59; // r8
  __int64 v60; // rcx
  char v61; // [rsp+30h] [rbp-188h]
  unsigned __int8 v62; // [rsp+31h] [rbp-187h]
  __int64 DriverPage; // [rsp+38h] [rbp-180h]
  __int64 v64; // [rsp+48h] [rbp-170h]
  char *SessionVm; // [rsp+58h] [rbp-160h]
  unsigned __int64 v67; // [rsp+60h] [rbp-158h]
  int v68; // [rsp+68h] [rbp-150h]
  char v69; // [rsp+6Ch] [rbp-14Ch]
  int v70; // [rsp+70h] [rbp-148h]
  int v71; // [rsp+74h] [rbp-144h] BYREF
  int v72; // [rsp+78h] [rbp-140h] BYREF
  unsigned __int64 v73; // [rsp+80h] [rbp-138h]
  unsigned __int64 v74; // [rsp+88h] [rbp-130h]
  __int64 v75; // [rsp+90h] [rbp-128h]
  __int64 v76; // [rsp+98h] [rbp-120h]
  ULONG_PTR v77; // [rsp+A0h] [rbp-118h] BYREF
  unsigned __int64 v78; // [rsp+A8h] [rbp-110h]
  int v79; // [rsp+B0h] [rbp-108h] BYREF
  __int16 v80; // [rsp+B4h] [rbp-104h]
  __int16 v81; // [rsp+B6h] [rbp-102h]
  __int64 v82; // [rsp+B8h] [rbp-100h]
  __int64 v83; // [rsp+C0h] [rbp-F8h]
  __int64 v84; // [rsp+C8h] [rbp-F0h]
  _BYTE v85[152]; // [rsp+D0h] [rbp-E8h] BYREF

  v74 = a3;
  v5 = a2;
  v78 = a2;
  v75 = a1;
  v81 = 0;
  memset(v85, 0, sizeof(v85));
  v7 = 0LL;
  v76 = 0LL;
  if ( (unsigned int)MI_IS_PHYSICAL_ADDRESS((__int64)(v5 << 25) >> 16) )
  {
    return 0LL;
  }
  v8 = 1;
  v61 = 1;
  v9 = 0;
  v70 = 0;
  SystemRegionType = MiGetSystemRegionType((__int64)(v5 << 25) >> 16);
  if ( SystemRegionType == 1 )
  {
    Process = KeGetCurrentThread()->ApcState.Process;
    v73 = Process[1].Affinity.StaticBitmap[25];
    v9 = 2;
    SessionVm = (char *)MiGetSessionVm(Process, v73, v11);
    v70 = 2;
    AnyMultiplexedVm = SessionVm;
  }
  else
  {
    v73 = 0LL;
    if ( SystemRegionType == 6 )
    {
      AnyMultiplexedVm = MiGetAnyMultiplexedVm(2);
      SessionVm = AnyMultiplexedVm;
    }
    else
    {
      AnyMultiplexedVm = (char *)&unk_140C69C00;
      SessionVm = (char *)&unk_140C69C00;
    }
  }
  v68 = 0;
  v69 = 0;
  if ( a1 )
  {
    if ( v9 == 2 && (*(_DWORD *)(a1 + 104) & 0x8000000) == 0 )
    {
      IsExecutivePagingDisabled = MmIsExecutivePagingDisabled();
      if ( IsExecutivePagingDisabled == v49 )
      {
        v48 = v49;
      }
      v69 = v48;
    }
    if ( (*(_DWORD *)(a1 + 196) & 0x100) == 0 )
    {
      v68 = 2;
    }
  }
  MiPrefetchDriverPages(v5, a3);
  v13 = -1LL;
  v82 = 20LL;
  DriverPage = -1LL;
  v79 = v9;
  v14 = 0LL;
  v80 = 0;
  v83 = 0LL;
  v84 = 0LL;
  v67 = 0LL;
  v62 = MiLockWorkingSetShared((__int64)AnyMultiplexedVm);
  do
  {
    if ( v14 )
    {
      if ( (v5 & 0xFFF) != 0 )
      {
        goto LABEL_12;
      }
      MiFlushTbList(&v79);
      MiUnlockPageTableInternal((__int64)AnyMultiplexedVm, v14);
    }
    v14 = ((v5 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v67 = v14;
    MiLockPageTableInternal((__int64)AnyMultiplexedVm, v14, 0);
LABEL_12:
    v15 = *(_QWORD *)v5;
    if ( v5 >= 0xFFFFF6FB7DBED000uLL
      && v5 <= 0xFFFFF6FB7DBED7F8uLL
      && (MiFlags & 0x600000) != 0
      && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
      && (v15 & 1) != 0
      && ((v15 & 0x20) == 0 || (v15 & 0x42) == 0) )
    {
      Flink = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
      if ( Flink )
      {
        v51 = *((_QWORD *)&Flink->Flink + ((v5 >> 3) & 0x1FF));
        v52 = v15 | 0x20;
        if ( (v51 & 0x20) == 0 )
        {
          v52 = *(_QWORD *)v5;
        }
        v15 = v52;
        if ( (v51 & 0x42) != 0 )
        {
          v15 = v52 | 0x42;
        }
      }
    }
    v77 = v15;
    v16 = (__int64)((v5 << 25) - v7) >> 16;
    if ( (v15 & 1) != 0 )
    {
      v17 = ((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v77) >> 12) & 0xFFFFFFFFFFLL;
      v18 = 48 * v17 - 0x220000000000LL;
      if ( (*(_QWORD *)(v18 + 40) & 0x10000000000LL) == 0 && *(__int64 *)(v18 + 8) > 0 )
      {
        MiFlushTbList(&v79);
        AnyMultiplexedVm = SessionVm;
        v53 = MiCopyOnWrite((__int64)((v5 << 25) - v7) >> 16, v5, 0xFFFFFFFFFFFFFFFFuLL, 0);
        if ( v53 < 0 )
        {
          MiUnlockPageTableInternal((__int64)SessionVm, v14);
          MiUnlockWorkingSetShared(SessionVm, v62);
          MiCopyOnWriteCheckConditions((__int64)SessionVm, v53);
          v14 = 0LL;
          v67 = 0LL;
          MiLockWorkingSetShared((__int64)SessionVm);
        }
        goto LABEL_61;
      }
      v19 = 0;
      if ( MmIsExecutivePagingDisabled() && (a4 & 4) != 0 )
      {
        v19 = ((*(_BYTE *)(v18 + 16) >> 5) & 2) == 0;
      }
      if ( v20 < 0 && (!v73 || v69 || v19) && (a4 & 1) != 0 )
      {
        MiFlushTbList(&v79);
        AnyMultiplexedVm = SessionVm;
        MiUnlockPageTableInternal((__int64)SessionVm, v14);
        MiUnlockWorkingSetShared(SessionVm, v62);
        v40 = v74;
        if ( v19 )
        {
          v40 = v5;
        }
        v41 = 0;
        goto LABEL_121;
      }
      if ( (v15 & 0x800) == 0 && (v15 & 0x200) != 0 )
      {
        MiFlushTbList(&v79);
        AnyMultiplexedVm = SessionVm;
        MiUnlockPageTableInternal((__int64)SessionVm, v14);
        MiUnlockWorkingSetShared(SessionVm, v62);
        v40 = v74;
        v41 = 1;
LABEL_121:
        MiMakeDriverPagesPrivate(v75, v5, v40, v41);
        v14 = 0LL;
        v67 = 0LL;
        MiLockWorkingSetShared((__int64)AnyMultiplexedVm);
        v13 = DriverPage;
LABEL_61:
        v8 = v61;
        continue;
      }
      v22 = 0LL;
      v23 = *(_QWORD *)(qword_140C67488 + 8 * (((unsigned __int64)v20 >> 43) & 0x3FF));
      v64 = v23;
      v24 = ((v16 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      v25 = *(_QWORD *)v24;
      if ( v24 >= 0xFFFFF6FB7DBED000uLL
        && v24 <= 0xFFFFF6FB7DBED7F8uLL
        && (MiFlags & 0x600000) != 0
        && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
        && (v25 & 1) != 0
        && ((v25 & 0x20) == 0 || (v25 & 0x42) == 0) )
      {
        v54 = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
        if ( v54 )
        {
          v55 = *((_QWORD *)&v54->Flink + ((v24 >> 3) & 0x1FF));
          v56 = v25 | 0x20;
          if ( (v55 & 0x20) == 0 )
          {
            v56 = *(_QWORD *)v24;
          }
          v25 = v56;
          if ( (v55 & 0x42) != 0 )
          {
            v25 = v56 | 0x42;
          }
        }
        v23 = v64;
      }
      WsleContents = HIBYTE(v25) & 0xF | (16 * ((v25 >> 60) & 7));
      v27 = DriverPage;
      if ( DriverPage != -1 )
      {
        v44 = v21 + 48 * DriverPage;
        if ( v23 == *(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(v44 + 40) >> 43) & 0x3FFLL)) )
        {
          v27 = DriverPage;
          v28 = a4 & 2;
          v31 = v64;
          goto LABEL_38;
        }
        MiReleaseFreshPage(v44);
        v27 = -1LL;
        DriverPage = -1LL;
      }
      v28 = a4 & 2;
      if ( (a4 & 2) != 0 )
      {
        if ( (WsleContents & 0xF) == 9 )
        {
          v31 = v64;
          goto LABEL_38;
        }
      }
      else if ( *(_WORD *)(v18 + 32) != 1 )
      {
LABEL_76:
        v31 = v64;
LABEL_38:
        v71 = 0;
        if ( _interlockedbittestandset64((volatile signed __int32 *)(v18 + 24), 0x3FuLL) )
        {
          do
          {
            do
            {
              KeYieldProcessorEx(&v71);
            }
            while ( *(__int64 *)(v18 + 24) < 0 );
          }
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v18 + 24), 0x3FuLL) );
          v27 = DriverPage;
          v28 = a4 & 2;
        }
        if ( v27 == -1LL )
        {
          goto LABEL_40;
        }
        if ( v28 )
        {
          WsleContents = MiGetWsleContents(v27, v16);
          if ( (WsleContents & 0xF) == 9 )
          {
            v32 = v16;
            goto LABEL_88;
          }
          v27 = DriverPage;
        }
        else if ( *(_WORD *)(v18 + 32) != 1 )
        {
          v32 = v16;
LABEL_42:
          if ( v70 == 2 )
          {
            if ( !(unsigned int)MiAddLockedPageCharge(v18, 0) )
            {
              v61 = 0;
            }
            goto LABEL_52;
          }
          v33 = *(_QWORD *)(v18 + 40);
          if ( (v33 & 0x10000000000LL) == 0 && (v33 & 0x20000000000000LL) == 0 )
          {
            v34 = *(_WORD *)(v18 + 32);
            v35 = *(_QWORD *)(v18 + 24) & 0x3FFFFFFFFFFFFFFFLL;
            v36 = 0;
            if ( v34 )
            {
              if ( v34 == 1 )
              {
                if ( v35 || (*(_BYTE *)(v18 + 34) & 8) != 0 )
                {
                  v36 = 1;
                }
                if ( !v36 )
                {
                  goto LABEL_51;
                }
              }
              else if ( v34 != 2 || !v35 || (*(_BYTE *)(v18 + 34) & 8) == 0 )
              {
                goto LABEL_51;
              }
            }
            *(_BYTE *)(v18 + 35) |= 0x20u;
          }
LABEL_51:
          ++*(_WORD *)(v18 + 32);
LABEL_52:
          if ( (*(_QWORD *)(v18 + 16) & 0x400) == 0 )
          {
            v37 = *(_BYTE *)(v18 + 34);
            if ( (v37 & 0x10) == 0 )
            {
              if ( (((*(_QWORD *)(v18 + 16) & 0x400LL) == 0) & (unsigned __int8)~(v37 >> 3)) != 0 )
              {
                v22 = MiCapturePageFileInfoInline((unsigned __int64 *)(v18 + 16), 1, 0);
              }
              *(_BYTE *)(v18 + 34) |= 0x10u;
            }
          }
          v38 = *(_QWORD *)v5;
          if ( v5 >= 0xFFFFF6FB7DBED000uLL
            && v5 <= 0xFFFFF6FB7DBED7F8uLL
            && (MiFlags & 0x600000) != 0
            && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
            && (v38 & 1) != 0
            && ((v38 & 0x20) == 0 || (v38 & 0x42) == 0) )
          {
            v59 = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
            if ( v59 )
            {
              v60 = *((_QWORD *)&v59->Flink + ((v5 >> 3) & 0x1FF));
              if ( (v60 & 0x20) != 0 )
              {
                LOWORD(v38) = v38 | 0x20;
              }
              if ( (v60 & 0x42) != 0 )
              {
                LOWORD(v38) = v38 | 0x42;
              }
            }
          }
          if ( (v38 & 0x800) == 0 || (v38 & 0x42) != 0 )
          {
            v13 = DriverPage;
          }
          else
          {
            MiWriteValidPteVolatile((volatile signed __int64 *)v5, 2, 0);
            MiInsertTbFlushEntry((__int64)&v79, v32, 1LL, 0);
            v13 = DriverPage;
          }
          _InterlockedAnd64((volatile signed __int64 *)(v18 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          if ( v22 )
          {
            MiReleasePageFileInfo(v64, v22, 1);
          }
          v14 = v67;
          v5 += 8LL;
          v7 = v76;
          AnyMultiplexedVm = SessionVm;
          goto LABEL_61;
        }
        if ( _bittest64((const signed __int64 *)(v18 + 40), 0x35u)
          || !(unsigned int)MiBetterDriverPageNeeded(v31, v17, v27) )
        {
LABEL_40:
          v32 = v16;
          goto LABEL_41;
        }
        _InterlockedAnd64((volatile signed __int64 *)(v18 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( *(__int64 *)(v18 + 40) >= 0 )
        {
          v45 = 1LL;
        }
        else
        {
          v45 = MiLockProtoPoolPage(*(_QWORD *)(v18 + 8) | 0x8000000000000000uLL, 0LL);
          if ( !v45 )
          {
            v32 = v16;
LABEL_106:
            if ( v45 > 1 )
            {
              MiUnlockProtoPoolPage(v45, 0x11u);
            }
            v72 = 0;
            while ( _interlockedbittestandset64((volatile signed __int32 *)(v18 + 24), 0x3FuLL) )
            {
              do
              {
                KeYieldProcessorEx(&v72);
              }
              while ( *(__int64 *)(v18 + 24) < 0 );
            }
LABEL_41:
            if ( !v28 )
            {
              goto LABEL_42;
            }
LABEL_88:
            if ( (WsleContents & 0xF) != 9 )
            {
              MiRemoveSystemImagePage((__int64)SessionVm, v5, v18);
            }
            goto LABEL_52;
          }
        }
        v32 = v16;
        if ( (unsigned int)MiTradeActivePage(v18, 48 * DriverPage - 0x220000000000LL, v16, 0, 2, v68) == 1 )
        {
          *(_QWORD *)(v18 + 16) = ZeroPte;
          MiSetOriginalPtePfnFromFreeList((unsigned __int64 *)(v18 + 16));
          MiReleaseFreshPage(v18);
          v18 = 48 * DriverPage - 0x220000000000LL;
          DriverPage = -1LL;
        }
        goto LABEL_106;
      }
      if ( _bittest64((const signed __int64 *)(v18 + 40), 0x35u)
        || (*(_QWORD *)(v18 + 24) & 0x3FFFFFFFFFFFFFFFLL) != 1
        || *(_WORD *)(v18 + 32) != 1 )
      {
LABEL_75:
        v28 = a4 & 2;
        goto LABEL_76;
      }
      if ( (MiFlags & 0x4000) != 0 && (unsigned int)MiGetPagePrivilege(48 * v17 - 0x220000000000LL, 0, 0LL)
        || (MiFlags & 0x20000) != 0 && (unsigned int)MiGetPagePrivilege(48 * v17 - 0x220000000000LL, 0, 0LL) )
      {
LABEL_74:
        v27 = DriverPage;
        goto LABEL_75;
      }
      v29 = *(_QWORD *)v24;
      if ( v24 >= 0xFFFFF6FB7DBED000uLL
        && v24 <= 0xFFFFF6FB7DBED7F8uLL
        && (MiFlags & 0x600000) != 0
        && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
        && (v29 & 1) != 0 )
      {
        if ( (v29 & 0x20) != 0 )
        {
          v30 = (v29 & 0x42) == 0;
          if ( (v29 & 0x42) != 0 )
          {
LABEL_35:
            if ( v30 || (v68 & 2) != 0 )
            {
              v31 = v64;
              if ( (unsigned int)MiCheckSlabPfnBitmap(48 * v17 - 0x220000000000LL, 1LL, 0) )
              {
                v27 = DriverPage;
                v28 = a4 & 2;
              }
              else
              {
                if ( !*(_QWORD *)(v64 + 16264) || v17 < *(_QWORD *)(v64 + 16248) )
                {
                  MiFlushTbList(&v79);
                  AnyMultiplexedVm = SessionVm;
                  MiUnlockPageTableInternal((__int64)SessionVm, v67);
                  MiUnlockWorkingSetShared(SessionVm, v62);
                  v14 = 0LL;
                  DriverPage = MiAllocateDriverPage(v64, (*(_DWORD *)(v18 + 16) >> 5) & 0x1F, 0);
                  v67 = 0LL;
                  v13 = DriverPage;
                  v43 = MiLockWorkingSetShared((__int64)SessionVm);
                  v7 = v76;
                  v62 = v43;
                  goto LABEL_61;
                }
                v27 = DriverPage;
                v28 = a4 & 2;
              }
              goto LABEL_38;
            }
            goto LABEL_74;
          }
        }
        v57 = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
        if ( v57 )
        {
          v58 = *((_QWORD *)&v57->Flink + ((v24 >> 3) & 0x1FF));
          if ( (v58 & 0x20) != 0 )
          {
            LOBYTE(v29) = v29 | 0x20;
          }
          if ( (v58 & 0x42) != 0 )
          {
            LOBYTE(v29) = v29 | 0x42;
          }
        }
      }
      v30 = (v29 & 0x42) == 0;
      goto LABEL_35;
    }
    MiFlushTbList(&v79);
    MiUnlockPageTableInternal((__int64)AnyMultiplexedVm, v14);
    MiUnlockWorkingSetShared(AnyMultiplexedVm, v62);
    v42 = MmAccessFault(0LL, (__int64)((v5 << 25) - v7) >> 16);
    if ( v42 < 0 )
    {
      KeBugCheckEx(0x1Au, 0x3000uLL, (__int64)((v5 << 25) - v7) >> 16, v15, v42);
    }
    v14 = 0LL;
    v67 = 0LL;
    MiLockWorkingSetShared((__int64)AnyMultiplexedVm);
  }
  while ( v5 <= v74 && v8 == 1 );
  if ( v62 != 17 )
  {
    MiFlushTbList(&v79);
    if ( v14 )
    {
      MiUnlockPageTableInternal((__int64)AnyMultiplexedVm, v14);
    }
    MiUnlockWorkingSetShared(AnyMultiplexedVm, v62);
  }
  if ( v13 != -1 )
  {
    MiReleaseFreshPage(48 * v13 - 0x220000000000LL);
  }
  if ( v8 )
  {
    return 0LL;
  }
  MiUnlockCodePage(v78, v5 - 16, 0);
  return 3221225626LL;
}
