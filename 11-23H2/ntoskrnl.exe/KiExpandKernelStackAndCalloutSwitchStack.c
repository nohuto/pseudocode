/*
 * XREFs of KiExpandKernelStackAndCalloutSwitchStack
 * Callers:
 *     KeExpandKernelStackAndCalloutInternal
 * Callees:
 *     KeBugCheckEx
 *     KeGetCurrentStackPointer
 *     KeQueryCurrentStackInformationEx
 *     KiExpandKernelStackAndCalloutOnStackSegment
 *     MmGrowKernelStackEx
 */

__int64 __fastcall KiExpandKernelStackAndCalloutSwitchStack(
        void (*a1)(void),
        ULONG_PTR a2,
        unsigned __int64 a3,
        char a4,
        __int64 a5)
{
  struct _KTHREAD *CurrentThread; // rdi
  char *CurrentStackPointer; // rax
  char *StackLimit; // r14
  __int64 v12; // rsi
  char *v13; // rdi
  unsigned __int8 CurrentIrql; // al
  char *v16; // rax
  char *v17; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int64 v18[6]; // [rsp+38h] [rbp-30h] BYREF
  int v19; // [rsp+80h] [rbp+18h] BYREF

  v17 = 0LL;
  v18[0] = 0LL;
  v19 = 0;
  if ( a3 > 0x11800 )
  {
    return 3221225713LL;
  }
  CurrentThread = KeGetCurrentThread();
  CurrentStackPointer = KeGetCurrentStackPointer();
  StackLimit = (char *)CurrentThread->StackLimit;
  v12 = (__int64)CurrentStackPointer;
  v13 = (char *)(*((_QWORD *)CurrentThread->InitialStack + 1) & 0xFFFFFFFFFFFFFFFEuLL);
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql == 2 )
  {
    if ( (a4 & 2) != 0 )
    {
      return 3221225714LL;
    }
    v16 = KeGetCurrentStackPointer();
    if ( !KeQueryCurrentStackInformationEx((unsigned __int64)v16, &v19, &v17, v18) )
    {
      __fastfail(4u);
    }
    if ( v19 == 1 || v19 == 10 )
    {
      StackLimit = v17;
      v13 = v17;
    }
  }
  else
  {
    if ( CurrentIrql > 2u )
    {
      KeBugCheckEx(0xAu, 2uLL, CurrentIrql, 0LL, 0LL);
    }
    if ( a3 == (unsigned int)KeKernelStackSize || a3 == 24576 && (unsigned int)KeKernelStackSize >= 0x6000 )
    {
      a4 |= 5u;
    }
  }
  if ( v12 - (__int64)v13 < a3
    || (a4 & 1) != 0
    || v12 - (__int64)StackLimit < a3 && (int)MmGrowKernelStackEx(v12, a3) < 0 )
  {
    return KiExpandKernelStackAndCalloutOnStackSegment(a1, a2, a3, a4, a5);
  }
  else
  {
    return 3221226635LL;
  }
}
