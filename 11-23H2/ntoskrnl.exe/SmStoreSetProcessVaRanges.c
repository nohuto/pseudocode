/*
 * XREFs of SmStoreSetProcessVaRanges
 * Callers:
 *     MmInSwapWorkingSet
 *     MmOutSwapWorkingSet
 * Callees:
 *     ExFreePoolWithTag
 *     memmove
 *     SmpGetProcessPartition
 *     SmpKeyedStoreSetVaRanges
 *     SSHSupportAllocateNonPaged
 */

__int64 __fastcall SmStoreSetProcessVaRanges(void *Src, __int64 a2)
{
  void *v4; // rdi
  _KPROCESS *Process; // rsi
  __int64 ProcessPartition; // r14
  __int64 v7; // rdx
  SIZE_T v8; // rbx
  PVOID NonPaged; // rax
  int v10; // ebx

  v4 = 0LL;
  Process = KeGetCurrentThread()->ApcState.Process;
  ProcessPartition = SmpGetProcessPartition((__int64)Process);
  if ( v7 )
  {
    v8 = 16 * a2;
    NonPaged = SSHSupportAllocateNonPaged(v8, 'RVms');
    v4 = NonPaged;
    if ( !NonPaged )
    {
      return (unsigned int)-1073741670;
    }
    memmove(NonPaged, Src, v8);
  }
  v10 = SmpKeyedStoreSetVaRanges((unsigned __int64 *)(ProcessPartition + 2072), (__int64)Process);
  if ( v10 >= 0 )
  {
    return 0;
  }
  else if ( v4 )
  {
    ExFreePoolWithTag(v4, 0);
  }
  return (unsigned int)v10;
}
