/*
 * XREFs of ExShareAddressSpaceWithDevice
 * Callers:
 *     <none>
 * Callees:
 *     ExpShareAddressSpaceWithDevice
 */

__int64 __fastcall ExShareAddressSpaceWithDevice(struct _NAMED_PIPE_CREATE_PARAMETERS *a1, unsigned __int32 *a2)
{
  return ExpShareAddressSpaceWithDevice(a1, (__int64)a2, a2);
}
