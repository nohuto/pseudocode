/*
 * XREFs of MiCopySinglePage
 * Callers:
 *     MmCopyMemory
 * Callees:
 *     KiRemoveSystemWorkPriorityKick
 *     memmove
 *     MiChangePageAttribute
 *     MiCopySinglePageExceptionHandler
 *     MiIsPageSecured
 *     MiLockPageInline
 *     MiMakeProtectionPfnCompatible
 *     MiMakeValidPte
 *     MiMapPageInHyperSpaceWorker
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiUnmapPageInHyperSpaceWorker
 *     MiWritePteShadow
 */

__int64 __fastcall MiCopySinglePage(void *a1, unsigned __int64 a2, __int64 a3, size_t a4, unsigned __int64 a5, char a6)
{
  __int64 v7; // r15
  __int64 v8; // r14
  unsigned __int8 v9; // di
  int v10; // r13d
  int ProtectionPfnCompatible; // eax
  unsigned __int64 ValidPte; // rbx
  unsigned __int64 v13; // rbx
  const void *v14; // rbx
  unsigned __int64 v15; // rbx
  unsigned __int8 v16; // al
  struct _KPRCB *v17; // r11
  _DWORD *v18; // r9
  int v19; // edx
  bool v20; // zf
  unsigned __int8 v22; // al
  struct _KPRCB *v23; // r9
  _DWORD *v24; // r8
  int v25; // eax
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *SchedulerAssist; // r8
  int v29; // eax
  int v30; // [rsp+24h] [rbp-64h]
  int v32; // [rsp+98h] [rbp+10h]

  if ( a2 > qword_140C65C60 )
  {
    return 3221225793LL;
  }
  v7 = 6 * a2;
  if ( (*(_QWORD *)(48 * a2 - 0x21FFFFFFFFD8LL) & 0x40000000000000LL) == 0 )
  {
    return 3221225793LL;
  }
  v8 = 48 * a2 - 0x220000000000LL;
  if ( (a6 & 1) != 0 )
  {
    v9 = MiLockPageInline(48 * a2 - 0x220000000000LL);
  }
  else
  {
    v9 = 17;
  }
  if ( a2 > qword_140C65C60 || (*(_QWORD *)(8 * v7 - 0x21FFFFFFFFD8LL) & 0x40000000000000LL) == 0 )
  {
    if ( v9 != 17 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v8 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( (_DWORD)KiIrqlFlags )
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu && v9 <= 0xFu && CurrentIrql >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          SchedulerAssist = CurrentPrcb->SchedulerAssist;
          v29 = ~(unsigned __int16)(-1LL << (v9 + 1));
          v20 = (v29 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v29;
          if ( v20 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      __writecr8(v9);
    }
    return 3221225793LL;
  }
  if ( *(char *)(v8 + 35) >= 0 && !(unsigned int)MiIsPageSecured(8 * v7 - 0x220000000000LL) )
  {
    v10 = *(unsigned __int8 *)(v8 + 34) >> 6;
    if ( v10 == 3 )
    {
      MiChangePageAttribute(8 * v7 - 0x220000000000LL, 1, 1u);
    }
    ProtectionPfnCompatible = MiMakeProtectionPfnCompatible(1, 8 * v7 - 0x220000000000LL);
    if ( !a5 )
    {
      v13 = MiMapPageInHyperSpaceWorker(a2, 0LL, -1610612736);
      goto LABEL_24;
    }
    ValidPte = MiMakeValidPte(a5, a2, ProtectionPfnCompatible | 0x20000000u);
    v30 = 0;
    if ( MiPteInShadowRange(a5) )
    {
      if ( MiPteHasShadow() )
      {
        v30 = 1;
        if ( HIBYTE(word_140C66DBC) || (ValidPte & 1) == 0 )
        {
          goto LABEL_20;
        }
      }
      else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) == 0
             || (ValidPte & 1) == 0 )
      {
        goto LABEL_20;
      }
      ValidPte |= 0x8000000000000000uLL;
    }
LABEL_20:
    *(_QWORD *)a5 = ValidPte;
    if ( v30 )
    {
      MiWritePteShadow(a5, ValidPte);
    }
    v13 = (__int64)(a5 << 25) >> 16;
LABEL_24:
    v14 = (const void *)(a3 + v13);
    memmove(a1, v14, a4);
    if ( !a5 )
    {
      MiUnmapPageInHyperSpaceWorker((unsigned __int64)v14, 0x11u, 0x80000000LL);
LABEL_35:
      if ( v10 == 3 )
      {
        MiChangePageAttribute(v8, 3, 3u);
      }
      if ( v9 != 17 )
      {
        _InterlockedAnd64((volatile signed __int64 *)(v8 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( (_DWORD)KiIrqlFlags )
        {
          v16 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v16 <= 0xFu && v9 <= 0xFu && v16 >= 2u )
          {
            v17 = KeGetCurrentPrcb();
            v18 = v17->SchedulerAssist;
            v19 = ~(unsigned __int16)(-1LL << (v9 + 1));
            v20 = (v19 & v18[5]) == 0;
            v18[5] &= v19;
            if ( v20 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)v17);
            }
          }
        }
        __writecr8(v9);
      }
      return 0LL;
    }
    v15 = ZeroPte;
    v32 = 0;
    if ( MiPteInShadowRange(a5) )
    {
      if ( MiPteHasShadow() )
      {
        v32 = 1;
        if ( !HIBYTE(word_140C66DBC) )
        {
LABEL_30:
          if ( (ZeroPte & 1) != 0 )
          {
            v15 = ZeroPte | 0x8000000000000000uLL;
          }
        }
      }
      else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
      {
        goto LABEL_30;
      }
    }
    *(_QWORD *)a5 = v15;
    if ( v32 )
    {
      MiWritePteShadow(a5, v15);
    }
    goto LABEL_35;
  }
  if ( v9 != 17 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v8 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( (_DWORD)KiIrqlFlags )
    {
      v22 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v22 <= 0xFu && v9 <= 0xFu && v22 >= 2u )
      {
        v23 = KeGetCurrentPrcb();
        v24 = v23->SchedulerAssist;
        v25 = ~(unsigned __int16)(-1LL << (v9 + 1));
        v20 = (v25 & v24[5]) == 0;
        v24[5] &= v25;
        if ( v20 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v23);
        }
      }
    }
    __writecr8(v9);
  }
  return 3221227273LL;
}
