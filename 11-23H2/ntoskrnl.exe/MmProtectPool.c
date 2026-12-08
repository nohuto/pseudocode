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
  unsigned __int8 v15; // di
  signed __int64 v16; // rbx
  char v17; // al
  unsigned __int64 v18; // rdx
  __int64 v19; // rdi
  int v20; // ebx
  unsigned __int64 v21; // rdx
  unsigned __int64 v22; // rbx
  __int64 v24; // r14
  __int64 v25; // rdi
  __int64 v26; // rax
  __int64 v27; // rdx
  unsigned __int64 v28; // rdi
  __int64 v29; // rcx
  unsigned __int64 v30; // rbx
  int v31; // r15d
  unsigned __int64 v32; // r14
  __int64 v33; // rax
  signed __int64 v34; // rax
  signed __int64 v35; // rdi
  signed __int64 v36; // rax
  int v37; // ebx
  bool v38; // zf
  unsigned __int64 v39; // rax
  __int64 v40; // rcx
  int v41; // eax
  int v42; // eax
  int v43; // ebx
  bool v44; // zf
  int v45; // r12d
  unsigned int v46; // r12d
  unsigned __int64 v47; // rdx
  int v48; // r15d
  __int64 v49; // rdx
  __int64 v50; // r14
  unsigned __int64 ValidPte; // rax
  signed __int64 v52; // rdi
  unsigned __int8 v53; // dl
  unsigned __int8 v54; // bl
  struct _KPRCB *v55; // r10
  _DWORD *v56; // r9
  int v57; // eax
  signed __int64 v58; // rax
  unsigned __int8 CurrentIrql; // cl
  unsigned __int8 v60; // di
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v63; // eax
  unsigned __int8 v64; // al
  unsigned __int8 v65; // bl
  struct _KPRCB *v66; // r10
  _DWORD *v67; // r9
  int v68; // eax
  int v69; // eax
  int v70; // ebx
  bool v71; // zf
  int v72; // eax
  unsigned __int8 v73; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int8 v74; // [rsp+21h] [rbp-DFh]
  unsigned __int64 v75; // [rsp+28h] [rbp-D8h] BYREF
  int v76; // [rsp+30h] [rbp-D0h]
  unsigned int v77; // [rsp+34h] [rbp-CCh]
  int v78; // [rsp+38h] [rbp-C8h] BYREF
  int v79; // [rsp+3Ch] [rbp-C4h] BYREF
  unsigned __int64 v80; // [rsp+40h] [rbp-C0h]
  __int64 v81; // [rsp+48h] [rbp-B8h]
  unsigned __int64 v82; // [rsp+50h] [rbp-B0h]
  _QWORD v83[24]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v84[24]; // [rsp+120h] [rbp+20h] BYREF

  v73 = 0;
  memset(v83, 0, 0xB8uLL);
  memset(v84, 0, 0xB8uLL);
  if ( (a3 & 0x10) != 0 && (MiFlags & 0x8000) != 0 )
  {
    a3 &= ~0x10u;
  }
  ProtectionMask = MiMakeProtectionMask(a3);
  v77 = ProtectionMask;
  LODWORD(v7) = ProtectionMask;
  if ( ProtectionMask >= 8 && ProtectionMask != 24 || (ProtectionMask & 5) == 5 )
  {
    return 0LL;
  }
  v8 = 0;
  v9 = a1 + a2 - 1;
  v76 = 0;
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
  v76 = 1;
  AnyMultiplexedVm = MiGetAnyMultiplexedVm(5);
