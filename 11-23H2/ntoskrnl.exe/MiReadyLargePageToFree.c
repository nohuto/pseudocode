/*
 * XREFs of MiReadyLargePageToFree
 * Callers:
 *     MiFreeLargePageMemory
 * Callees:
 *     KiRemoveSystemWorkPriorityKick
 *     MiBadRefCount
 *     MiLockPageInline
 *     MiPrepareLargePageSubPageForFree
 */

__int64 __fastcall MiReadyLargePageToFree(unsigned __int64 a1, int a2, char a3)
{
  unsigned __int64 v3; // r13
  __int64 v4; // rbp
  __int64 v5; // r12
  unsigned __int64 v6; // rdi
  ULONG_PTR v7; // rbx
  unsigned __int64 v8; // rax
  unsigned int v10; // r15d
  __int64 v11; // rsi
  unsigned __int64 v12; // r14
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v16; // eax
  bool v17; // zf
  unsigned __int64 v18; // rbx
  __int64 v19; // rdi
  unsigned __int8 v20; // al
  struct _KPRCB *v21; // r10
  int v22; // edx
  _DWORD *v23; // r9

  v3 = a1;
  v4 = MiLargePageSizes[a2];
  v5 = 48 * a1 - 0x220000000000LL;
  v6 = a1 + v4;
  v7 = v5;
  v8 = a1;
  if ( a1 < a1 + v4 )
  {
    while ( *(_WORD *)(v7 + 32) == 2 )
    {
      v7 += 48LL;
      if ( ++v8 >= v6 )
      {
        goto LABEL_4;
      }
    }
    if ( (a3 & 4) != 0 )
    {
      MiBadRefCount(v7);
    }
  }
LABEL_4:
  if ( v8 == v6 )
  {
    return 1LL;
  }
  v10 = 0;
  v11 = 0LL;
  v12 = (unsigned __int8)MiLockPageInline(48 * a1 - 0x220000000000LL);
  *(_QWORD *)v5 ^= (*(_QWORD *)v5 ^ v4) & 0xFFFFFFFFFFLL;
  _InterlockedAnd64((volatile signed __int64 *)(v5 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && (unsigned __int8)v12 <= 0xFu
      && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v16 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v12 + 1));
      v17 = (v16 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v16;
      if ( v17 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(v12);
  if ( v3 >= v6 )
  {
    return 0LL;
  }
  do
  {
    if ( (unsigned int)MiPrepareLargePageSubPageForFree(v7) )
    {
      ++v11;
    }
    else if ( (a3 & 4) != 0 )
    {
      MiBadRefCount(v7);
    }
    v7 += 48LL;
    ++v3;
  }
  while ( v3 < v6 );
  if ( !v11 )
  {
    return 0LL;
  }
  if ( v11 == v4 )
  {
    return 1LL;
  }
  v18 = (unsigned __int8)MiLockPageInline(v5);
  v19 = (*(_QWORD *)v5 & 0xFFFFFFFFFFLL) - v11;
  *(_QWORD *)v5 ^= (v19 ^ *(_QWORD *)v5) & 0xFFFFFFFFFFLL;
  _InterlockedAnd64((volatile signed __int64 *)(v5 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( (_DWORD)KiIrqlFlags )
  {
    v20 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v20 <= 0xFu && (unsigned __int8)v18 <= 0xFu && v20 >= 2u )
    {
      v21 = KeGetCurrentPrcb();
      v22 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v18 + 1));
      v23 = v21->SchedulerAssist;
      v17 = (v22 & v23[5]) == 0;
      v23[5] &= v22;
      if ( v17 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v21);
      }
    }
  }
  __writecr8(v18);
  LOBYTE(v10) = v19 == 0;
  return v10;
}
