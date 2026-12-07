/*
 * XREFs of ExSaFree
 * Callers:
 *     ExCleanupAutoExpandPushLock
 *     ExpCleanupAutoExpandPushLock
 *     PspProcessDelete
 * Callees:
 *     ExpSaAllocatorFree
 *     KiCheckForKernelApcDelivery
 */

struct _KTHREAD *__fastcall ExSaFree(unsigned __int64 a1, unsigned int a2)
{
  __int64 v3; // r8
  unsigned __int64 v4; // r9
  unsigned int v5; // ecx
  struct _KTHREAD *CurrentThread; // rax
  __int64 v7; // rdx
  ULONG_PTR v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  struct _KTHREAD *result; // rax

  v3 = ((unsigned int)a1 >> 13) & 0x3FFFF;
  v4 = ((unsigned __int64)a2 + 7) >> 3;
  _BitScanReverse(&v5, v3);
  CurrentThread = KeGetCurrentThread();
  v7 = *(_QWORD *)(*(_QWORD *)(ExSaPageGroupDescriptorArray + 8LL * (v5 - 2)) + 8 * (v3 ^ (unsigned int)(1 << v5)) + 8);
  v8 = *(_QWORD *)(v7 + 16);
  --CurrentThread->SpecialApcDisable;
  ExpSaAllocatorFree(v8, v7, a1, v4);
  result = KeGetCurrentThread();
  if ( result->SpecialApcDisable++ == -1 )
  {
    result = (struct _KTHREAD *)((char *)result + 152);
    if ( *(struct _KTHREAD **)&result->Header.Lock != result )
    {
      return (struct _KTHREAD *)KiCheckForKernelApcDelivery(v10, v9);
    }
  }
  return result;
}
