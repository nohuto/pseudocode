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
  unsigned int SystemRegionType; // eax
  int v12; // edx
  char *AnyMultiplexedVm; // r13
  unsigned __int64 v14; // r14
  __int64 v15; // rcx
  char v16; // di
  signed __int64 v17; // rbx
  char v18; // al
  unsigned __int64 v19; // rdx
  __int64 v20; // rdi
  int v21; // ebx
  unsigned __int64 v22; // rdx
  unsigned __int64 v23; // rbx
  __int64 v24; // rdx
  __int64 v26; // r14
  __int64 v27; // rdi
  __int64 v28; // rax
  __int64 v29; // rdx
  unsigned __int64 v30; // rdi
  __int64 v31; // rcx
  unsigned __int64 v32; // rbx
  int v33; // r15d
  unsigned __int64 v34; // r14
  __int64 v35; // rax
  signed __int64 v36; // rax
  __int64 v37; // rdi
  signed __int64 v38; // rax
  int v39; // ebx
  bool v40; // zf
  unsigned __int64 v41; // rax
  __int64 v42; // rcx
  int v43; // eax
  int v44; // eax
  int v45; // ebx
  __int64 v46; // rdx
  __int64 v47; // rdx
  __int64 v48; // rdx
  bool v49; // zf
  int v50; // r12d
  unsigned int v51; // r12d
  unsigned __int64 v52; // rdx
  int v53; // r15d
  __int64 v54; // rdx
  __int64 v55; // r14
  unsigned __int64 ValidPte; // rax
  __int64 v57; // rdi
  unsigned __int8 v58; // dl
  unsigned __int8 v59; // bl
  struct _KPRCB *v60; // r10
  _DWORD *v61; // r9
  int v62; // eax
  signed __int64 v63; // rax
  unsigned __int8 CurrentIrql; // cl
  unsigned __int8 v65; // di
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v68; // eax
  unsigned __int8 v69; // al
  unsigned __int8 v70; // bl
  struct _KPRCB *v71; // r10
  _DWORD *v72; // r9
  int v73; // eax
  int v74; // eax
  int v75; // ebx
  bool v76; // zf
  int v77; // eax
  unsigned __int8 v78; // [rsp+20h] [rbp-E0h] BYREF
  char v79; // [rsp+21h] [rbp-DFh]
  unsigned __int64 v80; // [rsp+28h] [rbp-D8h] BYREF
  int v81; // [rsp+30h] [rbp-D0h]
  unsigned int v82; // [rsp+34h] [rbp-CCh]
  int v83; // [rsp+38h] [rbp-C8h] BYREF
  int v84; // [rsp+3Ch] [rbp-C4h] BYREF
  unsigned __int64 v85; // [rsp+40h] [rbp-C0h]
  __int64 v86; // [rsp+48h] [rbp-B8h]
  unsigned __int64 v87; // [rsp+50h] [rbp-B0h]
  _QWORD v88[24]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v89[24]; // [rsp+120h] [rbp+20h] BYREF

  v78 = 0;
  memset(v88, 0, 0xB8uLL);
  memset(v89, 0, 0xB8uLL);
  if ( (a3 & 0x10) != 0 && (MiFlags & 0x8000) != 0 )
  {
    ProtectionMask = MiMakeProtectionMask(a3 & 0xFFFFFFEF);
  }
  else
  {
    ProtectionMask = MiMakeProtectionMask(a3);
  }
  v82 = ProtectionMask;
  LODWORD(v7) = ProtectionMask;
  if ( ProtectionMask >= 8 && ProtectionMask != 24 || (ProtectionMask & 5) == 5 )
  {
    return 0LL;
  }
  v8 = 0;
  v9 = a1 + a2 - 1;
  v81 = 0;
  v10 = ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  SystemRegionType = MiGetSystemRegionType(a1);
  AnyMultiplexedVm = MiGetAnyMultiplexedVm(2, SystemRegionType);
  if ( v12 == 6 )
  {
    goto LABEL_6;
  }
  if ( v12 != 5 || (unsigned int)MiFindLargeMapping(a1, v9) )
  {
    return 0LL;
  }
  v8 = 1;
  v81 = 1;
  AnyMultiplexedVm = MiGetAnyMultiplexedVm(5);
