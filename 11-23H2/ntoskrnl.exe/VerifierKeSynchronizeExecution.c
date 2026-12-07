/*
 * XREFs of VerifierKeSynchronizeExecution
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     ViKeIrqlLogAndTrimMemory
 *     ViTargetIncrementCounter
 */

__int64 __fastcall VerifierKeSynchronizeExecution(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 retaddr; // [rsp+28h] [rbp+0h]

  if ( (VfRuleClasses & 2) != 0 )
  {
    ++dword_140C1392C;
    if ( (MmVerifierData & 0x1000) != 0 )
    {
      ViTargetIncrementCounter(retaddr, 168LL);
    }
    ViKeIrqlLogAndTrimMemory(*(_BYTE *)(a1 + 93), a2, a3, a4);
  }
  return ((__int64 (__fastcall *)(__int64, __int64, __int64))pXdvKeSynchronizeExecution)(a1, a2, a3);
}
