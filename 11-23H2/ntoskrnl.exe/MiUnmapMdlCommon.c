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
  unsigned __int64 v17; // rbx
  int v18; // eax
  struct _KTHREAD *CurrentThread; // rax
  __int64 v20; // rdx
  KIRQL v21; // al
  unsigned int v22; // r9d
  _QWORD *v23; // r13
  _QWORD *v24; // r8
  unsigned __int64 v25; // rbx
  __int64 v26; // rdx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v30; // eax
  bool v31; // zf
  ULONG_PTR v32; // r14
  unsigned __int64 v33; // rbx
  unsigned __int64 v34; // rdi
  char v35; // r15
  __int64 v36; // rbx
  unsigned __int8 v37; // al
  unsigned __int64 v38; // r12
  unsigned __int8 v39; // cl
  struct _KPRCB *v40; // r10
  _DWORD *v41; // r9
  int v42; // eax
  unsigned __int64 v43; // rbx
  int v44; // r12d
  char v46; // [rsp+30h] [rbp-D0h]
  _QWORD *v47; // [rsp+38h] [rbp-C8h]
  unsigned __int64 ValidPte; // [rsp+40h] [rbp-C0h] BYREF
  ULONG_PTR BugCheckParameter3; // [rsp+48h] [rbp-B8h]
  ULONG_PTR v50; // [rsp+50h] [rbp-B0h]
  __int64 v51; // [rsp+58h] [rbp-A8h]
  _QWORD *v52; // [rsp+60h] [rbp-A0h]
  __int64 v53; // [rsp+68h] [rbp-98h]
  ULONG_PTR BugCheckParameter4; // [rsp+70h] [rbp-90h]
  ULONG_PTR v55; // [rsp+78h] [rbp-88h]
  _QWORD v56[24]; // [rsp+80h] [rbp-80h] BYREF

  v5 = a2;
  LODWORD(BugCheckParameter3) = a3;
  v51 = a2;
  BugCheckParameter4 = a5;
  memset(v56, 0, 0xB8uLL);
  v56[3] = 0LL;
  v52 = (_QWORD *)(a4 + 48);
  LODWORD(v56[1]) = 20;
  v8 = ((BugCheckParameter2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v50 = v8 + 8 * a5;
  v9 = ((v8 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v47 = (_QWORD *)v9;
  if ( (MI_READ_PTE_LOCK_FREE(v9) & 0x80u) == 0LL )
  {
    v53 = 0LL;
    v10 = 0LL;
    v55 = 1LL;
  }
  else
  {
    v53 = 1LL;
    v55 = 512LL;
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
  v46 = v12;
  if ( v8 < v50 )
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
      if ( v53 )
      {
        ValidPte = MI_READ_PTE_LOCK_FREE(v9);
        v13 = ValidPte;
        v14 = ((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&ValidPte) >> 12) & 0xFFFFFFFFFFLL;
        if ( v13 >= 0 || *v52 != v14 )
        {
          KeBugCheckEx(0xDAu, 0x10EuLL, BugCheckParameter2, (unsigned int)BugCheckParameter3, BugCheckParameter4);
        }
        v15 = v10;
        if ( MiPteInShadowRange((unsigned __int64)v47) )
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
        *v47 = v15;
        if ( v16 )
        {
          MiWritePteShadow((__int64)v47);
        }
        MiInsertLargeTbFlushEntry((__int64)v56, 1, (unsigned __int64)v47);
        v9 = (unsigned __int64)++v47;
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
      MiInsertTbFlushEntry((__int64)v56, (__int64)(v8 << 25) >> 16, 1LL, 0);
      v9 = (unsigned __int64)v47;
LABEL_41:
      v52 += v55;
      v8 += 8 * v55;
      if ( (ValidPte & 0x200) == 0
        && (v14 > qword_140C65C60 || !_bittest64((const signed __int64 *)(48 * v14 - 0x21FFFFFFFFD8LL), 0x36u)) )
      {
        MiDereferenceIoPages(1, v14, v55);
      }
      v5 = v51;
      if ( v8 >= v50 )
      {
        break;
      }
      v12 = v46;
    }
  }
  LOBYTE(CurrentThread) = MiFlushTbList(v56);
  if ( v46 != 17 )
  {
    if ( v11 )
    {
      MiUnlockPageTableInternal(v5, v11);
    }
    LOBYTE(v20) = v46;
    LOBYTE(CurrentThread) = MiUnlockWorkingSetShared(v5, v20);
  }
  if ( v53 )
  {
    v21 = ExAcquireSpinLockExclusive(&dword_140C68580);
    v22 = 0;
    v23 = (_QWORD *)qword_140C68590;
    v24 = (_QWORD *)qword_140C68590;
    v25 = v21;
    if ( BugCheckParameter4 >> 9 != 1 )
    {
      do
      {
        v24 = (_QWORD *)*v24;
        ++v22;
      }
      while ( v22 < (BugCheckParameter4 >> 9) - 1 );
    }
    qword_140C68590 = *v24;
    *v24 = 0LL;
    ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140C68580);
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && (unsigned __int8)v25 <= 0xFu
        && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        v26 = -1LL << ((unsigned __int8)v25 + 1);
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v30 = ~(unsigned __int16)v26;
        v31 = (v30 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v30;
        if ( v31 )
        {
          KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
    }
    __writecr8(v25);
    v32 = ((BugCheckParameter2 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL;
    LOBYTE(CurrentThread) = 0;
    v33 = ((v50 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v34 = 0LL;
    v50 = v33;
    if ( v5 )
    {
      LOBYTE(CurrentThread) = MiLockWorkingSetShared(v5);
      v35 = (char)CurrentThread;
    }
    else
    {
      v35 = 17;
    }
    if ( v32 < v33 )
    {
      while ( 1 )
      {
        if ( v35 != 17 )
        {
          if ( !v34 )
          {
            goto LABEL_71;
          }
          if ( (v32 & 0xFFF) == 0 )
          {
            break;
          }
        }
LABEL_72:
        v36 = (__int64)v23;
        v23 = (_QWORD *)*v23;
        ValidPte = MiMakeValidPte(v32, 0xAAAAAAAAAAAAAAABuLL * ((v36 + 0x220000000000LL) >> 4), -1879048186);
        v37 = MiLockPageInline(v36);
        *(_QWORD *)v36 = 0LL;
        v38 = v37;
        *(_QWORD *)(v36 + 8) = v32;
        _InterlockedAnd64((volatile signed __int64 *)(v36 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( (_DWORD)KiIrqlFlags )
        {
          v39 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v39 <= 0xFu && v37 <= 0xFu && v39 >= 2u )
          {
            v40 = KeGetCurrentPrcb();
            v41 = v40->SchedulerAssist;
            v42 = ~(unsigned __int16)(-1LL << (v37 + 1));
            v31 = (v42 & v41[5]) == 0;
            v41[5] &= v42;
            if ( v31 )
            {
              KiRemoveSystemWorkPriorityKick(v40);
            }
          }
        }
        __writecr8(v38);
        v43 = ValidPte;
        v44 = 0;
        LODWORD(CurrentThread) = MiPteInShadowRange(v32);
        if ( !(_DWORD)CurrentThread )
        {
          goto LABEL_86;
        }
        LODWORD(CurrentThread) = MiPteHasShadow();
        if ( (_DWORD)CurrentThread )
        {
          v44 = 1;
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
            if ( (v43 & 1) != 0 )
            {
              LOBYTE(CurrentThread) = 0;
              v43 |= 0x8000000000000000uLL;
            }
          }
        }
LABEL_86:
        *(_QWORD *)v32 = v43;
        if ( v44 )
        {
          LOBYTE(CurrentThread) = MiWritePteShadow(v32);
        }
        v5 = v51;
        v32 += 8LL;
        if ( v32 >= v50 )
        {
          goto LABEL_89;
        }
      }
      MiUnlockPageTableInternal(v5, v34);
LABEL_71:
      v34 = ((v32 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      MiLockPageTableInternal(v5, v34, 0);
      goto LABEL_72;
    }
LABEL_89:
    if ( v35 != 17 )
    {
      if ( v34 )
      {
        MiUnlockPageTableInternal(v5, v34);
      }
      LOBYTE(v26) = v35;
      LOBYTE(CurrentThread) = MiUnlockWorkingSetShared(v5, v26);
    }
  }
  return (char)CurrentThread;
}
