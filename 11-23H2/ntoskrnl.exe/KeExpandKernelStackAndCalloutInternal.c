/*
 * XREFs of KeExpandKernelStackAndCalloutInternal
 * Callers:
 *     ?SmStDirectRead@?$SMKM_STORE@USM_TRAITS@@@@SAKPEAU1@PEAU_ST_WORK_ITEM@?$ST_STORE@USM_TRAITS@@@@@Z
 *     KeExpandKernelStackAndCallout
 *     KeExpandKernelStackAndCalloutEx
 *     KeInitSystem
 *     MiDoStackCopy
 *     MiSwapStackPage
 * Callees:
 *     _guard_dispatch_icall
 *     KeBugCheck
 *     KeBugCheckEx
 *     KiExpandKernelStackAndCalloutSwitchStack
 *     KiFatalFilter
 */

__int64 __fastcall KeExpandKernelStackAndCalloutInternal(
        void (*BugCheckParameter2)(void),
        ULONG_PTR BugCheckParameter3,
        unsigned __int64 a3,
        char a4,
        __int64 a5)
{
  __int64 result; // rax
  unsigned __int8 CurrentIrql; // si
  $105ECF823975054E7B06368CCBEDCA83 *v9; // rbx
  char v10; // r14
  unsigned __int8 v11; // al

  result = KiExpandKernelStackAndCalloutSwitchStack(BugCheckParameter2, BugCheckParameter3, a3, a4, a5);
  if ( (_DWORD)result == -1073740661 )
  {
    CurrentIrql = KeGetCurrentIrql();
    v9 = &KeGetCurrentThread()->116;
    if ( (v9->MiscFlags & 0x1000) != 0 )
    {
      v10 = 1;
    }
    else
    {
      v9->MiscFlags |= 0x1000u;
      v10 = 0;
    }
    ((void (__fastcall *)(ULONG_PTR))BugCheckParameter2)(BugCheckParameter3);
    if ( !v10 )
    {
      v9->MiscFlags &= ~0x1000u;
    }
    if ( KeGetCurrentIrql() != CurrentIrql )
    {
      v11 = KeGetCurrentIrql();
      KeBugCheckEx(
        0xC8u,
        ((CurrentIrql | ((unsigned __int64)v11 << 8)) << 8) | 2,
        (ULONG_PTR)BugCheckParameter2,
        BugCheckParameter3,
        0LL);
    }
    return 0LL;
  }
  return result;
}
