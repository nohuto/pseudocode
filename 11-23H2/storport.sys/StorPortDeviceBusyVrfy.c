/*
 * XREFs of StorPortDeviceBusyVrfy
 * Callers:
 *     <none>
 * Callees:
 *     StorPortDeviceBusy
 */

char __fastcall StorPortDeviceBusyVrfy(
        __int64 a1,
        unsigned __int8 a2,
        unsigned __int8 a3,
        unsigned __int8 a4,
        unsigned int a5)
{
  return StorPortDeviceBusy(a1, a2, a3, a4, a5);
}
