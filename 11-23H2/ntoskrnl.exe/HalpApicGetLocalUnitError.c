/*
 * XREFs of HalpApicGetLocalUnitError
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 HalpApicGetLocalUnitError()
{
  return ((__int64 (__fastcall *)(__int64))HalpApicRead)(640LL);
}
