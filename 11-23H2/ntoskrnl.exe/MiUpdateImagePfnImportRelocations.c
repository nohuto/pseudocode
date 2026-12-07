/*
 * XREFs of MiUpdateImagePfnImportRelocations
 * Callers:
 *     MiUpdateImportRelocationsOnDriverPrivatePages
 *     MiWalkEntireImage
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeFlushSingleTb
 *     KiAbTryReclaimOrphanedEntries
 *     KiCheckForKernelApcDelivery
 *     KiRemoveSystemWorkPriorityKick
 *     MiDoesPageRequireRetpolineImportFixups
 *     MiMakeProtectionPfnCompatible
 *     MiMakeValidPte
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiReleasePtes
 *     MiReservePtes
 *     MiUpdateRetpolineImportFixups
 *     MiWritePteShadow
 *     MmGetSessionIdEx
 */

__int64 __fastcall MiUpdateImagePfnImportRelocations(__int64 a1, unsigned __int64 a2, unsigned int a3, __int64 a4)
{
  __int64 v4; // rcx
  _QWORD *v7; // r12
  int v8; // eax
  _KPROCESS *Process; // rcx
  __int64 v10; // r9
  __int64 v11; // r15
  __int64 v12; // rbx
  __int64 v13; // rsi
  int ProtectionPfnCompatible; // eax
  unsigned __int64 ValidPte; // rbx
  int v16; // r14d
  struct _KTHREAD *CurrentThread; // r14
  volatile signed __int64 *v18; // rbx
  struct _KTHREAD *v19; // r13
  unsigned int AbEntrySummary; // eax
  unsigned int v21; // ecx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  int SessionId; // eax
  __int64 v25; // rdx
  __int64 v26; // rcx
  bool v27; // zf
  signed __int32 v29; // eax
  signed __int32 v30; // ett
  unsigned __int64 v31; // rbx
  int v32; // r14d
  unsigned __int64 v33; // [rsp+70h] [rbp+8h]
  unsigned int v36; // [rsp+90h] [rbp+28h]

  v4 = *(_QWORD *)(a1 + 96);
  v7 = *(_QWORD **)(v4 + 32);
  LOBYTE(v8) = MiDoesPageRequireRetpolineImportFixups(v4, a3);
  v11 = 0LL;
  if ( !v8 )
  {
    return 1LL;
  }
  v12 = 48 * v10 - 0x220000000000LL;
  if ( a2 && (a2 < 0xFFFFF68000000000uLL || a2 > 0xFFFFF6FFFFFFFFFFuLL) )
  {
    v13 = 0LL;
    v33 = 0LL;
    goto LABEL_9;
  }
  v33 = a2;
  v13 = MiReservePtes((__int64)&qword_140C69A00, 1u);
  if ( v13 )
  {
LABEL_6:
    a2 = v13 << 25 >> 16;
    ProtectionPfnCompatible = MiMakeProtectionPfnCompatible(4, v12);
    ValidPte = MiMakeValidPte(v13, a4, ProtectionPfnCompatible | 0xA0000000);
    v16 = 0;
    if ( !MiPteInShadowRange(v13) )
    {
      goto LABEL_7;
    }
    if ( MiPteHasShadow() )
    {
      v16 = 1;
      if ( !HIBYTE(word_140C66DBC) )
      {
LABEL_45:
        if ( (ValidPte & 1) != 0 )
        {
          ValidPte |= 0x8000000000000000uLL;
        }
      }
    }
    else
    {
      Process = KeGetCurrentThread()->ApcState.Process;
      if ( (HIDWORD(Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
      {
        goto LABEL_45;
      }
    }
LABEL_7:
    *(_QWORD *)v13 = ValidPte;
    if ( v16 )
    {
      MiWritePteShadow(v13, ValidPte);
    }
LABEL_9:
    CurrentThread = KeGetCurrentThread();
    v18 = v7 + 3;
    if ( (struct _KTHREAD *)v7[1] == CurrentThread )
    {
      CurrentThread = 0LL;
    }
    else
    {
      --CurrentThread->SpecialApcDisable;
      v19 = KeGetCurrentThread();
      _disable();
      AbEntrySummary = v19->AbEntrySummary;
      if ( v19->AbEntrySummary || (AbEntrySummary = KiAbTryReclaimOrphanedEntries((__int64)Process, (__int64)v19)) != 0 )
      {
        _BitScanForward(&v21, AbEntrySummary);
        v36 = v21;
        v19->AbEntrySummary = AbEntrySummary & ~(1 << v21);
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
        if ( SchedulerAssist )
        {
          _m_prefetchw(SchedulerAssist);
          v29 = *SchedulerAssist;
          do
          {
            v30 = v29;
            v29 = _InterlockedCompareExchange(SchedulerAssist, v29 & 0xFFDFFFFF, v29);
          }
          while ( v30 != v29 );
          if ( (v29 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick(CurrentPrcb);
          }
        }
        _enable();
        v11 = (__int64)(&v19[1].Process + 12 * v36);
        if ( (unsigned __int64)v18 - qword_140C65AA8 < 0x8000000000LL )
        {
          SessionId = MmGetSessionIdEx((__int64)v19->ApcState.Process);
        }
        else
        {
          SessionId = -1;
        }
        *(_DWORD *)(v11 + 8) = SessionId;
        *(_QWORD *)v11 = (unsigned __int64)v18 & 0x7FFFFFFFFFFFFFFCLL;
      }
      if ( _InterlockedCompareExchange64(v18, 17LL, 0LL) )
      {
        ExfAcquirePushLockSharedEx(v7 + 3, 0LL, v11, v7 + 3);
      }
      if ( v11 )
      {
        *(_BYTE *)(v11 + 18) = 1;
      }
    }
    MiUpdateRetpolineImportFixups(a2, v7[11], a3);
    if ( CurrentThread )
    {
      if ( _InterlockedCompareExchange64(v18, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared(v7 + 3);
      }
      KeAbPostRelease((ULONG_PTR)(v7 + 3));
      v27 = CurrentThread->SpecialApcDisable++ == -1;
      if ( v27
        && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
      {
        KiCheckForKernelApcDelivery(v26, v25);
      }
    }
    if ( !v13 )
    {
      return 0LL;
    }
    if ( v13 != v33 )
    {
      MiReleasePtes(&qword_140C69A00, v13, 1LL);
      return 0LL;
    }
    v31 = ZeroPte;
    v32 = 0;
    if ( MiPteInShadowRange(v13) )
    {
      if ( MiPteHasShadow() )
      {
        v32 = 1;
        if ( HIBYTE(word_140C66DBC) )
        {
          goto LABEL_55;
        }
LABEL_53:
        if ( (ZeroPte & 1) != 0 )
        {
          v31 = ZeroPte | 0x8000000000000000uLL;
        }
        goto LABEL_55;
      }
      if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
      {
        goto LABEL_53;
      }
    }
LABEL_55:
    *(_QWORD *)v13 = v31;
    if ( v32 )
    {
      MiWritePteShadow(v13, v31);
    }
    KeFlushSingleTb(a2, 0, 1);
    return 0LL;
  }
  if ( a2 )
  {
    v13 = a2;
    goto LABEL_6;
  }
  return 3221225626LL;
}
