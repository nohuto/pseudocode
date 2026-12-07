/*
 * XREFs of MiMakeSystemRangeAvailable
 * Callers:
 *     MiReturnSystemVa
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KeBugCheckEx
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     MiSystemVaToDynamicBitmap
 *     RtlClearBitsEx
 */

__int64 __fastcall MiMakeSystemRangeAvailable(ULONG_PTR BugCheckParameter2, ULONG_PTR BugCheckParameter3, int a3)
{
  ULONG_PTR BugCheckParameter4; // rbp
  unsigned int v4; // eax
  ULONG_PTR v5; // rsi
  __int64 *v8; // rdi
  __int64 *v9; // r12
  ULONG_PTR v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 result; // rax
  unsigned __int64 OldIrql; // rbx
  _QWORD *v16; // rcx
  __int64 v17; // rcx
  __int64 *v18; // r8
  __int64 v19; // r9
  __int64 *v20; // rdx
  bool i; // zf
  bool v22; // zf
  __int64 v23; // rax
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *SchedulerAssist; // r8
  __int128 v26; // [rsp+30h] [rbp-58h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-48h] BYREF

  BugCheckParameter4 = a3;
  v4 = 0;
  v5 = BugCheckParameter3 >> 21;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v26 = 0LL;
  if ( a3 == 5 )
  {
    if ( !KeNumberNodes )
    {
LABEL_34:
      KeBugCheckEx(0x1Au, 0x5201uLL, BugCheckParameter2, 0LL, 0LL);
    }
    v16 = (_QWORD *)(qword_140C65B60 + 104);
    while ( BugCheckParameter2 < *(v16 - 1) || BugCheckParameter2 >= *v16 )
    {
      ++v4;
      v16 += 47;
      if ( v4 >= (unsigned __int16)KeNumberNodes )
      {
        goto LABEL_34;
      }
    }
    v8 = (__int64 *)(qword_140C65B60 + 376LL * v4);
  }
  else
  {
    v8 = MiSystemVaToDynamicBitmap(a3);
  }
  v9 = v8;
  v10 = (BugCheckParameter2 - v8[4]) >> 21;
  if ( (_DWORD)BugCheckParameter4 == 13 )
  {
    v9 = (__int64 *)&v26;
    v23 = v8[2];
    *((_QWORD *)&v26 + 1) = v8[1];
    *(_QWORD *)&v26 = v23;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v8 + 8, &LockHandle);
  if ( v10 >= *v9 )
  {
    goto LABEL_29;
  }
  if ( v5 <= 1 )
  {
    if ( v5 == 1 && _bittest64((const signed __int64 *)(v9[1] + 8 * (v10 >> 6)), v10 & 0x3F) )
    {
      goto LABEL_9;
    }
LABEL_29:
    KeBugCheckEx(0x1Au, 0x2104uLL, BugCheckParameter2, BugCheckParameter3, BugCheckParameter4);
  }
  if ( *v9 - v10 < v5 )
  {
    goto LABEL_29;
  }
  v17 = v9[1];
  v18 = (__int64 *)(v17 + 8 * (v10 >> 6));
  v19 = *v18;
  v20 = (__int64 *)(v17 + 8 * ((v10 + v5 - 1) >> 6));
  if ( v18 == v20 )
  {
    v22 = ((0xFFFFFFFFFFFFFFFFuLL >> (64 - (unsigned __int8)v5) << v10) & v19) == 0xFFFFFFFFFFFFFFFFuLL >> (64 - (unsigned __int8)v5) << v10;
  }
  else
  {
    for ( i = ((-1LL << v10) & v19) == -1LL << v10; ; i = *v18 == -1 )
    {
      if ( !i )
      {
        goto LABEL_29;
      }
      if ( ++v18 == v20 )
      {
        break;
      }
    }
    v22 = ((0xFFFFFFFFFFFFFFFFuLL >> ~((unsigned __int8)v10 + (unsigned __int8)v5 - 1)) & *v18) == 0xFFFFFFFFFFFFFFFFuLL >> ~((unsigned __int8)v10 + (unsigned __int8)v5 - 1);
  }
  if ( !v22 )
  {
    goto LABEL_29;
  }
LABEL_9:
  RtlClearBitsEx((__int64)v9, v10, v5);
  if ( (_DWORD)BugCheckParameter4 == 13 )
  {
    LODWORD(BugCheckParameter4) = 9;
    if ( v10 < v8[6] )
    {
      v8[6] = v10;
    }
  }
  else if ( v10 < v8[3] )
  {
    v8[3] = v10;
  }
  _InterlockedExchangeAdd64(&qword_140C6A408[(int)BugCheckParameter4], -(__int64)v5);
  if ( (_DWORD)BugCheckParameter4 == 8 )
  {
    qword_140C66DC8 += BugCheckParameter3;
  }
  result = (__int64)KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v11, v12, v13);
  OldIrql = LockHandle.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    result = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && (unsigned __int8)result <= 0xFu
      && LockHandle.OldIrql <= 0xFu
      && (unsigned __int8)result >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      result = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      i = ((unsigned int)result & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= result;
      if ( i )
      {
        result = KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
  return result;
}
