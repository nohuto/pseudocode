/*
 * XREFs of MiUnlinkBadPages
 * Callers:
 *     MmMarkPhysicalMemoryAsGood
 * Callees:
 *     KeShouldYieldProcessor
 *     KeYieldProcessorEx
 *     KiRemoveSystemWorkPriorityKick
 *     MiInsertPageInFreeOrZeroedList
 *     MiIsPageInHugePfn
 *     MiIsPageOnBadList
 *     MiMarkFileOnlyPfnGood
 *     MiMarkHugePfnGood
 *     MiReturnCommit
 *     MiSetPfnRemovalRequested
 *     MiUnlinkPageFromBadList
 */

__int64 __fastcall MiUnlinkBadPages(unsigned __int64 a1, unsigned __int64 a2)
{
  __int64 v2; // rbx
  unsigned __int64 v4; // r14
  __int64 v5; // rbp
  unsigned __int8 CurrentIrql; // di
  __int64 v7; // r11
  _DWORD *SchedulerAssist; // r10
  __int64 v9; // rdx
  volatile signed __int32 *v10; // rbx
  __int64 v11; // r8
  const signed __int64 *v12; // rax
  __int64 v13; // rsi
  int v14; // eax
  __int64 v15; // r8
  unsigned __int8 v16; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *v18; // r9
  int v19; // eax
  bool v20; // zf
  int v21; // r10d
  _DWORD *v22; // r9
  __int64 v23; // rdx
  const signed __int64 *v24; // rax
  __int64 v25; // rsi
  __int64 v26; // r8
  __int64 v27; // r9
  unsigned __int8 v28; // cf
  unsigned __int64 v29; // r8
  struct _KPRCB *v30; // r9
  __int64 CachedResidentAvailable; // rdx
  signed __int32 v32; // eax
  char v33; // dl
  __int64 v34; // r8
  __int64 v35; // r9
  unsigned __int64 v36; // r8
  struct _KPRCB *v37; // r9
  __int64 v38; // rdx
  signed __int32 v39; // eax
  unsigned __int8 v40; // al
  struct _KPRCB *v41; // r10
  _DWORD *v42; // r9
  int v43; // eax
  unsigned __int8 v44; // cl
  _DWORD *v45; // r9
  __int64 v46; // rdx
  unsigned __int8 v47; // al
  struct _KPRCB *v48; // r10
  _DWORD *v49; // r9
  int v50; // edx
  __int64 v52; // [rsp+20h] [rbp-58h]
  __int64 v53; // [rsp+28h] [rbp-50h]
  int v54; // [rsp+80h] [rbp+8h] BYREF
  unsigned __int64 v55; // [rsp+88h] [rbp+10h]
  const signed __int64 *v56; // [rsp+90h] [rbp+18h]
  const signed __int64 *v57; // [rsp+98h] [rbp+20h]

  v55 = a2;
  v2 = 0LL;
  v52 = 0LL;
  v53 = 0LL;
  v4 = a1;
  v5 = 48 * a1 - 0x220000000000LL;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  v7 = -1LL;
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql == 2 )
    {
      LODWORD(v9) = 4;
    }
    else
    {
      v9 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v9;
  }
  if ( a1 < a2 )
  {
    v10 = (volatile signed __int32 *)(v5 + 24);
    v11 = 0LL;
    v57 = (const signed __int64 *)(48 * a1 - 0x21FFFFFFFFD8LL);
    v12 = v57;
    while ( 1 )
    {
      v56 = v12;
      v13 = v11;
      LOBYTE(v14) = MiIsPageInHugePfn(v4);
      if ( v14 )
      {
        if ( (_DWORD)KiIrqlFlags )
        {
          v16 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v16 <= 0xFu && CurrentIrql <= 0xFu && v16 >= 2u )
          {
            CurrentPrcb = KeGetCurrentPrcb();
            v18 = CurrentPrcb->SchedulerAssist;
            v19 = ~(unsigned __int16)(v7 << (CurrentIrql + 1));
            v20 = (v19 & v18[5]) == 0;
            v18[5] &= v19;
            if ( v20 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
            }
          }
        }
        __writecr8(CurrentIrql);
        v21 = MiMarkHugePfnGood(v4);
        CurrentIrql = KeGetCurrentIrql();
        __writecr8(2uLL);
        if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
        {
          v22 = KeGetCurrentPrcb()->SchedulerAssist;
          if ( CurrentIrql == 2 )
          {
            LODWORD(v23) = 4;
          }
          else
          {
            v23 = (-1LL << (CurrentIrql + 1)) & 4;
          }
          v22[5] |= v23;
        }
        if ( v21 >= 0 )
        {
          v24 = v56;
          v15 = v13;
          if ( v21 == 274 )
          {
            ++v53;
            v52 = v13;
            goto LABEL_82;
          }
        }
        else
        {
          --v4;
          v24 = v57 - 6;
          v5 -= 48LL;
          v10 -= 12;
          v15 = v52 - 1;
        }
        goto LABEL_83;
      }
      v24 = v57;
      if ( v4 > qword_140C65C60 || !_bittest64(v57, 0x36u) )
      {
        goto LABEL_84;
      }
      v54 = 0;
      while ( _interlockedbittestandset64(v10, 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v54);
        }
        while ( *(__int64 *)v10 < 0 );
      }
      v25 = *(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(v5 + 40) >> 43) & 0x3FFLL));
      if ( (*(_BYTE *)(v5 + 35) & 0x40) == 0 )
      {
        break;
      }
      MiSetPfnRemovalRequested(v5, 0, 1, 0LL);
      ++v53;
      v28 = _bittest64((const signed __int64 *)(v5 + 40), 0x35u);
      *(_BYTE *)(v5 + 35) &= ~0x80u;
      if ( v28 )
      {
        MiMarkFileOnlyPfnGood(v5);
        goto LABEL_61;
      }
      MiReturnCommit(v25, 1uLL, v26, v27);
      v29 = 1LL;
      if ( (unsigned __int16 *)v25 != MiSystemPartition
        || (v30 = KeGetCurrentPrcb(),
            CachedResidentAvailable = (int)v30->CachedResidentAvailable,
            (_DWORD)CachedResidentAvailable == -1) )
      {
LABEL_47:
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v25 + 17280), v29);
        goto LABEL_61;
      }
      if ( (unsigned __int64)(CachedResidentAvailable + 1) > 0x100 )
      {
LABEL_43:
        if ( (int)CachedResidentAvailable > 192
          && (_DWORD)CachedResidentAvailable == _InterlockedCompareExchange(
                                                  (volatile signed __int32 *)&v30->CachedResidentAvailable,
                                                  192,
                                                  CachedResidentAvailable) )
        {
          v29 = (int)CachedResidentAvailable - 192 + 1LL;
        }
        if ( v29 )
        {
          goto LABEL_47;
        }
      }
      else
      {
        while ( 1 )
        {
          v32 = _InterlockedCompareExchange(
                  (volatile signed __int32 *)&v30->CachedResidentAvailable,
                  CachedResidentAvailable + 1,
                  CachedResidentAvailable);
          v20 = (_DWORD)CachedResidentAvailable == v32;
          LODWORD(CachedResidentAvailable) = v32;
          if ( v20 )
          {
            break;
          }
          if ( v32 == -1 || (unsigned __int64)(v32 + 1LL) > 0x100 )
          {
            goto LABEL_43;
          }
        }
      }
