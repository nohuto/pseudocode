/*
 * XREFs of MmProtectPool
 * Callers:
 *     ExProtectPoolEx
 * Callees:
 *     __security_check_cookie
 *     KeYieldProcessorEx
 *     KiRemoveSystemWorkPriorityKick
 *     memset
 *     MI_READ_PTE_LOCK_FREE
 *     MI_TIGHTER_PERMISSIONS
 *     MI_WSLE_LOG_ACCESS
 *     MiCaptureDirtyBitToPfn
 *     MiCopyOnWrite
 *     MiCopyOnWriteCheckConditions
 *     MiFindLargeMapping
 *     MiFlushTbList
 *     MiFreeWsleList
 *     MiGetAnyMultiplexedVm
 *     MiGetSystemRegionType
 *     MiGetWsleContents
 *     MiInsertTbFlushEntry
 *     MiLockNonPagedPoolPte
 *     MiLockPageInline
 *     MiLockPageTableInternal
 *     MiLockTransitionLeafPageEx
 *     MiLockWorkingSetShared
 *     MiMakeProtectionMask
 *     MiMakeValidPte
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiReleasePageFileInfo
 *     MiSwizzleInvalidPte
 *     MiTbFlushType
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MiWritePteShadow
 *     MiWriteValidPteNewProtection
 *     MmAccessFault
 */

