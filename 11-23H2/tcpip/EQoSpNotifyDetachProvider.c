/*
 * XREFs of EQoSpNotifyDetachProvider @ 0x1C024D500
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 EQoSpNotifyDetachProvider()
{
  ExWaitForRundownProtectionRelease(&EQoSpRundownProtection);
  ExRundownCompleted(&EQoSpRundownProtection);
  *((_QWORD *)EQoSpNmrBindingContext + 17) = 0LL;
  ExReInitializeRundownProtection(&EQoSpRundownProtection);
  return 0LL;
}
