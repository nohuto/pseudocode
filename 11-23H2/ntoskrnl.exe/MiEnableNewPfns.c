/*
 * XREFs of MiEnableNewPfns
 * Callers:
 *     MiAddPhysicalMemory
 * Callees:
 *     __security_check_cookie
 *     KiRemoveSystemWorkPriorityKick
 *     MiDetermineNewPfnHeatState
 *     MiInsertLargePageInNodeList
 *     MiInsertPageInFreeOrZeroedList
 *     MiLockPageInline
 *     MiReturnCommit
 *     MiUpdatePageFileHighInPte
 */

void __fastcall MiEnableNewPfns(__int64 a1, ULONG_PTR a2, unsigned __int64 a3, unsigned int a4)
{
  unsigned int v4; // r14d
  __int64 v5; // r15
  unsigned __int64 v6; // rdi
  BOOL v7; // ecx
  __int64 v9; // r9
  __int64 v10; // r8
  __int64 SchedulerAssist; // r9
  unsigned __int64 v12; // r13
  __int64 v13; // rbx
  unsigned __int64 v14; // r15
  char v15; // r9
  int v16; // eax
  ULONG_PTR v17; // r10
  __int16 v18; // r13
  __int64 v19; // rbp
  ULONG_PTR v20; // r15
  unsigned __int64 v21; // rbx
  unsigned __int64 v22; // r12
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  int v25; // eax
  bool v26; // zf
  unsigned __int16 *v27; // rcx
  struct _KPRCB *v28; // r8
  __int64 CachedResidentAvailable; // rdx
  signed __int32 v30; // eax
  unsigned int v32; // [rsp+24h] [rbp-84h]
  int v33; // [rsp+28h] [rbp-80h]
  __int128 v35; // [rsp+40h] [rbp-68h] BYREF
  __int128 v36; // [rsp+50h] [rbp-58h]

  v4 = a4;
  v5 = a1;
  v6 = a3;
  v7 = (a4 & 0x200) == 0;
  v32 = v7;
  v35 = 0LL;
  v9 = 2 - (unsigned int)((a4 & 0x200) != 0);
  v36 = 0LL;
  if ( (v4 & 0x3000) != 0 )
  {
    v33 = MiDetermineNewPfnHeatState(v7, (v4 >> 12) & 1, a3, v9);
    v12 = MiLargePageSizes[(v4 >> 12) & 1];
    v13 = 48 * a2 - 0x220000000000LL;
    if ( !(v6 / v12) )
    {
      goto LABEL_23;
    }
    v14 = v6 / v12;
    do
    {
      MiLockPageInline(v13);
      *(_BYTE *)(v13 + 36) = ~((v4 & 0x1000) != 0) & 3 | *(_BYTE *)(v13 + 36) & 0xFC;
      *(_QWORD *)(v13 + 16) = MiUpdatePageFileHighInPte(*(_QWORD *)(v13 + 16), -(__int64)(v33 != 0) & 0xFFFFFFFDLL);
      *(_BYTE *)(v13 + 34) = *(_BYTE *)(v13 + 34) & 0xF8 | 6;
      v36 = 0LL;
      *(_QWORD *)&v35 = a2;
      *((_QWORD *)&v35 + 1) = v32;
      LOBYTE(v36) = v15;
      MiInsertLargePageInNodeList((__int64)&v35);
      if ( *((_QWORD *)&v36 + 1) )
      {
        v6 -= *((_QWORD *)&v36 + 1);
      }
      v13 += 48 * v12;
      a2 += v12;
      --v14;
    }
    while ( v14 );
    v4 = a4;
    goto LABEL_22;
  }
  v16 = MiDetermineNewPfnHeatState(v7, 3u, a3, v9);
  v18 = SchedulerAssist | 0x400;
  if ( !v16 )
  {
    v18 = SchedulerAssist;
  }
  v6 = 0LL;
  v19 = 48 * a2 - 0x220000000000LL;
  if ( a2 < v17 )
  {
    v20 = v17;
    do
    {
      v21 = v6++;
      v22 = (unsigned __int8)MiLockPageInline(v19);
      if ( (*(_BYTE *)(v19 + 35) & 0x40) != 0 )
      {
        v6 = v21;
      }
      MiInsertPageInFreeOrZeroedList(a2, v18);
      _InterlockedAnd64((volatile signed __int64 *)(v19 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( (_DWORD)KiIrqlFlags )
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
          && CurrentIrql <= 0xFu
          && (unsigned __int8)v22 <= 0xFu
          && CurrentIrql >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          SchedulerAssist = (__int64)CurrentPrcb->SchedulerAssist;
          v25 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v22 + 1));
          v26 = (v25 & *(_DWORD *)(SchedulerAssist + 20)) == 0;
          v10 = (unsigned int)v25 & *(_DWORD *)(SchedulerAssist + 20);
          *(_DWORD *)(SchedulerAssist + 20) = v10;
          if ( v26 )
          {
            KiRemoveSystemWorkPriorityKick(CurrentPrcb);
          }
        }
      }
      __writecr8(v22);
      ++a2;
      v19 += 48LL;
    }
    while ( a2 < v20 );
LABEL_22:
    v5 = a1;
  }
LABEL_23:
  if ( (v4 & 8) == 0 )
  {
    v27 = MiSystemPartition;
LABEL_28:
    MiReturnCommit((__int64)v27, v6, v10, SchedulerAssist);
    goto LABEL_29;
  }
  if ( (v4 & 0x40000) != 0 || (v4 & 0x10000) != 0 )
  {
    v27 = (unsigned __int16 *)v5;
    goto LABEL_28;
  }
LABEL_29:
  if ( (unsigned __int16 *)v5 != MiSystemPartition
    || (v28 = KeGetCurrentPrcb(),
        CachedResidentAvailable = (int)v28->CachedResidentAvailable,
        (_DWORD)CachedResidentAvailable == -1) )
  {
LABEL_39:
    if ( v6 )
    {
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v5 + 17280), v6);
    }
    return;
  }
  if ( v6 + CachedResidentAvailable > 0x100 || v6 >= 0x80000 )
  {
LABEL_36:
    if ( (int)CachedResidentAvailable > 192
      && (_DWORD)CachedResidentAvailable == _InterlockedCompareExchange(
                                              (volatile signed __int32 *)&v28->CachedResidentAvailable,
                                              192,
                                              CachedResidentAvailable) )
    {
      v6 += (int)CachedResidentAvailable - 192;
    }
    goto LABEL_39;
  }
  while ( 1 )
  {
    v30 = _InterlockedCompareExchange(
            (volatile signed __int32 *)&v28->CachedResidentAvailable,
            v6 + CachedResidentAvailable,
            CachedResidentAvailable);
    v26 = (_DWORD)CachedResidentAvailable == v30;
    LODWORD(CachedResidentAvailable) = v30;
    if ( v26 )
    {
      break;
    }
    if ( v30 == -1 || v6 + v30 > 0x100 )
    {
      goto LABEL_36;
    }
  }
}
