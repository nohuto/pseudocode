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
  _KPROCESS *v5; // r12
  ULONG_PTR v8; // r15
  unsigned __int64 v9; // rbx
  __int64 v10; // rdi
  unsigned __int64 v11; // r13
  char v12; // al
  char v13; // bl
  unsigned __int64 v14; // r12
  unsigned __int64 v15; // rbx
  int v16; // eax
  unsigned __int64 v17; // rbx
  int v18; // eax
  struct _KTHREAD *CurrentThread; // rax
  KIRQL v20; // al
  unsigned int v21; // r9d
  _QWORD *v22; // r13
  _QWORD *v23; // r8
  unsigned __int64 v24; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v28; // eax
  bool v29; // zf
  ULONG_PTR v30; // r14
  unsigned __int64 v31; // rbx
  unsigned __int64 v32; // rdi
  unsigned __int8 v33; // r15
  __int64 v34; // rbx
  unsigned __int8 v35; // al
  unsigned __int64 v36; // r12
  unsigned __int8 v37; // cl
  struct _KPRCB *v38; // r10
  _DWORD *v39; // r9
  int v40; // eax
  unsigned __int64 v41; // rbx
  int v42; // r12d
  unsigned __int8 v44; // [rsp+30h] [rbp-D0h]
  _QWORD *v45; // [rsp+38h] [rbp-C8h]
  unsigned __int64 ValidPte; // [rsp+40h] [rbp-C0h] BYREF
  ULONG_PTR BugCheckParameter3; // [rsp+48h] [rbp-B8h]
  ULONG_PTR v48; // [rsp+50h] [rbp-B0h]
  __int64 v49; // [rsp+58h] [rbp-A8h]
  _QWORD *v50; // [rsp+60h] [rbp-A0h]
  __int64 v51; // [rsp+68h] [rbp-98h]
  ULONG_PTR BugCheckParameter4; // [rsp+70h] [rbp-90h]
  ULONG_PTR v53; // [rsp+78h] [rbp-88h]
  _QWORD v54[24]; // [rsp+80h] [rbp-80h] BYREF

  v5 = (_KPROCESS *)a2;
  LODWORD(BugCheckParameter3) = a3;
  v49 = a2;
  BugCheckParameter4 = a5;
  memset(v54, 0, 0xB8uLL);
  v54[3] = 0LL;
  v50 = (_QWORD *)(a4 + 48);
  LODWORD(v54[1]) = 20;
  v8 = ((BugCheckParameter2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v48 = v8 + 8 * a5;
  v9 = ((v8 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v45 = (_QWORD *)v9;
  if ( (MI_READ_PTE_LOCK_FREE(v9) & 0x80u) == 0LL )
  {
    v51 = 0LL;
    v10 = 0LL;
    v53 = 1LL;
  }
  else
  {
    v51 = 1LL;
    v53 = 512LL;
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
  v44 = v12;
  if ( v8 < v48 )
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
        MiUnlockPageTableInternal((__int64)v5, v11);
      }
      v11 = ((v8 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      MiLockPageTableInternal((__int64)v5, v11, 0);
LABEL_13:
      if ( v51 )
      {
        ValidPte = MI_READ_PTE_LOCK_FREE(v9);
        v13 = ValidPte;
        v14 = ((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&ValidPte) >> 12) & 0xFFFFFFFFFFLL;
        if ( v13 >= 0 || *v50 != v14 )
        {
          KeBugCheckEx(0xDAu, 0x10EuLL, BugCheckParameter2, (unsigned int)BugCheckParameter3, BugCheckParameter4);
        }
        v15 = v10;
        if ( MiPteInShadowRange((unsigned __int64)v45) )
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
        *v45 = v15;
        if ( v16 )
        {
          MiWritePteShadow((__int64)v45);
        }
        MiInsertLargeTbFlushEntry((__int64)v54, 1, (unsigned __int64)v45);
        v9 = (unsigned __int64)++v45;
        goto LABEL_41;
      }
      ValidPte = MI_READ_PTE_LOCK_FREE(v8);
      if ( (ValidPte & 1) == 0 )
      {
        KeBugCheckEx(0xDAu, 0x10BuLL, BugCheckParameter2, (unsigned int)BugCheckParameter3, BugCheckParameter4);
      }
      v17 = ZeroPte;
      v14 = ((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&ValidPte) >> 12) & 0xFFFFFFFFFFLL;
      if ( MiPteInShadowRange(v8) )
      {
        if ( MiPteHasShadow() )
        {
          v18 = 1;
          if ( !HIBYTE(word_140C66DBC) && (ZeroPte & 1) != 0 )
          {
            v17 = ZeroPte | 0x8000000000000000uLL;
          }
          goto LABEL_38;
        }
        if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0
          && (ZeroPte & 1) != 0 )
        {
          v17 = ZeroPte | 0x8000000000000000uLL;
        }
      }
      v18 = 0;
LABEL_38:
      *(_QWORD *)v8 = v17;
      if ( v18 )
      {
        MiWritePteShadow(v8);
      }
      MiInsertTbFlushEntry((__int64)v54, (__int64)(v8 << 25) >> 16, 1LL, 0);
      v9 = (unsigned __int64)v45;
LABEL_41:
      v50 += v53;
      v8 += 8 * v53;
      if ( (ValidPte & 0x200) == 0
        && (v14 > qword_140C65C60 || !_bittest64((const signed __int64 *)(48 * v14 - 0x21FFFFFFFFD8LL), 0x36u)) )
      {
        MiDereferenceIoPages(1, v14, v53);
      }
      v5 = (_KPROCESS *)v49;
      if ( v8 >= v48 )
      {
        break;
      }
      v12 = v44;
    }
  }
  MiFlushTbList((__int64)v54);
  if ( v44 != 17 )
  {
    if ( v11 )
    {
      MiUnlockPageTableInternal((__int64)v5, v11);
    }
    LOBYTE(CurrentThread) = MiUnlockWorkingSetShared((__int64)v5, v44);
  }
  if ( v51 )
  {
    v20 = ExAcquireSpinLockExclusive(&dword_140C68580);
    v21 = 0;
    v22 = (_QWORD *)qword_140C68590;
    v23 = (_QWORD *)qword_140C68590;
    v24 = v20;
    if ( BugCheckParameter4 >> 9 != 1 )
    {
      do
      {
        v23 = (_QWORD *)*v23;
        ++v21;
      }
      while ( v21 < (BugCheckParameter4 >> 9) - 1 );
    }
    qword_140C68590 = *v23;
    *v23 = 0LL;
    ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140C68580);
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && (unsigned __int8)v24 <= 0xFu
        && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v28 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v24 + 1));
        v29 = (v28 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v28;
        if ( v29 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(v24);
    v30 = ((BugCheckParameter2 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL;
    LOBYTE(CurrentThread) = 0;
    v31 = ((v48 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v32 = 0LL;
    v48 = v31;
    if ( v5 )
    {
      LOBYTE(CurrentThread) = MiLockWorkingSetShared(v5);
      v33 = (unsigned __int8)CurrentThread;
    }
    else
    {
      v33 = 17;
    }
    if ( v30 < v31 )
    {
      while ( 1 )
      {
        if ( v33 != 17 )
        {
          if ( !v32 )
          {
            goto LABEL_71;
          }
          if ( (v30 & 0xFFF) == 0 )
          {
            break;
          }
        }
LABEL_72:
        v34 = (__int64)v22;
        v22 = (_QWORD *)*v22;
        ValidPte = MiMakeValidPte(v30, 0xAAAAAAAAAAAAAAABuLL * ((v34 + 0x220000000000LL) >> 4), -1879048186);
        v35 = MiLockPageInline(v34);
        *(_QWORD *)v34 = 0LL;
        v36 = v35;
        *(_QWORD *)(v34 + 8) = v30;
        _InterlockedAnd64((volatile signed __int64 *)(v34 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( (_DWORD)KiIrqlFlags )
        {
          v37 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v37 <= 0xFu && v35 <= 0xFu && v37 >= 2u )
          {
            v38 = KeGetCurrentPrcb();
            v39 = v38->SchedulerAssist;
            v40 = ~(unsigned __int16)(-1LL << (v35 + 1));
            v29 = (v40 & v39[5]) == 0;
            v39[5] &= v40;
            if ( v29 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)v38);
            }
          }
        }
        __writecr8(v36);
        v41 = ValidPte;
        v42 = 0;
        LODWORD(CurrentThread) = MiPteInShadowRange(v30);
        if ( !(_DWORD)CurrentThread )
        {
          goto LABEL_86;
        }
        LODWORD(CurrentThread) = MiPteHasShadow();
        if ( (_DWORD)CurrentThread )
        {
          v42 = 1;
          if ( !HIBYTE(word_140C66DBC) )
          {
            goto LABEL_84;
          }
        }
        else
        {
          CurrentThread = KeGetCurrentThread();
          if ( (HIDWORD(CurrentThread->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
          {
LABEL_84:
            if ( (v41 & 1) != 0 )
            {
              LOBYTE(CurrentThread) = 0;
              v41 |= 0x8000000000000000uLL;
            }
          }
        }
LABEL_86:
        *(_QWORD *)v30 = v41;
        if ( v42 )
        {
          LOBYTE(CurrentThread) = MiWritePteShadow(v30);
        }
        v5 = (_KPROCESS *)v49;
        v30 += 8LL;
        if ( v30 >= v48 )
        {
          goto LABEL_89;
        }
      }
      MiUnlockPageTableInternal((__int64)v5, v32);
LABEL_71:
      v32 = ((v30 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      MiLockPageTableInternal((__int64)v5, v32, 0);
      goto LABEL_72;
    }
LABEL_89:
    if ( v33 != 17 )
    {
      if ( v32 )
      {
        MiUnlockPageTableInternal((__int64)v5, v32);
      }
      LOBYTE(CurrentThread) = MiUnlockWorkingSetShared((__int64)v5, v33);
    }
  }
  return (char)CurrentThread;
}
