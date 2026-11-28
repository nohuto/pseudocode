/*
 * XREFs of FlpSerializedNdisDeleteGroupWorker @ 0x1C0093FE0
 * Callers:
 *     <none>
 * Callees:
 *     FlpMulticastListSet @ 0x1C0087EFC (FlpMulticastListSet.c)
 */

__int64 __fastcall FlpSerializedNdisDeleteGroupWorker(__int64 a1)
{
  return FlpMulticastListSet(a1);
}
