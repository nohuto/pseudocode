/*
 * XREFs of MiExpandPtes
 * Callers:
 *     MiReservePtes
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     MiMakeZeroedPageTablesEx
 *     MiObtainSystemVa
 *     MiReturnSystemVa
 *     MiSplitBitmapPages
 */

__int64 __fastcall MiExpandPtes(__int64 *a1, unsigned __int64 a2, __int64 a3)
{
  unsigned __int64 v3; // rdi
  unsigned int v5; // r13d
  BOOL v6; // r15d
  unsigned __int64 v7; // r12
  unsigned __int64 v8; // rbp
  __int64 v9; // rdx
  unsigned __int64 v10; // rax
  __int64 v11; // rsi
  unsigned __int64 v12; // rbx
  unsigned __int64 v14; // r9
  unsigned __int64 v15; // rax
  char v16; // r10
  volatile signed __int32 *v17; // r8
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rbx
  int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r9
  unsigned __int64 v24; // rax
  int v25; // eax
  unsigned __int64 v26; // rcx
  unsigned __int8 OldIrql; // r11
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v31; // eax
  bool v32; // zf
  unsigned __int64 v33; // rbx
  unsigned __int64 v34; // rdi
  __int64 v35; // rdx
  __int64 v36; // r8
  __int64 v37; // r9
  unsigned __int64 v38; // rbx
  unsigned __int8 v39; // al
  struct _KPRCB *v40; // r10
  _DWORD *v41; // r9
  int v42; // eax
  unsigned int v43; // eax
  unsigned __int64 v44; // [rsp+30h] [rbp-68h]
  unsigned __int64 v45; // [rsp+38h] [rbp-60h]
  unsigned __int64 v46; // [rsp+40h] [rbp-58h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-50h] BYREF
  unsigned __int64 v49; // [rsp+B0h] [rbp+18h]
  unsigned __int8 v50; // [rsp+B0h] [rbp+18h]
  int v51; // [rsp+B8h] [rbp+20h]

  v3 = a2;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( a2 + 511 < a2 )
  {
    return 0LL;
  }
  v5 = *((_DWORD *)a1 + 7);
  v6 = 0;
  v7 = (a1[3] & 1) != 0 ? 16LL : 1LL;
  if ( a2 >= 0x200 )
  {
    v6 = a1 == &qword_140C69A00;
  }
  v8 = (a2 + 511) & 0xFFFFFFFFFFFFFE00uLL;
  v9 = v5;
  v44 = v8 / v7;
  if ( v6 )
  {
    v9 = 13LL;
  }
  v10 = MiObtainSystemVa(v8 >> 9, v9, a3);
  v46 = v10;
  if ( !v10 )
  {
    return 0LL;
  }
  v11 = ((v10 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v12 = (v11 - a1[2]) >> 3;
  v45 = v12;
  if ( v6 )
  {
    goto LABEL_8;
  }
  v49 = v12 / v7;
  v19 = a1[1] + ((v12 / v7) >> 3);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1 + 5, &LockHandle);
  v20 = MiSplitBitmapPages(v5, v19, v44 + (v49 & 7));
  v12 = v45;
  v51 = v20;
  if ( v20 )
  {
    v24 = (v45 + v8) / v7;
    if ( v24 > *a1 )
    {
      *a1 = v24;
    }
    v21 = v49;
    v25 = *((_DWORD *)a1 + 6);
    v26 = v49 & 0xFFFFFFFFFFFFFFC0uLL;
    if ( (v49 & 0x3F) == 0 )
    {
      v26 = v49;
    }
    if ( v26 < a1[8] || (v25 & 2) == 0 )
    {
      a1[8] = v26;
      *((_DWORD *)a1 + 6) = v25 | 2;
    }
  }
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v21, v22, v23);
  OldIrql = LockHandle.OldIrql;
  v50 = LockHandle.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && LockHandle.OldIrql <= 0xFu
      && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v31 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v32 = (v31 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v31;
      if ( v32 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        OldIrql = v50;
      }
    }
  }
  __writecr8(OldIrql);
  if ( v51 )
  {
LABEL_8:
    if ( !(unsigned int)MiMakeZeroedPageTablesEx(v11, v11 + 8 * (v8 - 1), 16, v5, 0) )
    {
      if ( v6 )
      {
        v5 = 13;
      }
      goto LABEL_44;
    }
    _InterlockedExchangeAdd64(a1 + 10, v44);
    _InterlockedExchangeAdd64(a1 + 6, v44);
    if ( (dword_140D1D1CC & 2) != 0 && a1 == &qword_140C69A00 )
    {
      v33 = 2 * v12;
      v34 = qword_140C68460 + (v33 >> 3);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1 + 5, &LockHandle);
      if ( !(unsigned int)MiSplitBitmapPages(v5, v34, (v33 & 7) + 2 * v44) )
      {
        dword_140D1D1CC &= ~2u;
      }
      KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v35, v36, v37);
      v38 = LockHandle.OldIrql;
      if ( (_DWORD)KiIrqlFlags )
      {
        v39 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v39 <= 0xFu && LockHandle.OldIrql <= 0xFu && v39 >= 2u )
        {
          v40 = KeGetCurrentPrcb();
          v41 = v40->SchedulerAssist;
          v42 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
          v32 = (v42 & v41[5]) == 0;
          v41[5] &= v42;
          if ( v32 )
          {
            KiRemoveSystemWorkPriorityKick(v40);
          }
        }
      }
      __writecr8(v38);
      v3 = a2;
    }
    if ( !v6 && v3 != v8 )
    {
      v14 = (v8 - v3) / v7;
      v15 = (v3 + v45) / v7;
      v16 = v15 & 0x1F;
      v17 = (volatile signed __int32 *)(a1[1] + 4 * (v15 >> 5));
      if ( v14 + (v15 & 0x1F) <= 0x20 )
      {
        if ( v14 == 32 )
        {
          *v17 = 0;
          return v11;
        }
        v43 = ~(((1 << v14) - 1) << v16);
      }
      else
      {
        if ( (v15 & 0x1F) != 0 )
        {
          _InterlockedAnd(v17, ~(((1 << (32 - (v15 & 0x1F))) - 1) << v16));
          v14 -= 32 - (unsigned int)(v15 & 0x1F);
          ++v17;
        }
        if ( v14 >= 0x20 )
        {
          v18 = v14 >> 5;
          v14 += -32LL * (v14 >> 5);
          do
          {
            *v17++ = 0;
            --v18;
          }
          while ( v18 );
        }
        if ( !v14 )
        {
          return v11;
        }
        v43 = -1 << v14;
      }
      _InterlockedAnd(v17, v43);
    }
    return v11;
  }
LABEL_44:
  MiReturnSystemVa(v46, (__int64)((v11 << 25) + (v8 << 28)) >> 16, v5, 0LL);
  return 0LL;
}
