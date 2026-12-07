/*
 * XREFs of SuppressPointerDeviceContacts
 * Callers:
 *     xxxSwitchDesktop
 * Callees:
 *     ?ResetPointerDevices@@YAXW4ResetPointerDevicesStrategy@@@Z
 */

NTSTATUS __fastcall SuppressPointerDeviceContacts(__int64 a1, __int64 a2, __int64 a3)
{
  return ResetPointerDevices(1LL, a2, a3);
}
