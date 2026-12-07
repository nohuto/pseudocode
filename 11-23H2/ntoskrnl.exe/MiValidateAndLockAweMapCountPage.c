/*
 * XREFs of MiValidateAndLockAweMapCountPage
 * Callers:
 *     MiDecrementAweMapCount
 *     MiIncrementAweMapCount
 * Callees:
 *     KeYieldProcessorEx
 *     KiRemoveSystemWorkPriorityKick
 *     MiIsPageInHugePfn
 *     MiLockHugePfnInternal
 */

char __fastcall MiValidateAndLockAweMapCountPage(__int64 a1, unsigned __int64 a2, __int64 *a3)
{
  unsigned __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // rbp
  const signed __int64 *v8; // r14
  unsigned __int64 v10; // rax
  __int64 v11; // rdx
  unsigned __int64 v13; // r15
  unsigned __int8 CurrentIrql; // di
  unsigned __int8 v15; // r10
  _DWORD *SchedulerAssist; // r11
  int v17; // eax
  __int64 v18; // rax
  int v19; // eax
  unsigned __int8 v20; // al
  bool v21; // cf
  unsigned __int8 v23; // al
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v25; // r8
  int v26; // eax
  bool v27; // zf
  int v28; // [rsp+50h] [rbp+8h] BYREF

  v5 = *(_QWORD *)(a1 + 16);
  v6 = 0LL;
  *a3 = 0LL;
  v7 = 0LL;
  v8 = *(const signed __int64 **)(a1 + 32);
  v10 = a2 / v5;
  v11 = a2 % v5;
  v13 = v10;
  if ( ((v5 - 1) & a2) != 0 || v10 >= *(_QWORD *)(a1 + 24) || !_bittest64(v8, v10) )
  {
    return 17;
  }
  if ( (*(_DWORD *)(a1 + 8) & 8) != 0 )
  {
    v6 = qword_140C67EB0 + 8 * ((a2 >> 18) & 0x3FFFFF);
  }
  else
  {
    v7 = 48 * a2 - 0x220000000000LL;
  }
  CurrentIrql = KeGetCurrentIrql();
  v15 = 2;
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    v17 = 4;
    if ( CurrentIrql != 2 )
    {
      v11 = -1LL << (CurrentIrql + 1);
      v17 = v11 & 4;
    }
    SchedulerAssist[5] |= v17;
    v15 = 2;
  }
  if ( a2 <= qword_140C65C60 && _bittest64((const signed __int64 *)(48 * a2 - 0x21FFFFFFFFD8LL), 0x36u) )
  {
    if ( v7 )
    {
      v28 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v7 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v28);
        }
        while ( *(__int64 *)(v7 + 24) < 0 );
      }
      v18 = v7;
      goto LABEL_23;
    }
  }
  else
  {
    LOBYTE(v19) = MiIsPageInHugePfn(a2, v11);
    if ( v19 && v6 )
    {
      MiLockHugePfnInternal(v6, 0);
      v18 = v6;
LABEL_23:
      *a3 = v18;
      if ( _bittest64(v8, v13) )
      {
        return CurrentIrql;
      }
      if ( v7 )
      {
        _InterlockedAnd64((volatile signed __int64 *)(v7 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      }
      else
      {
        _InterlockedAnd(
          (volatile signed __int32 *)(qword_140C67EB8 + 4 * ((((v6 - qword_140C67EB0) >> 3) & 0x3FFFFFuLL) >> 5)),
          ~(1 << (((v6 - qword_140C67EB0) >> 3) & 0x1F)));
      }
      if ( !(_DWORD)KiIrqlFlags )
      {
        goto LABEL_41;
      }
      v20 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) == 0 || v20 > 0xFu || CurrentIrql > 0xFu )
      {
        goto LABEL_41;
      }
      v21 = v20 < 2u;
      goto LABEL_38;
    }
  }
  if ( (_DWORD)KiIrqlFlags )
  {
    v23 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v23 <= 0xFu && CurrentIrql <= 0xFu )
    {
      v21 = v23 < v15;
LABEL_38:
      if ( !v21 )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        v25 = CurrentPrcb->SchedulerAssist;
        v26 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
        v27 = (v26 & v25[5]) == 0;
        v25[5] &= v26;
        if ( v27 )
        {
          KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
    }
  }
LABEL_41:
  __writecr8(CurrentIrql);
  return 17;
}
