/*
 * XREFs of HalpInterruptStandardEndOfInterrupt
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 HalpInterruptStandardEndOfInterrupt()
{
  return (*(__int64 (__fastcall **)(_QWORD))(HalpInterruptController + 96))(*(_QWORD *)(HalpInterruptController + 16));
}