LABEL_6:
  v14 = 0LL;
  v85 = 0LL;
  v88[3] = 0LL;
  LODWORD(v88[1]) = 20;
  v15 = *((unsigned __int16 *)AnyMultiplexedVm + 87);
  v87 = ((v9 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v86 = *(_QWORD *)(qword_140C67488 + 8 * v15);
  v79 = MiLockWorkingSetShared((__int64)AnyMultiplexedVm);
  v16 = v79;
  if ( v10 > v87 )
  {
    goto LABEL_29;
  }
  do
  {
    if ( !v14 )
    {
      goto LABEL_8;
    }
    if ( (v10 & 0xFFF) == 0 )
    {
      MiFlushTbList(v88);
      MiUnlockPageTableInternal((__int64)AnyMultiplexedVm, v14);
LABEL_8:
      v14 = ((v10 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      v85 = v14;
      MiLockPageTableInternal((__int64)AnyMultiplexedVm, v14, 0);
    }
    v17 = MI_READ_PTE_LOCK_FREE(v10);
    v80 = v17;
    v18 = AnyMultiplexedVm[184] & 7;
    if ( (_DWORD)v7 == 24 )
    {
      if ( v18 != 7 )
      {
        if ( (v17 & 1) != 0 )
        {
          v41 = MI_READ_PTE_LOCK_FREE((unsigned __int64)&v80);
          v42 = 0xFFFFDE0000000028uLL;
          if ( *(__int64 *)(48 * ((v41 >> 12) & 0xFFFFFFFFFFLL) - 0x21FFFFFFFFD8LL) < 0 )
          {
            MiFlushTbList(v88);
            v44 = MiCopyOnWrite((__int64)(v10 << 25) >> 16, v10, 0xFFFFFFFFFFFFFFFFuLL, 0);
            v10 -= 8LL;
            v45 = v44;
            if ( v44 < 0 )
            {
              MiUnlockPageTableInternal((__int64)AnyMultiplexedVm, v14);
              LOBYTE(v46) = v16;
              MiUnlockWorkingSetShared(AnyMultiplexedVm, v46);
              MiCopyOnWriteCheckConditions((__int64)AnyMultiplexedVm, v45);
              MiLockWorkingSetShared((__int64)AnyMultiplexedVm);
              MiLockPageTableInternal((__int64)AnyMultiplexedVm, v14, 0);
            }
            goto LABEL_28;
          }
          if ( dword_140C680A8 )
          {
            MI_WSLE_LOG_ACCESS((__int64)AnyMultiplexedVm, v10);
          }
          if ( (MiGetWsleContents(v42, (__int64)(v10 << 25) >> 16) & 0xF) == 8 )
          {
            goto LABEL_28;
          }
          v43 = MiTbFlushType((__int64)AnyMultiplexedVm);
          v89[2] = 0LL;
          v89[3] = 0LL;
          LODWORD(v89[0]) = v43;
          WORD2(v89[0]) = 4;
          v89[1] = 20LL;
          MiInsertTbFlushEntry((__int64)v89, (__int64)(v10 << 25) >> 16, 1LL, 0);
          if ( MiFreeWsleList((__int64)AnyMultiplexedVm, (__int64)v89, 0) )
          {
            goto LABEL_28;
          }
          goto LABEL_15;
        }
        if ( (v17 & 0x400) == 0 )
        {
          if ( (v17 & 0x800) == 0 )
          {
            v80 = v17 & 0xFFFFFFFFFFFFFC1FuLL | 0x300;
            *(_QWORD *)v10 = v80;
            goto LABEL_28;
          }
          v26 = MiLockTransitionLeafPageEx(v10, 0LL, 0);
          if ( v26 )
          {
            v27 = MI_READ_PTE_LOCK_FREE(v10);
            v29 = 768LL;
            v28 = -225LL;
LABEL_39:
            v30 = v29 | v28 & v27;
            v31 = v29 | v28 & *(_QWORD *)(v26 + 16);
            v80 = v30;
            *(_QWORD *)(v26 + 16) = v31;
            v32 = v30;
            v33 = 0;
            if ( !MiPteInShadowRange(v10) )
            {
LABEL_40:
              *(_QWORD *)v10 = v32;
              if ( v33 )
              {
                MiWritePteShadow(v10, v32);
              }
              _InterlockedAnd64((volatile signed __int64 *)(v26 + 24), 0x7FFFFFFFFFFFFFFFuLL);
              LODWORD(v7) = v82;
              goto LABEL_27;
            }
            if ( MiPteHasShadow() )
            {
              v33 = 1;
              if ( HIBYTE(word_140C66DBC) )
              {
                goto LABEL_40;
              }
              v49 = (v30 & 1) == 0;
            }
            else
            {
              if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) == 0 )
              {
                goto LABEL_40;
              }
              v49 = (v30 & 1) == 0;
            }
            if ( !v49 )
            {
              v32 = v30 | 0x8000000000000000uLL;
            }
            goto LABEL_40;
          }
LABEL_15:
          v10 -= 8LL;
          goto LABEL_28;
        }
LABEL_89:
        MiFlushTbList(v88);
        MiUnlockPageTableInternal((__int64)AnyMultiplexedVm, v14);
        LOBYTE(v47) = v16;
        MiUnlockWorkingSetShared(AnyMultiplexedVm, v47);
        MmAccessFault(0LL, (__int64)(v10 << 25) >> 16);
        goto LABEL_91;
      }
      if ( v8 )
      {
        if ( (v17 & 1) == 0 )
        {
          goto LABEL_28;
        }
        v34 = MiLockNonPagedPoolPte(v10, &v78);
        v17 = MI_READ_PTE_LOCK_FREE(v10);
        v80 = v17;
      }
      else
      {
        if ( (v17 & 1) == 0 )
        {
          goto LABEL_28;
        }
        v34 = 48 * (((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v80) >> 12) & 0xFFFFFFFFFFLL)
            - 0x220000000000LL;
        v78 = MiLockPageInline(v34);
      }
      *(_QWORD *)(v34 + 16) = *(_QWORD *)(v34 + 16) & 0xFFFFFFFFFFFFFC1FuLL | 0x300;
      while ( 1 )
      {
        v35 = MI_READ_PTE_LOCK_FREE((unsigned __int64)&v80);
        v36 = MiSwizzleInvalidPte(v35 & 0xFFFFFFFFFF000LL | 0xB00);
        v37 = v36;
        if ( !v8 )
        {
          break;
        }
        if ( (MiFlags & 0x2000000) != 0 )
        {
          _mm_lfence();
        }
        v38 = _InterlockedCompareExchange64((volatile signed __int64 *)v10, v36, v17);
        v40 = v17 == v38;
        v17 = v38;
        if ( v40 )
        {
          if ( (v80 & 0x200) != 0 )
          {
            *(_QWORD *)(v34 + 24) = *(_QWORD *)(v34 + 24) & 0xC000000000000000uLL | 0x10000;
          }
LABEL_74:
          _InterlockedAnd64((volatile signed __int64 *)(v34 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          goto LABEL_75;
        }
        v80 = v38;
      }
      v39 = 0;
      if ( MiPteInShadowRange(v10) )
      {
        if ( MiPteHasShadow() )
        {
          v39 = 1;
          if ( !HIBYTE(word_140C66DBC) )
          {
            v40 = (v37 & 1) == 0;
            goto LABEL_70;
          }
        }
        else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
        {
          v40 = (v37 & 1) == 0;
LABEL_70:
          if ( !v40 )
          {
            v37 |= 0x8000000000000000uLL;
          }
        }
      }
      *(_QWORD *)v10 = v37;
      if ( v39 )
      {
        MiWritePteShadow(v10, v37);
      }
      goto LABEL_74;
    }
    if ( v18 != 7 )
    {
      if ( (v17 & 1) != 0 )
      {
        v19 = ((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v80) >> 12) & 0xFFFFFFFFFFLL;
        v20 = 48 * v19 - 0x220000000000LL;
        if ( *(__int64 *)(v20 + 40) >= 0 )
        {
          v22 = v17 & 0x7000000000000000LL | v17 & 0xF00000000000000LL | MiMakeValidPte(
                                                                           v10,
                                                                           v19,
                                                                           (unsigned int)v7 | 0x80000000) & 0x80FFFFFFFFFFFFFFuLL;
          if ( (MiFlags & 0x2000000) != 0 )
          {
            _mm_lfence();
          }
          if ( v17 == _InterlockedCompareExchange64((volatile signed __int64 *)v10, v22, v17) )
          {
            if ( (MiFlags & 0x100) == 0 || (LOBYTE(v77) = MI_TIGHTER_PERMISSIONS(v80, v22), v77) )
            {
              MiInsertTbFlushEntry((__int64)v88, (__int64)(v10 << 25) >> 16, 1LL, 0);
            }
            v23 = 0LL;
            v84 = 0;
            while ( _interlockedbittestandset64((volatile signed __int32 *)(v20 + 24), 0x3FuLL) )
            {
              do
              {
                KeYieldProcessorEx(&v84);
              }
              while ( *(__int64 *)(v20 + 24) < 0 );
            }
            *(_QWORD *)(v20 + 16) ^= (*(_DWORD *)(v20 + 16) ^ (32 * (_DWORD)v7)) & 0x3E0;
            if ( (v80 & 0x42) != 0 )
            {
              v23 = MiCaptureDirtyBitToPfn(v20);
            }
            _InterlockedAnd64((volatile signed __int64 *)(v20 + 24), 0x7FFFFFFFFFFFFFFFuLL);
            if ( v23 )
            {
              MiReleasePageFileInfo(v86, v23, 1);
            }
          }
          else
          {
            v10 -= 8LL;
          }
          goto LABEL_27;
        }
        MiFlushTbList(v88);
        v21 = MiCopyOnWrite((__int64)(v10 << 25) >> 16, v10, 0xFFFFFFFFFFFFFFFFuLL, 0);
        if ( v21 >= 0 )
        {
          v16 = v79;
          goto LABEL_15;
        }
        MiUnlockPageTableInternal((__int64)AnyMultiplexedVm, v14);
        v16 = v79;
        LOBYTE(v48) = v79;
        MiUnlockWorkingSetShared(AnyMultiplexedVm, v48);
        MiCopyOnWriteCheckConditions((__int64)AnyMultiplexedVm, v21);
LABEL_91:
        MiLockWorkingSetShared((__int64)AnyMultiplexedVm);
        MiLockPageTableInternal((__int64)AnyMultiplexedVm, v14, 0);
        goto LABEL_15;
      }
      if ( (v17 & 0x400) == 0 )
      {
        if ( (v17 & 0x800) == 0 )
        {
          v80 = v17 ^ ((unsigned __int16)v17 ^ (unsigned __int16)(32 * v7)) & 0x3E0;
          *(_QWORD *)v10 = v80;
          goto LABEL_28;
        }
        v26 = MiLockTransitionLeafPageEx(v10, 0LL, 0);
        if ( v26 )
        {
          v27 = MI_READ_PTE_LOCK_FREE(v10);
          v28 = -993LL;
          v29 = 32 * (v7 & 0x1F);
          goto LABEL_39;
        }
        goto LABEL_15;
      }
      goto LABEL_89;
    }
    v50 = v7;
    LOBYTE(v7) = v17;
    v51 = v50 | 0x80000000;
LABEL_101:
    v52 = v17;
    while ( 1 )
    {
      v53 = v7 & 1;
      if ( v53 )
      {
        v52 = MI_READ_PTE_LOCK_FREE((unsigned __int64)&v80);
      }
      else if ( qword_140C65C00 && (v52 & 0x10) == 0 )
      {
        v52 &= ~qword_140C65C00;
      }
      v54 = (v52 >> 12) & 0xFFFFFFFFFFLL;
      v55 = 48 * v54 - 0x220000000000LL;
      ValidPte = MiMakeValidPte(v10, v54, v51);
      v57 = ValidPte;
      if ( !v53 )
      {
        if ( (*(_QWORD *)(v55 + 24) & 0x3FFFFFFFFFFFFFFFLL) != 1 )
        {
          v83 = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v55 + 24), 0x3FuLL) )
          {
            do
            {
              KeYieldProcessorEx(&v83);
            }
            while ( *(__int64 *)(v55 + 24) < 0 );
          }
          *(_QWORD *)(v55 + 24) = *(_QWORD *)(v55 + 24) & 0xC000000000000000uLL | 1;
          _InterlockedAnd64((volatile signed __int64 *)(v55 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          v57 |= 0x200uLL;
        }
        LODWORD(v7) = v82;
        v75 = 0;
        *(_QWORD *)(v55 + 16) ^= (*(_DWORD *)(v55 + 16) ^ (32 * v82)) & 0x3E0;
        if ( !MiPteInShadowRange(v10) )
        {
          goto LABEL_161;
        }
        if ( MiPteHasShadow() )
        {
          v75 = 1;
          if ( !HIBYTE(word_140C66DBC) )
          {
            v76 = (v57 & 1) == 0;
            goto LABEL_159;
          }
        }
        else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
        {
          v76 = (v57 & 1) == 0;
LABEL_159:
          if ( !v76 )
          {
            v57 |= 0x8000000000000000uLL;
          }
        }
LABEL_161:
        *(_QWORD *)v10 = v57;
        if ( v75 )
        {
          MiWritePteShadow(v10, v57);
        }
        v8 = v81;
        goto LABEL_27;
      }
      if ( !v81 )
      {
        break;
      }
      v55 = MiLockNonPagedPoolPte(v10, &v78);
      v7 = MI_READ_PTE_LOCK_FREE(v10);
      if ( v7 == v17 )
      {
        if ( (v17 & 0x200) != 0 )
        {
          v57 |= 0x200uLL;
        }
        if ( (MiFlags & 0x2000000) != 0 )
        {
          _mm_lfence();
        }
        v63 = _InterlockedCompareExchange64((volatile signed __int64 *)v10, v57, v17);
        v40 = v17 == v63;
        v17 = v63;
        LOBYTE(v7) = v63;
        if ( !v40 )
        {
          _InterlockedAnd64((volatile signed __int64 *)(v55 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          if ( (_DWORD)KiIrqlFlags
            && (CurrentIrql = KeGetCurrentIrql(), ((unsigned __int8)KiIrqlFlags & 1) != 0)
            && CurrentIrql <= 0xFu )
          {
            v65 = v78;
            if ( v78 <= 0xFu && CurrentIrql >= 2u )
            {
              CurrentPrcb = KeGetCurrentPrcb();
              SchedulerAssist = CurrentPrcb->SchedulerAssist;
              v65 = v78;
              v68 = ~(unsigned __int16)(-1LL << (v78 + 1));
              v40 = (v68 & SchedulerAssist[5]) == 0;
              SchedulerAssist[5] &= v68;
              if ( v40 )
              {
                KiRemoveSystemWorkPriorityKick(CurrentPrcb);
              }
            }
          }
          else
          {
            v65 = v78;
          }
          __writecr8(v65);
          v80 = v17;
          goto LABEL_101;
        }
        v17 = v80;
        goto LABEL_135;
      }
      _InterlockedAnd64((volatile signed __int64 *)(v55 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( (_DWORD)KiIrqlFlags && (v58 = KeGetCurrentIrql(), ((unsigned __int8)KiIrqlFlags & 1) != 0) && v58 <= 0xFu )
      {
        v59 = v78;
        if ( v78 <= 0xFu && v58 >= 2u )
        {
          v60 = KeGetCurrentPrcb();
          v61 = v60->SchedulerAssist;
          v59 = v78;
          v62 = ~(unsigned __int16)(-1LL << (v78 + 1));
          v40 = (v62 & v61[5]) == 0;
          v61[5] &= v62;
          if ( v40 )
          {
            KiRemoveSystemWorkPriorityKick(v60);
          }
        }
      }
      else
      {
        v59 = v78;
      }
      __writecr8(v59);
      v17 = v7;
      v52 = v7;
      v80 = v7;
    }
    v78 = 17;
    MiWriteValidPteNewProtection(v10, ValidPte);
LABEL_135:
    LODWORD(v7) = v82;
    v8 = v81;
    *(_QWORD *)(v55 + 16) ^= (*(_DWORD *)(v55 + 16) ^ (32 * v82)) & 0x3E0;
    if ( v8 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v55 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( (_DWORD)KiIrqlFlags && (v69 = KeGetCurrentIrql(), ((unsigned __int8)KiIrqlFlags & 1) != 0) && v69 <= 0xFu )
      {
        v70 = v78;
        if ( v78 <= 0xFu && v69 >= 2u )
        {
          v71 = KeGetCurrentPrcb();
          v72 = v71->SchedulerAssist;
          v70 = v78;
          v73 = ~(unsigned __int16)(-1LL << (v78 + 1));
          v40 = (v73 & v72[5]) == 0;
          v72[5] &= v73;
          if ( v40 )
          {
            KiRemoveSystemWorkPriorityKick(v71);
          }
        }
      }
      else
      {
        v70 = v78;
      }
      __writecr8(v70);
      v17 = v80;
    }
    if ( (MiFlags & 0x100) != 0 )
    {
      LOBYTE(v74) = MI_TIGHTER_PERMISSIONS(v17, v57);
      if ( !v74 )
      {
        goto LABEL_27;
      }
    }
LABEL_75:
    MiInsertTbFlushEntry((__int64)v88, (__int64)(v10 << 25) >> 16, 1LL, 0);
LABEL_27:
    v16 = v79;
LABEL_28:
    v14 = v85;
    v10 += 8LL;
  }
  while ( v10 <= v87 );
LABEL_29:
  MiFlushTbList(v88);
  if ( v14 )
  {
    MiUnlockPageTableInternal((__int64)AnyMultiplexedVm, v14);
  }
  LOBYTE(v24) = v16;
  MiUnlockWorkingSetShared(AnyMultiplexedVm, v24);
  return 1LL;
}
