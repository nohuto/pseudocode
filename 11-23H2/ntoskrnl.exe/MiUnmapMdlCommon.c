/*
 * XREFs of MiUnmapMdlCommon
 * Callers:
 *     MmUnmapLockedRestartPages
 *     MmUnmapReservedMapping
 * Callees:
 *     __security_check_cookie
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeBugCheckEx
 *     KiRemoveSystemWorkPriorityKick
 *     memset
 *     MI_READ_PTE_LOCK_FREE
 *     MiDereferenceIoPages
 *     MiFlushTbList
 *     MiInsertLargeTbFlushEntry
 *     MiInsertTbFlushEntry
 *     MiLockPageInline
 *     MiLockPageTableInternal
 *     MiLockWorkingSetShared
 *     MiMakeValidPte
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiSwizzleInvalidPte
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MiWritePteShadow
 */

char __fastcall MiUnmapMdlCommon(ULONG_PTR BugCheckParameter2, __int64 a2, int a3, __int64 a4, ULONG_PTR a5)
{
  __int64 v5; // r12
  ULONG_PTR v8; // r15
  unsigned __int64 v9; // rbx
  __int64 v10; // rdi
  unsigned __int64 v11; // r13
  char v12; // al
  char v13; // bl
  unsigned __int64 v14; // r12
  unsigned __int64 v15; // rbx
  int v16; // eax
  __int64 v17; // rdx
  unsigned __int64 v18; // rbx
  unsigned __int64 v19; // rbx
  int v20; // eax
  struct _KTHREAD *CurrentThread; // rax
  __int64 v22; // rdx
  KIRQL v23; // al
  unsigned int v24; // r9d
  _QWORD *v25; // r13
  _QWORD *v26; // r8
  unsigned __int64 v27; // rbx
  __int64 v28; // rdx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v32; // eax
  bool v33; // zf
  ULONG_PTR v34; // r14
  unsigned __int64 v35; // rbx
  unsigned __int64 v36; // rdi
  char v37; // r15
  __int64 v38; // rbx
  unsigned __int8 v39; // al
  unsigned __int64 v40; // r12
  unsigned __int8 v41; // cl
  struct _KPRCB *v42; // r10
  _DWORD *v43; // r9
  int v44; // eax
  __int64 v45; // rbx
  int v46; // r12d
  char v48; // [rsp+30h] [rbp-D0h]
  _QWORD *v49; // [rsp+38h] [rbp-C8h]
  unsigned __int64 ValidPte; // [rsp+40h] [rbp-C0h] BYREF
  ULONG_PTR BugCheckParameter3; // [rsp+48h] [rbp-B8h]
  ULONG_PTR v52; // [rsp+50h] [rbp-B0h]
  __int64 v53; // [rsp+58h] [rbp-A8h]
  _QWORD *v54; // [rsp+60h] [rbp-A0h]
  __int64 v55; // [rsp+68h] [rbp-98h]
  ULONG_PTR BugCheckParameter4; // [rsp+70h] [rbp-90h]
  ULONG_PTR v57; // [rsp+78h] [rbp-88h]
  _QWORD v58[24]; // [rsp+80h] [rbp-80h] BYREF

  v5 = a2;
  LODWORD(BugCheckParameter3) = a3;
  v53 = a2;
  BugCheckParameter4 = a5;
  memset(v58, 0, 0xB8uLL);
  v58[3] = 0LL;
  v54 = (_QWORD *)(a4 + 48);
  LODWORD(v58[1]) = 20;
  v8 = ((BugCheckParameter2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v52 = v8 + 8 * a5;
  v9 = ((v8 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v49 = (_QWORD *)v9;
  if ( (MI_READ_PTE_LOCK_FREE(v9) & 0x80u) == 0LL )
  {
    v55 = 0LL;
    v10 = 0LL;
    v57 = 1LL;
  }
  else
  {
    v55 = 1LL;
    v57 = 512LL;
    v10 = MiSwizzleInvalidPte(768LL);
  }
  v11 = 0LL;
  if ( v5 )
  {
    v12 = MiLockWorkingSetShared(v5);
  }
  else
  {
    v12 = 17;
  }
  v48 = v12;
  if ( v8 < v52 )
  {
    while ( 1 )
    {
      if ( v12 == 17 )
      {
        goto LABEL_13;
      }
      if ( v11 )
      {
        if ( (v8 & 0xFFF) != 0 )
        {
          goto LABEL_13;
        }
        MiUnlockPageTableInternal(v5, v11);
      }
      v11 = ((v8 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      MiLockPageTableInternal(v5, v11, 0);
LABEL_13:
      if ( v55 )
      {
        ValidPte = MI_READ_PTE_LOCK_FREE(v9);
        v13 = ValidPte;
        v14 = ((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&ValidPte) >> 12) & 0xFFFFFFFFFFLL;
        if ( v13 >= 0 || *v54 != v14 )
        {
          KeBugCheckEx(0xDAu, 0x10EuLL, BugCheckParameter2, (unsigned int)BugCheckParameter3, BugCheckParameter4);
        }
        v15 = v10;
        if ( MiPteInShadowRange((unsigned __int64)v49) )
        {
          if ( MiPteHasShadow() )
          {
            v16 = 1;
            if ( !HIBYTE(word_140C66DBC) && (v10 & 1) != 0 )
            {
              v15 = v10 | 0x8000000000000000uLL;
            }
            goto LABEL_25;
          }
          if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0
            && (v10 & 1) != 0 )
          {
            v15 = v10 | 0x8000000000000000uLL;
          }
        }
        v16 = 0;
LABEL_25:
        *v49 = v15;
        if ( v16 )
        {
          v17 = v15;
          v18 = (unsigned __int64)v49;
          MiWritePteShadow((__int64)v49, v17);
        }
        else
        {
          v18 = (unsigned __int64)v49;
        }
        MiInsertLargeTbFlushEntry((__int64)v58, 1, v18);
        v9 = v18 + 8;
        v49 = (_QWORD *)v9;
        goto LABEL_42;
      }
      ValidPte = MI_READ_PTE_LOCK_FREE(v8);
      if ( (ValidPte & 1) == 0 )
      {
        KeBugCheckEx(0xDAu, 0x10BuLL, BugCheckParameter2, (unsigned int)BugCheckParameter3, BugCheckParameter4);
      }
      v19 = ZeroPte;
      v14 = ((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&ValidPte) >> 12) & 0xFFFFFFFFFFLL;
      if ( MiPteInShadowRange(v8) )
      {
        if ( MiPteHasShadow() )
        {
          v20 = 1;
          if ( !HIBYTE(word_140C66DBC) && (ZeroPte & 1) != 0 )
          {
            v19 = ZeroPte | 0x8000000000000000uLL;
          }
          goto LABEL_39;
        }
        if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0
          && (ZeroPte & 1) != 0 )
        {
          v19 = ZeroPte | 0x8000000000000000uLL;
        }
      }
      v20 = 0;
LABEL_39:
      *(_QWORD *)v8 = v19;
      if ( v20 )
      {
        MiWritePteShadow(v8, v19);
      }
      MiInsertTbFlushEntry((__int64)v58, (__int64)(v8 << 25) >> 16, 1LL, 0);
      v9 = (unsigned __int64)v49;
LABEL_42:
      v54 += v57;
      v8 += 8 * v57;
      if ( (ValidPte & 0x200) == 0
        && (v14 > qword_140C65C60 || !_bittest64((const signed __int64 *)(48 * v14 - 0x21FFFFFFFFD8LL), 0x36u)) )
      {
        MiDereferenceIoPages(1, v14, v57);
      }
      v5 = v53;
      if ( v8 >= v52 )
      {
        break;
      }
      v12 = v48;
    }
  }
  LOBYTE(CurrentThread) = MiFlushTbList(v58);
  if ( v48 != 17 )
  {
    if ( v11 )
    {
      MiUnlockPageTableInternal(v5, v11);
    }
    LOBYTE(v22) = v48;
    LOBYTE(CurrentThread) = MiUnlockWorkingSetShared(v5, v22);
  }
  if ( v55 )
  {
    v23 = ExAcquireSpinLockExclusive(&dword_140C68580);
    v24 = 0;
    v25 = (_QWORD *)qword_140C68590;
    v26 = (_QWORD *)qword_140C68590;
    v27 = v23;
    if ( BugCheckParameter4 >> 9 != 1 )
    {
      do
      {
        v26 = (_QWORD *)*v26;
        ++v24;
      }
      while ( v24 < (BugCheckParameter4 >> 9) - 1 );
    }
    qword_140C68590 = *v26;
    *v26 = 0LL;
    ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140C68580);
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && (unsigned __int8)v27 <= 0xFu
        && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        v28 = -1LL << ((unsigned __int8)v27 + 1);
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v32 = ~(unsigned __int16)v28;
        v33 = (v32 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v32;
        if ( v33 )
        {
          KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
    }
    __writecr8(v27);
    v34 = ((BugCheckParameter2 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL;
    LOBYTE(CurrentThread) = 0;
    v35 = ((v52 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v36 = 0LL;
    v52 = v35;
    if ( v5 )
    {
      LOBYTE(CurrentThread) = MiLockWorkingSetShared(v5);
      v37 = (char)CurrentThread;
    }
    else
    {
      v37 = 17;
    }
    if ( v34 < v35 )
    {
      while ( 1 )
      {
        if ( v37 != 17 )
        {
          if ( !v36 )
          {
            goto LABEL_72;
          }
          if ( (v34 & 0xFFF) == 0 )
          {
            break;
          }
        }
LABEL_73:
        v38 = (__int64)v25;
        v25 = (_QWORD *)*v25;
        ValidPte = MiMakeValidPte(v34, 0xAAAAAAAAAAAAAAABuLL * ((v38 + 0x220000000000LL) >> 4), -1879048186);
        v39 = MiLockPageInline(v38);
        *(_QWORD *)v38 = 0LL;
        v40 = v39;
        *(_QWORD *)(v38 + 8) = v34;
        _InterlockedAnd64((volatile signed __int64 *)(v38 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( (_DWORD)KiIrqlFlags )
        {
          v41 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v41 <= 0xFu && v39 <= 0xFu && v41 >= 2u )
          {
            v42 = KeGetCurrentPrcb();
            v43 = v42->SchedulerAssist;
            v44 = ~(unsigned __int16)(-1LL << (v39 + 1));
            v33 = (v44 & v43[5]) == 0;
            v43[5] &= v44;
            if ( v33 )
            {
              KiRemoveSystemWorkPriorityKick(v42);
            }
          }
        }
        __writecr8(v40);
        v45 = ValidPte;
        v46 = 0;
        LODWORD(CurrentThread) = MiPteInShadowRange(v34);
        if ( !(_DWORD)CurrentThread )
        {
          goto LABEL_87;
        }
        LODWORD(CurrentThread) = MiPteHasShadow();
        if ( (_DWORD)CurrentThread )
        {
          v46 = 1;
          if ( !HIBYTE(word_140C66DBC) )
          {
            goto LABEL_85;
          }
        }
        else
        {
          CurrentThread = KeGetCurrentThread();
          if ( (HIDWORD(CurrentThread->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
          {
LABEL_85:
            if ( (v45 & 1) != 0 )
            {
              LOBYTE(CurrentThread) = 0;
              v45 |= 0x8000000000000000uLL;
            }
          }
        }
LABEL_87:
        *(_QWORD *)v34 = v45;
        if ( v46 )
        {
          LOBYTE(CurrentThread) = MiWritePteShadow(v34, v45);
        }
        v5 = v53;
        v34 += 8LL;
        if ( v34 >= v52 )
        {
          goto LABEL_90;
        }
      }
      MiUnlockPageTableInternal(v5, v36);
LABEL_72:
      v36 = ((v34 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      MiLockPageTableInternal(v5, v36, 0);
      goto LABEL_73;
    }
LABEL_90:
    if ( v37 != 17 )
    {
      if ( v36 )
      {
        MiUnlockPageTableInternal(v5, v36);
      }
      LOBYTE(v28) = v37;
      LOBYTE(CurrentThread) = MiUnlockWorkingSetShared(v5, v28);
    }
  }
  return (char)CurrentThread;
}
