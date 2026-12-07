/*
 * XREFs of CcFlushCacheOneRange
 * Callers:
 *     CcFlushCachePriv
 *     CcWriteBehindAsync
 *     CcWriteBehindAsyncFlushOneRange
 * Callees:
 *     CcGetVirtualAddressIfMapped
 *     CcPerfLogFlushSection
 *     KeAcquireInStackQueuedSpinLock
 *     KeSetEvent
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     MmFlushSection
 *     MmSetAddressRangeModifiedEx
 */

__int64 __fastcall CcFlushCacheOneRange(__int64 *a1)
{
  _KEVENT *v2; // r13
  __int64 *v3; // rsi
  __int64 v4; // r15
  char v5; // r12
  int *v6; // r14
  unsigned int v7; // edi
  unsigned __int64 VirtualAddressIfMapped; // rcx
  unsigned int v9; // eax
  BOOL v10; // eax
  __int64 v11; // rsi
  _KEVENT *v12; // rcx
  _KEVENT *v13; // r13
  __int64 result; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  unsigned __int64 v18; // rax
  unsigned __int64 OldIrql; // rbx
  int v20; // ecx
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v24; // edx
  bool v25; // zf
  __int64 *v26; // [rsp+30h] [rbp-98h]
  __int64 v27; // [rsp+38h] [rbp-90h]
  __int64 v28; // [rsp+40h] [rbp-88h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-80h] BYREF
  __int128 v30; // [rsp+60h] [rbp-68h]
  __int64 v31; // [rsp+70h] [rbp-58h]
  char v32; // [rsp+D0h] [rbp+8h]
  unsigned int v33; // [rsp+D8h] [rbp+10h] BYREF
  __int64 v34; // [rsp+E0h] [rbp+18h] BYREF
  _KEVENT *v35; // [rsp+E8h] [rbp+20h]

  v33 = 0;
  v30 = 0LL;
  v2 = (_KEVENT *)a1[9];
  v3 = (__int64 *)a1[3];
  v4 = a1[2];
  v5 = *((_BYTE *)a1 + 132);
  v6 = (int *)a1[14];
  v31 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v27 = *a1;
  v28 = a1[1];
  v32 = *((_BYTE *)a1 + 133);
  v34 = 0LL;
  v35 = v2;
  v26 = v3;
  if ( *((_BYTE *)a1 + 192) && !*((_BYTE *)a1 + 193) )
  {
    a1[25] = a1[5];
    *((_BYTE *)a1 + 193) = 1;
  }
  v7 = *((_DWORD *)a1 + 12);
  *((_DWORD *)a1 + 15) = 0;
  do
  {
    VirtualAddressIfMapped = CcGetVirtualAddressIfMapped(
                               (_QWORD *)v4,
                               a1[5] + *((unsigned int *)a1 + 12) - (unsigned __int64)v7,
                               &v34,
                               &v33);
    v9 = v33;
    if ( VirtualAddressIfMapped )
    {
      if ( v33 > v7 )
      {
        v9 = v7;
        v33 = v7;
      }
      v10 = ((unsigned __int8)MmSetAddressRangeModifiedEx(VirtualAddressIfMapped, v9) || *((_DWORD *)a1 + 15))
         && a1[5] + *((unsigned int *)a1 + 12) < *(_QWORD *)(v4 + 40)
         && (*(_DWORD *)(v4 + 276) & 0xF) != 0
         && v5
         && !v32
         && (*(_DWORD *)(v4 + 152) & 0x200) == 0
         && !*(_BYTE *)a1[23];
      *((_DWORD *)a1 + 15) = v10;
      v11 = *(_QWORD *)(v34 + 8);
      if ( !(unsigned __int16)_InterlockedDecrement((volatile signed __int32 *)(v34 + 16)) )
      {
        v12 = *(_KEVENT **)(v11 + 192);
        if ( v12 )
        {
          KeSetEvent(v12, 0, 0);
        }
        _InterlockedDecrement((volatile signed __int32 *)(v11 + 552));
      }
    }
    else
    {
      if ( v33 > v7 )
      {
        v9 = v7;
      }
      v33 = v9;
    }
    v7 -= v33;
  }
  while ( v7 );
  __addgsdword(0x8468u, *((_DWORD *)a1 + 15));
  v13 = v35;
  if ( *((_DWORD *)a1 + 15) )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v27 + 768), &LockHandle);
    v18 = (unsigned __int64)*((unsigned int *)a1 + 12) >> 12;
    if ( CcEnablePerVolumeLazyWriter )
    {
      *(_QWORD *)(v28 + 1096) += v18;
    }
    else
    {
      *(_QWORD *)(v27 + 1160) += v18;
    }
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v15, v16, v17);
    OldIrql = LockHandle.OldIrql;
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
        v24 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v25 = (v24 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v24;
        if ( v25 )
        {
          KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
    }
    __writecr8(OldIrql);
    return 0LL;
  }
  else
  {
    if ( (xmmword_140D1EAD0 & 0x20000) != 0 )
    {
      CcPerfLogFlushSection(a1[21], v4, a1 + 5, *((_DWORD *)a1 + 12), *((_DWORD *)a1 + 14));
    }
    *v6 = v5 != 0 ? 0x80000016 : 0;
    result = MmFlushSection(v26, (unsigned __int64 *)a1 + 5, *((unsigned int *)a1 + 12), v13, v6, *((_DWORD *)a1 + 14));
    if ( (int)result < 0 )
    {
      v20 = *v6;
      if ( v5 )
      {
        if ( v20 != -2147483626 )
        {
          return result;
        }
      }
      else if ( v20 )
      {
        return result;
      }
      *v6 = result;
    }
  }
  return result;
}
