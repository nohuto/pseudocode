/*
 * XREFs of MiFreeSmallPageFromMdl
 * Callers:
 *     MiFreeSecureKernelPage
 * Callees:
 *     KiRemoveSystemWorkPriorityKick
 *     MiCheckSlabPfnBitmap
 *     MiInsertPageInFreeOrZeroedList
 *     MiIsPfnEnclave
 *     MiLockPageInline
 *     MiReturnCommit
 */

unsigned __int64 __fastcall MiFreeSmallPageFromMdl(ULONG_PTR a1, char a2, char a3, __int64 a4)
{
  __int64 v7; // r13
  unsigned __int64 v8; // rbx
  __int64 v9; // rdi
  unsigned __int8 v10; // bp
  __int64 v11; // r14
  __int64 v12; // r8
  __int64 SchedulerAssist; // r9
  int v14; // esi
  __int64 *v15; // rcx
  volatile signed __int64 *v16; // rsi
  bool v17; // zf
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  int v20; // eax
  unsigned __int64 v21; // r8
  struct _KPRCB *v22; // r9
  __int64 CachedResidentAvailable; // rdx
  signed __int32 v24; // eax

  v7 = 1LL;
  v8 = 0LL;
  v9 = 48 * a1 - 0x220000000000LL;
  v10 = 17;
  if ( (a3 & 2) == 0 )
  {
    v10 = MiLockPageInline(48 * a1 - 0x220000000000LL);
  }
  v11 = *(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(v9 + 40) >> 43) & 0x3FFLL));
  if ( (unsigned int)MiIsPfnEnclave(v9) )
  {
    v7 = 0LL;
    LOWORD(v8) = 256;
    goto LABEL_14;
  }
  v14 = a2 & 1;
  if ( (!v14 || !a4) && ((a3 & 4) == 0 || !(unsigned int)MiCheckSlabPfnBitmap(v9, 1LL, 0)) )
  {
    LOWORD(v8) = 2 - (v14 != 0);
LABEL_14:
    v16 = (volatile signed __int64 *)(v9 + 24);
    *(_QWORD *)(v9 + 24) &= 0xC000000000000000uLL;
    v17 = *(_WORD *)(v9 + 32) == 2;
    *(_WORD *)(v9 + 32) -= 2;
    if ( v17 )
    {
      MiInsertPageInFreeOrZeroedList(a1, v8);
      v8 = 0LL;
      if ( (a3 & 1) == 0 )
      {
        v8 = v7;
      }
    }
    else
    {
      *(_BYTE *)(v9 + 34) |= 7u;
      *v16 |= 0x4000000000000000uLL;
      v8 = 0LL;
    }
    goto LABEL_19;
  }
  if ( *(_WORD *)(v9 + 32) != 2 )
  {
    goto LABEL_14;
  }
  *(_BYTE *)(v9 + 34) = *(_BYTE *)(v9 + 34) & 0xF8 | 5;
  v15 = *(__int64 **)(a4 + 80);
  if ( *v15 != a4 + 72 )
  {
    __fastfail(3u);
  }
  *(_QWORD *)v9 = a4 + 72;
  v16 = (volatile signed __int64 *)(v9 + 24);
  *(_QWORD *)(v9 + 8) = v15;
  *v15 = v9;
  *(_QWORD *)(a4 + 80) = v9;
  ++*(_QWORD *)(a4 + 88);
LABEL_19:
  if ( v10 != 17 )
  {
    _InterlockedAnd64(v16, 0x7FFFFFFFFFFFFFFFuLL);
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu && v10 <= 0xFu && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = (__int64)CurrentPrcb->SchedulerAssist;
        v20 = ~(unsigned __int16)(-1LL << (v10 + 1));
        v17 = (v20 & *(_DWORD *)(SchedulerAssist + 20)) == 0;
        v12 = (unsigned int)v20 & *(_DWORD *)(SchedulerAssist + 20);
        *(_DWORD *)(SchedulerAssist + 20) = v12;
        if ( v17 )
        {
          KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
    }
    __writecr8(v10);
  }
  if ( !v8 )
  {
    return v8;
  }
  MiReturnCommit(v11, v8, v12, SchedulerAssist);
  v21 = v8;
  if ( (unsigned __int16 *)v11 != MiSystemPartition
    || (v22 = KeGetCurrentPrcb(),
        CachedResidentAvailable = (int)v22->CachedResidentAvailable,
        (_DWORD)CachedResidentAvailable == -1) )
  {
LABEL_39:
    _InterlockedExchangeAdd64((volatile signed __int64 *)(v11 + 17280), v21);
    return v8;
  }
  if ( v8 + CachedResidentAvailable > 0x100 )
  {
LABEL_35:
    if ( (int)CachedResidentAvailable > 192
      && (_DWORD)CachedResidentAvailable == _InterlockedCompareExchange(
                                              (volatile signed __int32 *)&v22->CachedResidentAvailable,
                                              192,
                                              CachedResidentAvailable) )
    {
      v21 = v8 + (int)CachedResidentAvailable - 192;
    }
    if ( !v21 )
    {
      return v8;
    }
    goto LABEL_39;
  }
  while ( 1 )
  {
    v24 = _InterlockedCompareExchange(
            (volatile signed __int32 *)&v22->CachedResidentAvailable,
            CachedResidentAvailable + v8,
            CachedResidentAvailable);
    v17 = (_DWORD)CachedResidentAvailable == v24;
    LODWORD(CachedResidentAvailable) = v24;
    if ( v17 )
    {
      return v8;
    }
    if ( v24 == -1 || v8 + v24 > 0x100 )
    {
      goto LABEL_35;
    }
  }
}
