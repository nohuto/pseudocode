/*
 * XREFs of UserReAllocPoolWithQuota
 * Callers:
 *     FastGetProfileKeysW
 * Callees:
 *     ?AllocateQuotaZInit@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0I@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     memmove
 */

PVOID __fastcall UserReAllocPoolWithQuota(
        NSInstrumentation::CLeakTrackingAllocator *a1,
        size_t Size,
        SIZE_T a3,
        ULONG a4)
{
  size_t v4; // rbx
  PVOID QuotaZInit; // rax
  PVOID v8; // rsi

  v4 = a3;
  QuotaZInit = NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(a1, Size, a3, a4);
  v8 = QuotaZInit;
  if ( QuotaZInit )
  {
    if ( Size <= v4 )
    {
      v4 = Size;
    }
    memmove(QuotaZInit, a1, v4);
    if ( a1 )
    {
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)a1);
    }
  }
  return v8;
}
