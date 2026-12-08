/*
 * XREFs of VerifierKeAcquireQueuedSpinLock
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     ViKeIrqlLogAndTrimMemory
 *     ViTargetIncrementCounter
 */

__int64 __fastcall VerifierKeAcquireQueuedSpinLock(__int64 a1)
{
  char *v1; // rbx
  __int64 result; // rax
  __int64 retaddr; // [rsp+28h] [rbp+0h]

  v1 = 0LL;
  if ( (MmVerifierData & 1) != 0 )
  {
    ++dword_140C13928;
    if ( (MmVerifierData & 0x1000) != 0 )
    {
      ViTargetIncrementCounter(retaddr, 0xA4u);
    }
    v1 = ViKeIrqlLogAndTrimMemory(2);
  }
  result = ((__int64 (__fastcall *)(__int64))pXdvKeAcquireQueuedSpinLock)(a1);
  if ( (MmVerifierData & 1) != 0 )
  {
    if ( v1 )
    {
      *((_WORD *)v1 + 5) = KeGetPcr()->Prcb.Number;
    }
  }
  return result;
}