LABEL_61:
      _InterlockedAnd64((volatile signed __int64 *)v10, 0x7FFFFFFFFFFFFFFFuLL);
      if ( CurrentIrql >= 2u )
      {
        goto LABEL_81;
      }
      if ( (v52 & 0xF) != 0 )
      {
        v7 = -1LL;
LABEL_80:
        v15 = v52;
        v24 = v57;
        goto LABEL_84;
      }
      if ( !KeShouldYieldProcessor() )
      {
LABEL_81:
        v24 = v57;
LABEL_82:
        v15 = v52;
LABEL_83:
        v7 = -1LL;
        goto LABEL_84;
      }
      if ( !(_DWORD)KiIrqlFlags )
      {
        goto LABEL_69;
      }
      v40 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) == 0 )
      {
        goto LABEL_69;
      }
      v7 = -1LL;
      if ( (unsigned __int8)(v40 - 2) <= 0xDu )
      {
        v41 = KeGetCurrentPrcb();
        v42 = v41->SchedulerAssist;
        v43 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
        v20 = (v43 & v42[5]) == 0;
        v42[5] &= v43;
        if ( v20 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v41);
LABEL_69:
          v7 = -1LL;
        }
      }
      __writecr8(CurrentIrql);
      v44 = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 )
      {
        if ( v44 > 0xFu )
        {
          goto LABEL_80;
        }
        v45 = KeGetCurrentPrcb()->SchedulerAssist;
        if ( v44 == 2 )
        {
          LODWORD(v46) = 4;
        }
        else
        {
          v46 = (-1LL << (v44 + 1)) & 4;
        }
        v45[5] |= v46;
      }
      v24 = v57;
      v15 = v52;
