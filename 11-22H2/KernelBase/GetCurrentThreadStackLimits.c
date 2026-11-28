/*
 * XREFs of GetCurrentThreadStackLimits @ 0x1800FED00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __cdecl GetCurrentThreadStackLimits(PULONG_PTR LowLimit, PULONG_PTR HighLimit)
{
  struct _TEB *v2; // r8

  v2 = NtCurrentTeb();
  *LowLimit = (unsigned __int64)v2->DeallocationStack;
  *HighLimit = (unsigned __int64)v2->NtTib.StackBase;
}
