/*
 * XREFs of MiLateWritePageHash
 * Callers:
 *     MiArePagefileContentsCorrupted
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiRemoveSystemWorkPriorityKick
 *     MI_READ_PTE_LOCK_FREE
 *     MiReadEntirePageHashEntry
 *     MiWriteEntirePageHashEntry
 */

__int64 __fastcall MiLateWritePageHash(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  LONG *v4; // r12
  unsigned int v6; // ebp
  int v10; // esi
  unsigned __int64 v11; // r14
  unsigned __int64 v12; // rbx
  unsigned __int8 v13; // al
  struct _KPRCB *v14; // r10
  _DWORD *v15; // r8
  int v16; // eax
  bool v17; // zf
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r8
  int v21; // eax
  _OWORD v23[3]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v24; // [rsp+60h] [rbp+8h] BYREF

  v4 = (LONG *)(a1 + 232);
  v6 = 0;
  v23[0] = 0LL;
  v10 = 0;
  v11 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 232));
  v12 = *(_QWORD *)(a1 + 216) + (unsigned int)(dword_140C6970C * a2);
  v24 = MI_READ_PTE_LOCK_FREE(((v12 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  if ( (v24 & 1) != 0 )
  {
    MiReadEntirePageHashEntry(v12, (__int64)v23);
    if ( LODWORD(v23[0]) == *(_DWORD *)a4 )
    {
      MiWriteEntirePageHashEntry(a3, (unsigned int *)v23);
      if ( dword_140C69710 )
      {
        if ( *((_QWORD *)&v23[0] + 1) != *(_QWORD *)(a4 + 8) )
        {
          v10 = 59;
        }
        if ( DWORD1(v23[0]) != *(_DWORD *)(a4 + 4) )
        {
          v10 = 56;
        }
      }
    }
    else if ( (*(_BYTE *)(48
                        * (((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v24) >> 12) & 0xFFFFFFFFFFLL)
                        - 0x220000000000LL
                        + 34) & 0x10) != 0 )
    {
      if ( !byte_140C68100 )
      {
        v10 = 58;
      }
    }
    else
    {
      MiWriteEntirePageHashEntry(v12, (unsigned int *)a4);
    }
    ExReleaseSpinLockExclusiveFromDpcLevel(v4);
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && (unsigned __int8)v11 <= 0xFu
        && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v21 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v11 + 1));
        v17 = (v21 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v21;
        if ( v17 )
        {
          KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
    }
    v6 = v10;
  }
  else
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v4);
    if ( (_DWORD)KiIrqlFlags )
    {
      v13 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v13 <= 0xFu && (unsigned __int8)v11 <= 0xFu && v13 >= 2u )
      {
        v14 = KeGetCurrentPrcb();
        v15 = v14->SchedulerAssist;
        v16 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v11 + 1));
        v17 = (v16 & v15[5]) == 0;
        v15[5] &= v16;
        if ( v17 )
        {
          KiRemoveSystemWorkPriorityKick(v14);
        }
      }
    }
  }
  __writecr8(v11);
  return v6;
}
