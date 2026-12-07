/*
 * XREFs of HalpApicTimerStop
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     HalpApicTimerInitialize
 */

__int64 __fastcall HalpApicTimerStop(unsigned __int8 *a1)
{
  HalpApicTimerInitialize(a1);
  return ((__int64 (__fastcall *)(__int64, _QWORD))HalpApicWrite)(896LL, 0LL);
}
