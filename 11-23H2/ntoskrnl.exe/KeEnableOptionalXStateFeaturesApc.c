/*
 * XREFs of KeEnableOptionalXStateFeaturesApc
 * Callers:
 *     PspEnableProcessOptionalXStateFeatures
 * Callees:
 *     ExFreePoolWithTag
 *     KxEnableOptionalXStateFeatures
 *     MmDeleteKernelStackEx
 */

void __fastcall KeEnableOptionalXStateFeaturesApc(__int64 a1)
{
  struct _KTHREAD *v1; // rdi
  void *v2; // r8
  __int64 v4; // rdx
  ULONG_PTR v5; // rcx
  char v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(struct _KTHREAD **)(a1 + 112);
  v2 = *(void **)(a1 + 88);
  v4 = *(_QWORD *)(a1 + 104);
  v6 = 0;
  if ( (int)KxEnableOptionalXStateFeatures((__int64)v1, v4, v2, &v6) < 0 || !v6 )
  {
    v5 = *(_QWORD *)(a1 + 96);
    if ( v5 )
    {
      MmDeleteKernelStackEx(v5, 8, v1);
    }
  }
  if ( _InterlockedExchangeAdd(*(volatile signed __int32 **)(a1 + 120), 0xFFFFFFFF) == 1 )
  {
    ExFreePoolWithTag(*(PVOID *)(a1 + 120), 0);
  }
}