LABEL_84:
      v12 = v24 + 6;
      v11 = v15 + 1;
      ++v4;
      v57 = v12;
      v5 += 48LL;
      v52 = v11;
      v10 += 12;
      if ( v4 >= v55 )
      {
        v2 = v53;
        goto LABEL_86;
      }
    }
    if ( !MiIsPageOnBadList(v5) )
    {
      goto LABEL_61;
    }
    *(_BYTE *)(v5 + 35) = v33 & 0x7F;
    MiUnlinkPageFromBadList((_QWORD *)v5, 0);
    *(_QWORD *)v10 |= 0x4000000000000000uLL;
    MiInsertPageInFreeOrZeroedList(v4, 2);
    MiReturnCommit(v25, 1uLL, v34, v35);
    v36 = 1LL;
    if ( (unsigned __int16 *)v25 != MiSystemPartition )
    {
      goto LABEL_59;
    }
    v37 = KeGetCurrentPrcb();
    v38 = (int)v37->CachedResidentAvailable;
    if ( (_DWORD)v38 == -1 )
    {
      goto LABEL_59;
    }
    if ( (unsigned __int64)(v38 + 1) <= 0x100 )
    {
      do
      {
        v39 = _InterlockedCompareExchange((volatile signed __int32 *)&v37->CachedResidentAvailable, v38 + 1, v38);
        v20 = (_DWORD)v38 == v39;
        LODWORD(v38) = v39;
        if ( v20 )
        {
          goto LABEL_60;
        }
      }
      while ( v39 != -1 && (unsigned __int64)(v39 + 1LL) <= 0x100 );
    }
    if ( (int)v38 > 192
      && (_DWORD)v38 == _InterlockedCompareExchange((volatile signed __int32 *)&v37->CachedResidentAvailable, 192, v38) )
    {
      v36 = (int)v38 - 192 + 1LL;
    }
    if ( v36 )
    {
LABEL_59:
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v25 + 17280), v36);
    }
LABEL_60:
    ++v53;
    goto LABEL_61;
  }
LABEL_86:
  if ( (_DWORD)KiIrqlFlags )
  {
    v47 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v47 <= 0xFu && CurrentIrql <= 0xFu && v47 >= 2u )
    {
      v48 = KeGetCurrentPrcb();
      v49 = v48->SchedulerAssist;
      v50 = ~(unsigned __int16)(v7 << (CurrentIrql + 1));
      v20 = (v50 & v49[5]) == 0;
      v49[5] &= v50;
      if ( v20 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v48);
      }
    }
  }
  __writecr8(CurrentIrql);
  return v2;
}
