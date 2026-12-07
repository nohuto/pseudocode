/*
 * XREFs of VerifierEtwUnregister
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     VfTargetEtwUnregister
 */

__int64 __fastcall VerifierEtwUnregister(__int64 a1)
{
  __int64 retaddr; // [rsp+28h] [rbp+0h]

  VfTargetEtwUnregister(a1, retaddr);
  return ((__int64 (__fastcall *)(__int64))pXdvEtwUnregister)(a1);
}
