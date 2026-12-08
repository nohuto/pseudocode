/*
 * XREFs of MiCoalesceFreeLargePages
 * Callers:
 *     MiRebuildLargeZeroPage
 * Callees:
 *     __security_check_cookie
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KiAbTryReclaimOrphanedEntries
 *     KiCheckForKernelApcDelivery
 *     KiRemoveSystemWorkPriorityKick
 *     MiChangePageAttributeLargeFreeZeroPage
 *     MiChangePageHeatImmediate
 *     MiLargePagePromote
 *     MiLargePfnPromoteCandidate
 *     MiLockPageInline
 *     MiSearchNumaNodeTable
 *     MmGetSessionIdEx
 */

void __fastcall MiCoalesceFreeLargePages(__int64 a1, unsigned __int64 a2, int a3)
{
  int v3; // r14d
  unsigned __int64 v5; // r12
  unsigned __int64 v6; // r13
  unsigned __int64 v7; // rsi
  __int64 v8; // rdi
  _QWORD *v9; // rax
  struct _KTHREAD *CurrentThread; // rcx
  __int64 v11; // r10
  __int64 v12; // r15
  int v13; // ebx
  struct _KTHREAD *v14; // rbp
  unsigned int AbEntrySummary; // eax
  unsigned int v16; // ecx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  int SessionId; // eax
  unsigned __int64 v20; // r13
  unsigned int v21; // ebp
  __int64 v22; // r15
  _QWORD *v23; // r14
  unsigned __int64 v24; // rax
  unsigned int v25; // eax
  int v26; // r15d
  BOOL v27; // edx
  __int64 v28; // r10
  __int64 v29; // r8
  unsigned int v30; // ebp
  unsigned __int64 v31; // r14
  __int64 v32; // rbx
  unsigned __int64 v33; // rdi
  __int64 v34; // r14
  _QWORD *v35; // rsi
  unsigned __int8 v36; // di
  unsigned int v37; // r15d
  __int64 v38; // rcx
  unsigned __int64 v39; // rdx
  unsigned __int64 i; // rax
  struct _KTHREAD *v41; // rcx
  bool v42; // zf
  signed __int32 v43; // eax
  signed __int32 v44; // ett
  signed __int64 *v45; // rbx
  struct _KTHREAD *v46; // rcx
  __int64 v47; // rbx
  unsigned int v48; // edi
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *v50; // r10
  _DWORD *v51; // r9
  int v52; // eax
  unsigned __int8 v53; // cl
  struct _KPRCB *v54; // r9
  _DWORD *v55; // r8
  int v56; // eax
  char v57; // [rsp+30h] [rbp-B8h]
  __int64 v60; // [rsp+48h] [rbp-A0h]
  volatile signed __int64 *BugCheckParameter2; // [rsp+50h] [rbp-98h]
  unsigned int v62; // [rsp+58h] [rbp-90h]
  unsigned int v63; // [rsp+5Ch] [rbp-8Ch]
  int v64; // [rsp+60h] [rbp-88h] BYREF
  struct _KTHREAD *v65; // [rsp+68h] [rbp-80h]
  unsigned __int64 v66; // [rsp+78h] [rbp-70h]
  __int64 v67; // [rsp+80h] [rbp-68h]
  __int128 v68; // [rsp+90h] [rbp-58h]

  v3 = a3;
  v67 = a1;
  v5 = MiLargePageSizes[a3];
  v6 = MiLargePageSizes[a3 - 1];
  v7 = a2;
  v63 = a3 - 1;
  v68 = 0LL;
  v66 = 48 * a2;
  v8 = 48 * a2 - 0x220000000000LL;
  v60 = v8;
  v9 = MiSearchNumaNodeTable(0xAAAAAAAAAAAAAAABuLL * ((__int64)(48 * a2) >> 4));
  CurrentThread = KeGetCurrentThread();
  v11 = a1 + 216;
  v57 = 17;
  v65 = CurrentThread;
  v12 = 0LL;
  v13 = *((_DWORD *)v9 + 2);
  --CurrentThread->SpecialApcDisable;
  v14 = KeGetCurrentThread();
  v64 = 0;
  BugCheckParameter2 = (volatile signed __int64 *)v11;
  _disable();
  AbEntrySummary = v14->AbEntrySummary;
  if ( v14->AbEntrySummary
    || (AbEntrySummary = KiAbTryReclaimOrphanedEntries((__int64)CurrentThread, v14),
        v11 = (__int64)BugCheckParameter2,
        AbEntrySummary) )
  {
    _BitScanForward(&v16, AbEntrySummary);
    v62 = v16;
    v14->AbEntrySummary = AbEntrySummary & ~(1 << v16);
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v43 = *SchedulerAssist;
      do
      {
        v44 = v43;
        v43 = _InterlockedCompareExchange(SchedulerAssist, v43 & 0xFFDFFFFF, v43);
      }
      while ( v44 != v43 );
      if ( (v43 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        v11 = (__int64)BugCheckParameter2;
      }
    }
    _enable();
    v12 = (__int64)(&v14[1].Process + 12 * v62);
    if ( (unsigned __int64)(v11 - qword_140C65AA8) < 0x8000000000LL )
    {
      SessionId = MmGetSessionIdEx((__int64)v14->ApcState.Process);
      v11 = (__int64)BugCheckParameter2;
    }
    else
    {
      SessionId = -1;
    }
    *(_DWORD *)(v12 + 8) = SessionId;
    *(_QWORD *)v12 = v11 & 0x7FFFFFFFFFFFFFFCLL;
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v11, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx((signed __int64 *)v11, 0, (__int64 *)v12, v11);
  }
  if ( v12 )
  {
    *(_BYTE *)(v12 + 18) = 1;
  }
  v20 = v6 / v5;
  v21 = 0;
  if ( v20 )
  {
    v22 = 48 * v5;
    v23 = (_QWORD *)(v66 - 0x21FFFFFFFFD8LL);
    do
    {
      if ( v7 > qword_140C65C60 )
      {
        break;
      }
      if ( (*v23 & 0x40000000000000LL) == 0 )
      {
        break;
      }
      if ( !MiLargePfnPromoteCandidate(v67, v8, a3) )
      {
        break;
      }
      if ( v13 != *((_DWORD *)MiSearchNumaNodeTable(0xAAAAAAAAAAAAAAABuLL * ((v8 + 0x220000000000LL) >> 4)) + 2) )
      {
        break;
      }
      ++v21;
      v24 = (unsigned __int64)*(unsigned __int8 *)(v8 + 34) >> 6;
      v8 += v22;
      v7 += v5;
      v23 = (_QWORD *)((char *)v23 + v22);
      ++*((_DWORD *)&v68 + v24);
    }
    while ( v21 < v20 );
    v3 = a3;
  }
  if ( v21 == v20 )
  {
    v25 = 0;
    v26 = 1;
    if ( (_DWORD)v68 )
    {
      v25 = v68;
      v26 = 0;
    }
    v27 = 0;
    if ( DWORD1(v68) )
    {
      v27 = v25 != 0;
    }
    if ( v25 < DWORD1(v68) )
    {
      v25 = DWORD1(v68);
      v26 = 1;
    }
    if ( DWORD2(v68) && v25 )
    {
      v27 = 1;
    }
    if ( v25 < DWORD2(v68) )
    {
      v25 = DWORD2(v68);
      v26 = 2;
    }
    if ( HIDWORD(v68) && v25 )
    {
      v27 = 1;
    }
    v28 = v60;
    v29 = 3LL;
    if ( v25 < HIDWORD(v68) )
    {
      v26 = 3;
    }
    v30 = 0;
    if ( v27 )
    {
      v47 = v60;
      v48 = 0;
      if ( v20 )
      {
        while ( (unsigned int)MiChangePageAttributeLargeFreeZeroPage(v47, v3, v26) )
        {
          ++v48;
          v47 += 48 * v5;
          if ( v48 >= v20 )
          {
            v28 = v60;
            v33 = a2;
            v32 = v60;
            goto LABEL_33;
          }
        }
        v45 = (signed __int64 *)BugCheckParameter2;
        if ( _InterlockedCompareExchange64(BugCheckParameter2, 0LL, 17LL) != 17 )
        {
          goto LABEL_72;
        }
        goto LABEL_73;
      }
    }
    v31 = a2;
    v32 = v60;
    v33 = a2;
    if ( v20 )
    {
LABEL_33:
      v34 = 48 * v5;
      v35 = (_QWORD *)(v66 - 0x21FFFFFFFFD8LL);
      while ( 1 )
      {
        if ( v33 > qword_140C65C60 || (*v35 & 0x40000000000000LL) == 0 )
        {
          goto LABEL_41;
        }
        if ( v32 == v28 )
        {
          v57 = MiLockPageInline(v32);
        }
        else if ( _interlockedbittestandset64((volatile signed __int32 *)(v32 + 24), 0x3FuLL) )
        {
          goto LABEL_41;
        }
        if ( !MiLargePfnPromoteCandidate(v67, v32, a3) || *(unsigned __int8 *)(v32 + 34) >> 6 != v26 )
        {
          break;
        }
        ++v30;
        v32 += v34;
        v33 += v5;
        v35 = (_QWORD *)((char *)v35 + v34);
        if ( v30 >= v20 )
        {
          goto LABEL_41;
        }
      }
      _InterlockedAnd64((volatile signed __int64 *)(v32 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( v32 != v28 )
      {
LABEL_41:
        v31 = a2;
        v36 = v57;
        goto LABEL_42;
      }
      if ( (_DWORD)KiIrqlFlags
        && (CurrentIrql = KeGetCurrentIrql(), ((unsigned __int8)KiIrqlFlags & 1) != 0)
        && CurrentIrql <= 0xFu )
      {
        v36 = v57;
        if ( (unsigned __int8)v57 <= 0xFu && CurrentIrql >= 2u )
        {
          v50 = KeGetCurrentPrcb();
          v51 = v50->SchedulerAssist;
          v52 = ~(unsigned __int16)(-1LL << (v57 + 1));
          v42 = (v52 & v51[5]) == 0;
          v29 = (unsigned int)v52 & v51[5];
          v51[5] = v29;
          if ( v42 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v50);
          }
          v28 = v60;
        }
      }
      else
      {
        v36 = v57;
      }
      __writecr8(v36);
      v31 = a2;
    }
    else
    {
      v36 = 17;
    }
LABEL_42:
    if ( v30 == v20 )
    {
      v37 = v63;
      MiLargePagePromote(v31, v63, v29, 0, &v64);
      v28 = v60;
      v38 = 48 * v5;
      v39 = 48 * v5 + v60;
      if ( !v30 )
      {
LABEL_48:
        if ( v64 )
        {
          MiChangePageHeatImmediate(v31, v37, 0);
        }
LABEL_50:
        if ( _InterlockedCompareExchange64(BugCheckParameter2, 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared((signed __int64 *)BugCheckParameter2);
        }
        KeAbPostRelease((ULONG_PTR)BugCheckParameter2);
        v41 = v65;
        v42 = v65->SpecialApcDisable++ == -1;
        if ( v42 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v41->ApcState.ApcListHead[0].Flink != &v41->152 )
        {
          goto LABEL_66;
        }
        return;
      }
    }
    else
    {
      if ( !v30 )
      {
        goto LABEL_50;
      }
      v37 = v63;
      v38 = 48 * v5;
      v39 = v28;
    }
    for ( i = v28 + v5 * (48LL * v30 - 48); i != v39; i -= v38 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(i + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
    _InterlockedAnd64((volatile signed __int64 *)(i + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( (_DWORD)KiIrqlFlags )
    {
      v53 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v53 <= 0xFu && v36 <= 0xFu && v53 >= 2u )
      {
        v54 = KeGetCurrentPrcb();
        v55 = v54->SchedulerAssist;
        v56 = ~(unsigned __int16)(-1LL << (v36 + 1));
        v42 = (v56 & v55[5]) == 0;
        v55[5] &= v56;
        if ( v42 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v54);
        }
      }
    }
    __writecr8(v36);
    goto LABEL_48;
  }
  v45 = (signed __int64 *)BugCheckParameter2;
  if ( _InterlockedCompareExchange64(BugCheckParameter2, 0LL, 17LL) != 17 )
  {
LABEL_72:
    ExfReleasePushLockShared(v45);
  }
LABEL_73:
  KeAbPostRelease((ULONG_PTR)v45);
  v46 = v65;
  v42 = v65->SpecialApcDisable++ == -1;
  if ( v42 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v46->ApcState.ApcListHead[0].Flink != &v46->152 )
  {
LABEL_66:
    KiCheckForKernelApcDelivery();
  }
}
