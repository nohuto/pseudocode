/*
 * XREFs of EndPointerDeviceContacts
 * Callers:
 *     ?PrepareForMasterInputThreadTakingOver@@YAXPEAVLegacyInputDispatcher@@@Z
 *     MasterInputThreadPrepareForRitTakeover
 * Callees:
 *     ?ResetPointerDevices@@YAXW4ResetPointerDevicesStrategy@@@Z
 */

void __fastcall __noreturn EndPointerDeviceContacts(__int64 a1, __int64 a2, __int64 a3)
{
  ResetPointerDevices(0LL, a2, a3);
}
