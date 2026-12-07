/*
 * XREFs of IommupHvUnregisterDeviceId
 * Callers:
 *     HalpIommuCreateDevice
 *     HalpIommuDeleteDevice
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 IommupHvUnregisterDeviceId()
{
  return ((__int64 (*)(void))qword_140C626E0)();
}