__int64 __fastcall MmProtectPool(unsigned __int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int ProtectionMask; // eax
  __int64 v7; // r15
  int v8; // r12d
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // rsi
  int v11; // edx
  char *AnyMultiplexedVm; // r13
  unsigned __int64 v13; // r14
  __int64 v14; // rcx
  char v15; // di
  signed __int64 v16; // rbx
  char v17; // al
  unsigned __int64 v18; // rdx
  __int64 v19; // rdi
  int v20; // ebx
  unsigned __int64 v21; // rdx
  unsigned __int64 v22; // rbx
  __int64 v23; // rdx
  __int64 v25; // r14
  __int64 v26; // rdi
  __int64 v27; // rax
  __int64 v28; // rdx
  unsigned __int64 v29; // rdi
  __int64 v30; // rcx
  unsigned __int64 v31; // rbx
  int v32; // r15d
  unsigned __int64 v33; // r14
  __int64 v34; // rax
  signed __int64 v35; // rax
  signed __int64 v36; // rdi
  signed __int64 v37; // rax
  int v38; // ebx
  bool v39; // zf
  unsigned __int64 v40; // rax
  __int64 v41; // rcx
  int v42; // eax
  int v43; // eax
  int v44; // ebx
  __int64 v45; // rdx
  __int64 v46; // rdx
  __int64 v47; // rdx
  bool v48; // zf
  int v49; // r12d
  unsigned int v50; // r12d
  unsigned __int64 v51; // rdx
  int v52; // r15d
  __int64 v53; // rdx
  __int64 v54; // r14
  unsigned __int64 ValidPte; // rax
  signed __int64 v56; // rdi
  unsigned __int8 v57; // dl
  unsigned __int8 v58; // bl
  struct _KPRCB *v59; // r10
  _DWORD *v60; // r9
  int v61; // eax
  signed __int64 v62; // rax
  unsigned __int8 CurrentIrql; // cl
  unsigned __int8 v64; // di
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v67; // eax
  unsigned __int8 v68; // al
  unsigned __int8 v69; // bl
  struct _KPRCB *v70; // r10
  _DWORD *v71; // r9
  int v72; // eax
  int v73; // eax
  int v74; // ebx
  bool v75; // zf
  int v76; // eax
  unsigned __int8 v77; // [rsp+20h] [rbp-E0h] BYREF
  char v78; // [rsp+21h] [rbp-DFh]
  unsigned __int64 v79; // [rsp+28h] [rbp-D8h] BYREF
  int v80; // [rsp+30h] [rbp-D0h]
  unsigned int v81; // [rsp+34h] [rbp-CCh]
  int v82; // [rsp+38h] [rbp-C8h] BYREF
  int v83; // [rsp+3Ch] [rbp-C4h] BYREF
  unsigned __int64 v84; // [rsp+40h] [rbp-C0h]
  __int64 v85; // [rsp+48h] [rbp-B8h]
  unsigned __int64 v86; // [rsp+50h] [rbp-B0h]
  _QWORD v87[24]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v88[24]; // [rsp+120h] [rbp+20h] BYREF

  v77 = 0;
  memset(v87, 0, 0xB8uLL);
  memset(v88, 0, 0xB8uLL);
  if ( (a3 & 0x10) != 0 && (MiFlags & 0x8000) != 0 )
  {
    a3 &= ~0x10u;
  }
  ProtectionMask = MiMakeProtectionMask(a3);
  v81 = ProtectionMask;
  LODWORD(v7) = ProtectionMask;
  if ( ProtectionMask >= 8 && ProtectionMask != 24 || (ProtectionMask & 5) == 5 )
  {
    return 0LL;
  }
  v8 = 0;
  v9 = a1 + a2 - 1;
  v80 = 0;
  v10 = ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  MiGetSystemRegionType(a1);
  AnyMultiplexedVm = MiGetAnyMultiplexedVm(2);
  if ( v11 == 6 )
  {
    goto LABEL_5;
  }
  if ( v11 != 5 || (unsigned int)MiFindLargeMapping(a1, v9) )
  {
    return 0LL;
  }
  v8 = 1;
  v80 = 1;
  AnyMultiplexedVm = MiGetAnyMultiplexedVm(5);
LABEL_5:
  v13 = 0LL;
  v84 = 0LL;
  v87[3] = 0LL;
  LODWORD(v87[1]) = 20;
  v14 = *((unsigned __int16 *)AnyMultiplexedVm + 87);
  v86 = ((v9 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v85 = *(_QWORD *)(qword_140C67488 + 8 * v14);
  v78 = MiLockWorkingSetShared((__int64)AnyMultiplexedVm);
  v15 = v78;
  if ( v10 > v86 )
  {
    goto LABEL_28;
  }
  do
  {
    if ( !v13 )
    {
      goto LABEL_7;
    }
    if ( (v10 & 0xFFF) == 0 )
    {
      MiFlushTbList(v87);
      MiUnlockPageTableInternal((__int64)AnyMultiplexedVm, v13);
LABEL_7:
      v13 = ((v10 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      v84 = v13;
      MiLockPageTableInternal((__int64)AnyMultiplexedVm, v13, 0);
    }
    v16 = MI_READ_PTE_LOCK_FREE(v10);
    v79 = v16;
    v17 = AnyMultiplexedVm[184] & 7;
    if ( (_DWORD)v7 == 24 )
    {
      if ( v17 != 7 )
      {
        if ( (v16 & 1) != 0 )
        {
          v40 = MI_READ_PTE_LOCK_FREE((unsigned __int64)&v79);
          v41 = 0xFFFFDE0000000028uLL;
          if ( *(__int64 *)(48 * ((v40 >> 12) & 0xFFFFFFFFFFLL) - 0x21FFFFFFFFD8LL) < 0 )
          {
            MiFlushTbList(v87);
            v43 = MiCopyOnWrite((__int64)(v10 << 25) >> 16, v10, 0xFFFFFFFFFFFFFFFFuLL, 0);
            v10 -= 8LL;
            v44 = v43;
            if ( v43 < 0 )
            {
              MiUnlockPageTableInternal((__int64)AnyMultiplexedVm, v13);
              LOBYTE(v45) = v15;
              MiUnlockWorkingSetShared(AnyMultiplexedVm, v45);
              MiCopyOnWriteCheckConditions((__int64)AnyMultiplexedVm, v44);
              MiLockWorkingSetShared((__int64)AnyMultiplexedVm);
              MiLockPageTableInternal((__int64)AnyMultiplexedVm, v13, 0);
            }
            goto LABEL_27;
          }
          if ( dword_140C680A8 )
          {
            MI_WSLE_LOG_ACCESS((__int64)AnyMultiplexedVm, v10);
          }
          if ( (MiGetWsleContents(v41, (__int64)(v10 << 25) >> 16) & 0xF) == 8 )
          {
            goto LABEL_27;
          }
          v42 = MiTbFlushType((__int64)AnyMultiplexedVm);
          v88[2] = 0LL;
          v88[3] = 0LL;
          LODWORD(v88[0]) = v42;
          WORD2(v88[0]) = 4;
          v88[1] = 20LL;
          MiInsertTbFlushEntry((__int64)v88, (__int64)(v10 << 25) >> 16, 1LL, 0);
          if ( MiFreeWsleList((__int64)AnyMultiplexedVm, (__int64)v88, 0) )
          {
            goto LABEL_27;
          }
          goto LABEL_14;
        }
        if ( (v16 & 0x400) == 0 )
        {
          if ( (v16 & 0x800) == 0 )
          {
            v79 = v16 & 0xFFFFFFFFFFFFFC1FuLL | 0x300;
            *(_QWORD *)v10 = v79;
            goto LABEL_27;
          }
          v25 = MiLockTransitionLeafPageEx(v10, 0LL, 0);
          if ( v25 )
          {
            v26 = MI_READ_PTE_LOCK_FREE(v10);
            v28 = 768LL;
            v27 = -225LL;
LABEL_38:
            v29 = v28 | v27 & v26;
            v30 = v28 | v27 & *(_QWORD *)(v25 + 16);
            v79 = v29;
            *(_QWORD *)(v25 + 16) = v30;
            v31 = v29;
            v32 = 0;
            if ( !MiPteInShadowRange(v10) )
            {
LABEL_39:
              *(_QWORD *)v10 = v31;
              if ( v32 )
              {
                MiWritePteShadow(v10);
              }
              _InterlockedAnd64((volatile signed __int64 *)(v25 + 24), 0x7FFFFFFFFFFFFFFFuLL);
              LODWORD(v7) = v81;
              goto LABEL_26;
            }
            if ( MiPteHasShadow() )
            {
              v32 = 1;
              if ( HIBYTE(word_140C66DBC) )
              {
                goto LABEL_39;
              }
              v48 = (v29 & 1) == 0;
            }
            else
            {
              if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) == 0 )
              {
                goto LABEL_39;
              }
              v48 = (v29 & 1) == 0;
            }
            if ( !v48 )
            {
              v31 = v29 | 0x8000000000000000uLL;
            }
            goto LABEL_39;
          }
LABEL_14:
          v10 -= 8LL;
          goto LABEL_27;
        }
LABEL_88:
        MiFlushTbList(v87);
        MiUnlockPageTableInternal((__int64)AnyMultiplexedVm, v13);
        LOBYTE(v46) = v15;
        MiUnlockWorkingSetShared(AnyMultiplexedVm, v46);
        MmAccessFault(0LL, (__int64)(v10 << 25) >> 16);
        goto LABEL_90;
      }
      if ( v8 )
      {
        if ( (v16 & 1) == 0 )
        {
          goto LABEL_27;
        }
        v33 = MiLockNonPagedPoolPte(v10, &v77);
        v16 = MI_READ_PTE_LOCK_FREE(v10);
        v79 = v16;
      }
      else
      {
        if ( (v16 & 1) == 0 )
        {
          goto LABEL_27;
        }
        v33 = 48 * (((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v79) >> 12) & 0xFFFFFFFFFFLL)
            - 0x220000000000LL;
        v77 = MiLockPageInline(v33);
      }
      *(_QWORD *)(v33 + 16) = *(_QWORD *)(v33 + 16) & 0xFFFFFFFFFFFFFC1FuLL | 0x300;
      while ( 1 )
      {
        v34 = MI_READ_PTE_LOCK_FREE((unsigned __int64)&v79);
        v35 = MiSwizzleInvalidPte(v34 & 0xFFFFFFFFFF000LL | 0xB00);
        v36 = v35;
        if ( !v8 )
        {
          break;
        }
        if ( (MiFlags & 0x2000000) != 0 )
        {
          _mm_lfence();
        }
        v37 = _InterlockedCompareExchange64((volatile signed __int64 *)v10, v35, v16);
        v39 = v16 == v37;
        v16 = v37;
        if ( v39 )
        {
          if ( (v79 & 0x200) != 0 )
          {
            *(_QWORD *)(v33 + 24) = *(_QWORD *)(v33 + 24) & 0xC000000000000000uLL | 0x10000;
          }
LABEL_73:
          _InterlockedAnd64((volatile signed __int64 *)(v33 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          goto LABEL_74;
        }
        v79 = v37;
      }
      v38 = 0;
      if ( MiPteInShadowRange(v10) )
      {
        if ( MiPteHasShadow() )
        {
          v38 = 1;
          if ( !HIBYTE(word_140C66DBC) )
          {
            v39 = (v36 & 1) == 0;
            goto LABEL_69;
          }
        }
        else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
        {
          v39 = (v36 & 1) == 0;
LABEL_69:
          if ( !v39 )
          {
            v36 |= 0x8000000000000000uLL;
          }
        }
      }
      *(_QWORD *)v10 = v36;
      if ( v38 )
      {
        MiWritePteShadow(v10);
      }
      goto LABEL_73;
    }
    if ( v17 != 7 )
    {
      if ( (v16 & 1) != 0 )
      {
        v18 = ((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v79) >> 12) & 0xFFFFFFFFFFLL;
        v19 = 48 * v18 - 0x220000000000LL;
        if ( *(__int64 *)(v19 + 40) >= 0 )
        {
          v21 = v16 & 0x7000000000000000LL | v16 & 0xF00000000000000LL | MiMakeValidPte(
                                                                           v10,
                                                                           v18,
                                                                           (unsigned int)v7 | 0x80000000) & 0x80FFFFFFFFFFFFFFuLL;
          if ( (MiFlags & 0x2000000) != 0 )
          {
            _mm_lfence();
          }
          if ( v16 == _InterlockedCompareExchange64((volatile signed __int64 *)v10, v21, v16) )
          {
            if ( (MiFlags & 0x100) == 0 || (LOBYTE(v76) = MI_TIGHTER_PERMISSIONS(v79, v21), v76) )
            {
              MiInsertTbFlushEntry((__int64)v87, (__int64)(v10 << 25) >> 16, 1LL, 0);
            }
            v22 = 0LL;
            v83 = 0;
            while ( _interlockedbittestandset64((volatile signed __int32 *)(v19 + 24), 0x3FuLL) )
            {
              do
              {
                KeYieldProcessorEx(&v83);
              }
              while ( *(__int64 *)(v19 + 24) < 0 );
            }
            *(_QWORD *)(v19 + 16) ^= (*(_DWORD *)(v19 + 16) ^ (32 * (_DWORD)v7)) & 0x3E0;
            if ( (v79 & 0x42) != 0 )
            {
              v22 = MiCaptureDirtyBitToPfn(v19);
            }
            _InterlockedAnd64((volatile signed __int64 *)(v19 + 24), 0x7FFFFFFFFFFFFFFFuLL);
            if ( v22 )
            {
              MiReleasePageFileInfo(v85, v22, 1);
            }
          }
          else
          {
            v10 -= 8LL;
          }
          goto LABEL_26;
        }
        MiFlushTbList(v87);
        v20 = MiCopyOnWrite((__int64)(v10 << 25) >> 16, v10, 0xFFFFFFFFFFFFFFFFuLL, 0);
        if ( v20 >= 0 )
        {
          v15 = v78;
          goto LABEL_14;
        }
        MiUnlockPageTableInternal((__int64)AnyMultiplexedVm, v13);
        v15 = v78;
        LOBYTE(v47) = v78;
        MiUnlockWorkingSetShared(AnyMultiplexedVm, v47);
        MiCopyOnWriteCheckConditions((__int64)AnyMultiplexedVm, v20);
LABEL_90:
        MiLockWorkingSetShared((__int64)AnyMultiplexedVm);
        MiLockPageTableInternal((__int64)AnyMultiplexedVm, v13, 0);
        goto LABEL_14;
      }
      if ( (v16 & 0x400) == 0 )
      {
        if ( (v16 & 0x800) == 0 )
        {
          v79 = v16 ^ ((unsigned __int16)v16 ^ (unsigned __int16)(32 * v7)) & 0x3E0;
          *(_QWORD *)v10 = v79;
          goto LABEL_27;
        }
        v25 = MiLockTransitionLeafPageEx(v10, 0LL, 0);
        if ( v25 )
        {
          v26 = MI_READ_PTE_LOCK_FREE(v10);
          v27 = -993LL;
          v28 = 32 * (v7 & 0x1F);
          goto LABEL_38;
        }
        goto LABEL_14;
      }
      goto LABEL_88;
    }
    v49 = v7;
    LOBYTE(v7) = v16;
    v50 = v49 | 0x80000000;
LABEL_100:
    v51 = v16;
    while ( 1 )
    {
      v52 = v7 & 1;
      if ( v52 )
      {
        v51 = MI_READ_PTE_LOCK_FREE((unsigned __int64)&v79);
      }
      else if ( qword_140C65C00 && (v51 & 0x10) == 0 )
      {
        v51 &= ~qword_140C65C00;
      }
      v53 = (v51 >> 12) & 0xFFFFFFFFFFLL;
      v54 = 48 * v53 - 0x220000000000LL;
      ValidPte = MiMakeValidPte(v10, v53, v50);
      v56 = ValidPte;
      if ( !v52 )
      {
        if ( (*(_QWORD *)(v54 + 24) & 0x3FFFFFFFFFFFFFFFLL) != 1 )
        {
          v82 = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v54 + 24), 0x3FuLL) )
          {
            do
            {
              KeYieldProcessorEx(&v82);
            }
            while ( *(__int64 *)(v54 + 24) < 0 );
          }
          *(_QWORD *)(v54 + 24) = *(_QWORD *)(v54 + 24) & 0xC000000000000000uLL | 1;
          _InterlockedAnd64((volatile signed __int64 *)(v54 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          v56 |= 0x200uLL;
        }
        LODWORD(v7) = v81;
        v74 = 0;
        *(_QWORD *)(v54 + 16) ^= (*(_DWORD *)(v54 + 16) ^ (32 * v81)) & 0x3E0;
        if ( !MiPteInShadowRange(v10) )
        {
          goto LABEL_160;
        }
        if ( MiPteHasShadow() )
        {
          v74 = 1;
          if ( !HIBYTE(word_140C66DBC) )
          {
            v75 = (v56 & 1) == 0;
            goto LABEL_158;
          }
        }
        else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
        {
          v75 = (v56 & 1) == 0;
LABEL_158:
          if ( !v75 )
          {
            v56 |= 0x8000000000000000uLL;
          }
        }
LABEL_160:
        *(_QWORD *)v10 = v56;
        if ( v74 )
        {
          MiWritePteShadow(v10);
        }
        v8 = v80;
        goto LABEL_26;
      }
      if ( !v80 )
      {
        break;
      }
      v54 = MiLockNonPagedPoolPte(v10, &v77);
      v7 = MI_READ_PTE_LOCK_FREE(v10);
      if ( v7 == v16 )
      {
        if ( (v16 & 0x200) != 0 )
        {
          v56 |= 0x200uLL;
        }
        if ( (MiFlags & 0x2000000) != 0 )
        {
          _mm_lfence();
        }
        v62 = _InterlockedCompareExchange64((volatile signed __int64 *)v10, v56, v16);
        v39 = v16 == v62;
        v16 = v62;
        LOBYTE(v7) = v62;
        if ( !v39 )
        {
          _InterlockedAnd64((volatile signed __int64 *)(v54 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          if ( (_DWORD)KiIrqlFlags
            && (CurrentIrql = KeGetCurrentIrql(), ((unsigned __int8)KiIrqlFlags & 1) != 0)
            && CurrentIrql <= 0xFu )
          {
            v64 = v77;
            if ( v77 <= 0xFu && CurrentIrql >= 2u )
            {
              CurrentPrcb = KeGetCurrentPrcb();
              SchedulerAssist = CurrentPrcb->SchedulerAssist;
              v64 = v77;
              v67 = ~(unsigned __int16)(-1LL << (v77 + 1));
              v39 = (v67 & SchedulerAssist[5]) == 0;
              SchedulerAssist[5] &= v67;
              if ( v39 )
              {
                KiRemoveSystemWorkPriorityKick(CurrentPrcb);
              }
            }
          }
          else
          {
            v64 = v77;
          }
          __writecr8(v64);
          v79 = v16;
          goto LABEL_100;
        }
        v16 = v79;
        goto LABEL_134;
      }
      _InterlockedAnd64((volatile signed __int64 *)(v54 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( (_DWORD)KiIrqlFlags && (v57 = KeGetCurrentIrql(), ((unsigned __int8)KiIrqlFlags & 1) != 0) && v57 <= 0xFu )
      {
        v58 = v77;
        if ( v77 <= 0xFu && v57 >= 2u )
        {
          v59 = KeGetCurrentPrcb();
          v60 = v59->SchedulerAssist;
          v58 = v77;
          v61 = ~(unsigned __int16)(-1LL << (v77 + 1));
          v39 = (v61 & v60[5]) == 0;
          v60[5] &= v61;
          if ( v39 )
          {
            KiRemoveSystemWorkPriorityKick(v59);
          }
        }
      }
      else
      {
        v58 = v77;
      }
      __writecr8(v58);
      v16 = v7;
      v51 = v7;
      v79 = v7;
    }
    v77 = 17;
    MiWriteValidPteNewProtection(v10, ValidPte);
LABEL_134:
    LODWORD(v7) = v81;
    v8 = v80;
    *(_QWORD *)(v54 + 16) ^= (*(_DWORD *)(v54 + 16) ^ (32 * v81)) & 0x3E0;
    if ( v8 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v54 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( (_DWORD)KiIrqlFlags && (v68 = KeGetCurrentIrql(), ((unsigned __int8)KiIrqlFlags & 1) != 0) && v68 <= 0xFu )
      {
        v69 = v77;
        if ( v77 <= 0xFu && v68 >= 2u )
        {
          v70 = KeGetCurrentPrcb();
          v71 = v70->SchedulerAssist;
          v69 = v77;
          v72 = ~(unsigned __int16)(-1LL << (v77 + 1));
          v39 = (v72 & v71[5]) == 0;
          v71[5] &= v72;
          if ( v39 )
          {
            KiRemoveSystemWorkPriorityKick(v70);
          }
        }
      }
      else
      {
        v69 = v77;
      }
      __writecr8(v69);
      v16 = v79;
    }
    if ( (MiFlags & 0x100) != 0 )
    {
      LOBYTE(v73) = MI_TIGHTER_PERMISSIONS(v16, v56);
      if ( !v73 )
      {
        goto LABEL_26;
      }
    }
LABEL_74:
    MiInsertTbFlushEntry((__int64)v87, (__int64)(v10 << 25) >> 16, 1LL, 0);
LABEL_26:
    v15 = v78;
LABEL_27:
    v13 = v84;
    v10 += 8LL;
  }
  while ( v10 <= v86 );
LABEL_28:
  MiFlushTbList(v87);
  if ( v13 )
  {
    MiUnlockPageTableInternal((__int64)AnyMultiplexedVm, v13);
  }
  LOBYTE(v23) = v15;
  MiUnlockWorkingSetShared(AnyMultiplexedVm, v23);
  return 1LL;
}
