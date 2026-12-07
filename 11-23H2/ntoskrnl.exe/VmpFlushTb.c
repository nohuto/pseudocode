/*
 * XREFs of VmpFlushTb
 * Callers:
 *     VmFlushTb
 * Callees:
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiRemoveSystemWorkPriorityKick
 *     VmpFlushTbVaRange
 *     VmpProcessContextLockExclusive
 */

__int64 __fastcall VmpFlushTb(PEX_SPIN_LOCK SpinLock, unsigned int a2, unsigned __int64 *a3)
{
  __int64 v3; // rbx
  unsigned __int64 *v4; // rdi
  __int64 result; // rax
  unsigned __int64 v7; // r12
  unsigned __int64 v8; // rsi
  __int64 v9; // rax
  __int64 v10; // rcx
  unsigned __int64 v11; // rsi
  __int64 v12; // r13
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *SchedulerAssist; // r8
  int v16; // eax
  bool v17; // zf
  __int64 v18; // [rsp+30h] [rbp-20h] BYREF
  __int128 v19; // [rsp+38h] [rbp-18h] BYREF
  __int64 v20; // [rsp+48h] [rbp-8h]
  __int64 v21; // [rsp+98h] [rbp+48h] BYREF

  v18 = 0LL;
  v3 = -1LL;
  v21 = -1LL;
  v20 = 0LL;
  v4 = a3;
  v19 = 0LL;
  if ( a2 )
  {
    result = a2;
    v7 = (unsigned __int64)&a3[a2];
    if ( (unsigned __int64)a3 >= v7 )
    {
      return result;
    }
    do
    {
      v8 = *v4;
      result = 0x7FFFFFFEFFFFLL;
      if ( *v4 <= 0x7FFFFFFEFFFFLL )
      {
        v9 = (*v4 & 0x3FF) + 1;
        v10 = (v8 >> 10) & 3;
        if ( ((v8 >> 10) & 3) != 0 )
        {
          do
          {
            v9 <<= 9;
            --v10;
          }
          while ( v10 );
        }
        v11 = v8 >> 12;
        v12 = v9 - 1;
        if ( v3 == -1 )
        {
          v21 = VmpProcessContextLockExclusive(SpinLock);
        }
        result = VmpFlushTbVaRange(SpinLock, v11, v11 + v12, (__int64)&v19, &v18, &v21);
        v3 = v21;
      }
      ++v4;
    }
    while ( (unsigned __int64)v4 < v7 );
  }
  else
  {
    v21 = VmpProcessContextLockExclusive(SpinLock);
    result = VmpFlushTbVaRange(SpinLock, 0LL, 0x10000000000000LL, (__int64)&v19, &v18, &v21);
    v3 = v21;
  }
  if ( v3 != -1 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(SpinLock);
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && (unsigned __int8)v3 <= 0xFu
        && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        LOBYTE(v3) = v21;
        v16 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v21 + 1));
        v17 = (v16 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v16;
        if ( v17 )
        {
          KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
    }
    result = (unsigned __int8)v3;
    __writecr8((unsigned __int8)v3);
  }
  return result;
}
