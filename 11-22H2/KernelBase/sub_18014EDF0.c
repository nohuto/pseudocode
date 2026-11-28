/*
 * XREFs of sub_18014EDF0 @ 0x18014EDF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_18014EDF0(PRTL_RUN_ONCE a1, PVOID a2, PVOID *a3)
{
  EventHandle = 0LL;
  dword_180383C5C = 0;
  return NtCreateEvent(&EventHandle, 0x1F0003u, 0LL, NotificationEvent, 0) >= 0;
}