LABEL_5:
  v13 = 0LL;
  v80 = 0LL;
  v83[3] = 0LL;
  LODWORD(v83[1]) = 20;
  v14 = *((unsigned __int16 *)AnyMultiplexedVm + 87);
  v82 = ((v9 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v81 = *(_QWORD *)(qword_140C67488 + 8 * v14);
  v74 = MiLockWorkingSetShared((_KPROCESS *)AnyMultiplexedVm);
  v15 = v74;
  if ( v10 > v82 )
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
      MiFlushTbList((__int64)v83);
      MiUnlockPageTableInternal((__int64)AnyMultiplexedVm, v13);
LABEL_7:
      v13 = ((v10 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      v80 = v13;
      MiLockPageTableInternal((__int64)AnyMultiplexedVm, v13, 0);
    }
    v16 = MI_READ_PTE_LOCK_FREE(v10);
    v75 = v16;
    v17 = AnyMultiplexedVm[184] & 7;
    if ( (_DWORD)v7 == 24 )
    {
      if ( v17 != 7 )
      {
        if ( (v16 & 1) != 0 )
        {
          v39 = MI_READ_PTE_LOCK_FREE((unsigned __int64)&v75);
          v40 = 0xFFFFDE0000000028uLL;
          if ( *(__int64 *)(48 * ((v39 >> 12) & 0xFFFFFFFFFFLL) - 0x21FFFFFFFFD8LL) < 0 )
          {
            MiFlushTbList((__int64)v83);
            v42 = MiCopyOnWrite((__int64)(v10 << 25) >> 16, v10, 0xFFFFFFFFFFFFFFFFuLL, 0);
            v10 -= 8LL;
            v43 = v42;
            if ( v42 < 0 )
            {
              MiUnlockPageTableInternal((__int64)AnyMultiplexedVm, v13);
              MiUnlockWorkingSetShared((__int64)AnyMultiplexedVm, v15);
              MiCopyOnWriteCheckConditions((__int64)AnyMultiplexedVm, v43);
              MiLockWorkingSetShared((_KPROCESS *)AnyMultiplexedVm);
              MiLockPageTableInternal((__int64)AnyMultiplexedVm, v13, 0);
            }
            goto LABEL_27;
          }
          if ( dword_140C680A8 )
          {
            MI_WSLE_LOG_ACCESS((__int64)AnyMultiplexedVm, v10);
          }
          if ( (MiGetWsleContents(v40, (__int64)(v10 << 25) >> 16) & 0xF) == 8 )
          {
            goto LABEL_27;
          }
          v41 = MiTbFlushType((__int64)AnyMultiplexedVm);
          v84[2] = 0LL;
          v84[3] = 0LL;
          LODWORD(v84[0]) = v41;
          WORD2(v84[0]) = 4;
          v84[1] = 20LL;
          MiInsertTbFlushEntry((__int64)v84, (__int64)(v10 << 25) >> 16, 1LL, 0);
          if ( MiFreeWsleList((__int64)AnyMultiplexedVm, (__int64)v84, 0) )
          {
            goto LABEL_27;
          }
          goto LABEL_14;
        }
        if ( (v16 & 0x400) == 0 )
        {
          if ( (v16 & 0x800) == 0 )
          {
            v75 = v16 & 0xFFFFFFFFFFFFFC1FuLL | 0x300;
            *(_QWORD *)v10 = v75;
            goto LABEL_27;
          }
          v24 = MiLockTransitionLeafPageEx(v10, 0LL, 0);
          if ( v24 )
          {
            v25 = MI_READ_PTE_LOCK_FREE(v10);
            v27 = 768LL;
            v26 = -225LL;
LABEL_38:
            v28 = v27 | v26 & v25;
            v29 = v27 | v26 & *(_QWORD *)(v24 + 16);
            v75 = v28;
            *(_QWORD *)(v24 + 16) = v29;
            v30 = v28;
            v31 = 0;
            if ( !MiPteInShadowRange(v10) )
            {
LABEL_39:
              *(_QWORD *)v10 = v30;
              if ( v31 )
              {
                MiWritePteShadow(v10);
              }
              _InterlockedAnd64((volatile signed __int64 *)(v24 + 24), 0x7FFFFFFFFFFFFFFFuLL);
              LODWORD(v7) = v77;
              goto LABEL_26;
            }
            if ( MiPteHasShadow() )
            {
              v31 = 1;
              if ( HIBYTE(word_140C66DBC) )
              {
                goto LABEL_39;
              }
              v44 = (v28 & 1) == 0;
            }
            else
            {
              if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) == 0 )
              {
                goto LABEL_39;
              }
              v44 = (v28 & 1) == 0;
            }
            if ( !v44 )
            {
              v30 = v28 | 0x8000000000000000uLL;
            }
            goto LABEL_39;
          }
LABEL_14:
          v10 -= 8LL;
          goto LABEL_27;
        }
LABEL_88:
        MiFlushTbList((__int64)v83);
        MiUnlockPageTableInternal((__int64)AnyMultiplexedVm, v13);
        MiUnlockWorkingSetShared((__int64)AnyMultiplexedVm, v15);
        MmAccessFault(0LL, (__int64)(v10 << 25) >> 16, 0, 0LL);
        goto LABEL_90;
      }
      if ( v8 )
      {
        if ( (v16 & 1) == 0 )
        {
          goto LABEL_27;
        }
        v32 = MiLockNonPagedPoolPte(v10, &v73);
        v16 = MI_READ_PTE_LOCK_FREE(v10);
        v75 = v16;
      }
      else
      {
        if ( (v16 & 1) == 0 )
        {
          goto LABEL_27;
        }
        v32 = 48 * (((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v75) >> 12) & 0xFFFFFFFFFFLL)
            - 0x220000000000LL;
        v73 = MiLockPageInline(v32);
      }
      *(_QWORD *)(v32 + 16) = *(_QWORD *)(v32 + 16) & 0xFFFFFFFFFFFFFC1FuLL | 0x300;
      while ( 1 )
      {
        v33 = MI_READ_PTE_LOCK_FREE((unsigned __int64)&v75);
        v34 = MiSwizzleInvalidPte(v33 & 0xFFFFFFFFFF000LL | 0xB00);
        v35 = v34;
        if ( !v8 )
        {
          break;
        }
        if ( (MiFlags & 0x2000000) != 0 )
        {
          _mm_lfence();
        }
        v36 = _InterlockedCompareExchange64((volatile signed __int64 *)v10, v34, v16);
        v38 = v16 == v36;
        v16 = v36;
        if ( v38 )
        {
          if ( (v75 & 0x200) != 0 )
          {
            *(_QWORD *)(v32 + 24) = *(_QWORD *)(v32 + 24) & 0xC000000000000000uLL | 0x10000;
          }
LABEL_73:
          _InterlockedAnd64((volatile signed __int64 *)(v32 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          goto LABEL_74;
        }
        v75 = v36;
      }
      v37 = 0;
      if ( MiPteInShadowRange(v10) )
      {
        if ( MiPteHasShadow() )
        {
          v37 = 1;
          if ( !HIBYTE(word_140C66DBC) )
          {
            v38 = (v35 & 1) == 0;
            goto LABEL_69;
          }
        }
        else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
        {
          v38 = (v35 & 1) == 0;
LABEL_69:
          if ( !v38 )
          {
            v35 |= 0x8000000000000000uLL;
          }
        }
      }
      *(_QWORD *)v10 = v35;
      if ( v37 )
      {
        MiWritePteShadow(v10);
      }
      goto LABEL_73;
    }
    if ( v17 != 7 )
    {
      if ( (v16 & 1) != 0 )
      {
        v18 = ((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v75) >> 12) & 0xFFFFFFFFFFLL;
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
            if ( (MiFlags & 0x100) == 0 || (LOBYTE(v72) = MI_TIGHTER_PERMISSIONS(v75, v21), v72) )
            {
              MiInsertTbFlushEntry((__int64)v83, (__int64)(v10 << 25) >> 16, 1LL, 0);
            }
            v22 = 0LL;
            v79 = 0;
            while ( _interlockedbittestandset64((volatile signed __int32 *)(v19 + 24), 0x3FuLL) )
            {
              do
              {
                KeYieldProcessorEx(&v79);
              }
              while ( *(__int64 *)(v19 + 24) < 0 );
            }
            *(_QWORD *)(v19 + 16) ^= (*(_DWORD *)(v19 + 16) ^ (32 * (_DWORD)v7)) & 0x3E0;
            if ( (v75 & 0x42) != 0 )
            {
              v22 = MiCaptureDirtyBitToPfn(v19);
            }
            _InterlockedAnd64((volatile signed __int64 *)(v19 + 24), 0x7FFFFFFFFFFFFFFFuLL);
            if ( v22 )
            {
              MiReleasePageFileInfo(v81, v22, 1);
            }
          }
          else
          {
            v10 -= 8LL;
          }
          goto LABEL_26;
        }
        MiFlushTbList((__int64)v83);
        v20 = MiCopyOnWrite((__int64)(v10 << 25) >> 16, v10, 0xFFFFFFFFFFFFFFFFuLL, 0);
        if ( v20 >= 0 )
        {
          v15 = v74;
          goto LABEL_14;
        }
        MiUnlockPageTableInternal((__int64)AnyMultiplexedVm, v13);
        v15 = v74;
        MiUnlockWorkingSetShared((__int64)AnyMultiplexedVm, v74);
        MiCopyOnWriteCheckConditions((__int64)AnyMultiplexedVm, v20);
LABEL_90:
        MiLockWorkingSetShared((_KPROCESS *)AnyMultiplexedVm);
        MiLockPageTableInternal((__int64)AnyMultiplexedVm, v13, 0);
        goto LABEL_14;
      }
      if ( (v16 & 0x400) == 0 )
      {
        if ( (v16 & 0x800) == 0 )
        {
          v75 = v16 ^ ((unsigned __int16)v16 ^ (unsigned __int16)(32 * v7)) & 0x3E0;
          *(_QWORD *)v10 = v75;
          goto LABEL_27;
        }
        v24 = MiLockTransitionLeafPageEx(v10, 0LL, 0);
        if ( v24 )
        {
          v25 = MI_READ_PTE_LOCK_FREE(v10);
          v26 = -993LL;
          v27 = 32 * (v7 & 0x1F);
          goto LABEL_38;
        }
        goto LABEL_14;
      }
      goto LABEL_88;
    }
    v45 = v7;
    LOBYTE(v7) = v16;
    v46 = v45 | 0x80000000;
LABEL_100:
    v47 = v16;
    while ( 1 )
    {
      v48 = v7 & 1;
      if ( v48 )
      {
        v47 = MI_READ_PTE_LOCK_FREE((unsigned __int64)&v75);
      }
      else if ( qword_140C65C00 && (v47 & 0x10) == 0 )
      {
        v47 &= ~qword_140C65C00;
      }
      v49 = (v47 >> 12) & 0xFFFFFFFFFFLL;
      v50 = 48 * v49 - 0x220000000000LL;
      ValidPte = MiMakeValidPte(v10, v49, v46);
      v52 = ValidPte;
      if ( !v48 )
      {
        if ( (*(_QWORD *)(v50 + 24) & 0x3FFFFFFFFFFFFFFFLL) != 1 )
        {
          v78 = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v50 + 24), 0x3FuLL) )
          {
            do
            {
              KeYieldProcessorEx(&v78);
            }
            while ( *(__int64 *)(v50 + 24) < 0 );
          }
          *(_QWORD *)(v50 + 24) = *(_QWORD *)(v50 + 24) & 0xC000000000000000uLL | 1;
          _InterlockedAnd64((volatile signed __int64 *)(v50 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          v52 |= 0x200uLL;
        }
        LODWORD(v7) = v77;
        v70 = 0;
        *(_QWORD *)(v50 + 16) ^= (*(_DWORD *)(v50 + 16) ^ (32 * v77)) & 0x3E0;
        if ( !MiPteInShadowRange(v10) )
        {
          goto LABEL_160;
        }
        if ( MiPteHasShadow() )
        {
          v70 = 1;
          if ( !HIBYTE(word_140C66DBC) )
          {
            v71 = (v52 & 1) == 0;
            goto LABEL_158;
          }
        }
        else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
        {
          v71 = (v52 & 1) == 0;
LABEL_158:
          if ( !v71 )
          {
            v52 |= 0x8000000000000000uLL;
          }
        }
LABEL_160:
        *(_QWORD *)v10 = v52;
        if ( v70 )
        {
          MiWritePteShadow(v10);
        }
        v8 = v76;
        goto LABEL_26;
      }
      if ( !v76 )
      {
        break;
      }
      v50 = MiLockNonPagedPoolPte(v10, &v73);
      v7 = MI_READ_PTE_LOCK_FREE(v10);
      if ( v7 == v16 )
      {
        if ( (v16 & 0x200) != 0 )
        {
          v52 |= 0x200uLL;
        }
        if ( (MiFlags & 0x2000000) != 0 )
        {
          _mm_lfence();
        }
        v58 = _InterlockedCompareExchange64((volatile signed __int64 *)v10, v52, v16);
        v38 = v16 == v58;
        v16 = v58;
        LOBYTE(v7) = v58;
        if ( !v38 )
        {
          _InterlockedAnd64((volatile signed __int64 *)(v50 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          if ( (_DWORD)KiIrqlFlags
            && (CurrentIrql = KeGetCurrentIrql(), ((unsigned __int8)KiIrqlFlags & 1) != 0)
            && CurrentIrql <= 0xFu )
          {
            v60 = v73;
            if ( v73 <= 0xFu && CurrentIrql >= 2u )
            {
              CurrentPrcb = KeGetCurrentPrcb();
              SchedulerAssist = CurrentPrcb->SchedulerAssist;
              v60 = v73;
              v63 = ~(unsigned __int16)(-1LL << (v73 + 1));
              v38 = (v63 & SchedulerAssist[5]) == 0;
              SchedulerAssist[5] &= v63;
              if ( v38 )
              {
                KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
              }
            }
          }
          else
          {
            v60 = v73;
          }
          __writecr8(v60);
          v75 = v16;
          goto LABEL_100;
        }
        v16 = v75;
        goto LABEL_134;
      }
      _InterlockedAnd64((volatile signed __int64 *)(v50 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( (_DWORD)KiIrqlFlags && (v53 = KeGetCurrentIrql(), ((unsigned __int8)KiIrqlFlags & 1) != 0) && v53 <= 0xFu )
      {
        v54 = v73;
        if ( v73 <= 0xFu && v53 >= 2u )
        {
          v55 = KeGetCurrentPrcb();
          v56 = v55->SchedulerAssist;
          v54 = v73;
          v57 = ~(unsigned __int16)(-1LL << (v73 + 1));
          v38 = (v57 & v56[5]) == 0;
          v56[5] &= v57;
          if ( v38 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v55);
          }
        }
      }
      else
      {
        v54 = v73;
      }
      __writecr8(v54);
      v16 = v7;
      v47 = v7;
      v75 = v7;
    }
    v73 = 17;
    MiWriteValidPteNewProtection(v10, ValidPte);
LABEL_134:
    LODWORD(v7) = v77;
    v8 = v76;
    *(_QWORD *)(v50 + 16) ^= (*(_DWORD *)(v50 + 16) ^ (32 * v77)) & 0x3E0;
    if ( v8 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v50 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( (_DWORD)KiIrqlFlags && (v64 = KeGetCurrentIrql(), ((unsigned __int8)KiIrqlFlags & 1) != 0) && v64 <= 0xFu )
      {
        v65 = v73;
        if ( v73 <= 0xFu && v64 >= 2u )
        {
          v66 = KeGetCurrentPrcb();
          v67 = v66->SchedulerAssist;
          v65 = v73;
          v68 = ~(unsigned __int16)(-1LL << (v73 + 1));
          v38 = (v68 & v67[5]) == 0;
          v67[5] &= v68;
          if ( v38 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v66);
          }
        }
      }
      else
      {
        v65 = v73;
      }
      __writecr8(v65);
      v16 = v75;
    }
    if ( (MiFlags & 0x100) != 0 )
    {
      LOBYTE(v69) = MI_TIGHTER_PERMISSIONS(v16, v52);
      if ( !v69 )
      {
        goto LABEL_26;
      }
    }
LABEL_74:
    MiInsertTbFlushEntry((__int64)v83, (__int64)(v10 << 25) >> 16, 1LL, 0);
LABEL_26:
    v15 = v74;
LABEL_27:
    v13 = v80;
    v10 += 8LL;
  }
  while ( v10 <= v82 );
LABEL_28:
  MiFlushTbList((__int64)v83);
  if ( v13 )
  {
    MiUnlockPageTableInternal((__int64)AnyMultiplexedVm, v13);
  }
  MiUnlockWorkingSetShared((__int64)AnyMultiplexedVm, v15);
  return 1LL;
}
