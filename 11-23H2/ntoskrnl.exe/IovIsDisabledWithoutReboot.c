/*
 * XREFs of IovIsDisabledWithoutReboot
 * Callers:
 *     VfPacketCreateAndLock
 *     VfPacketFree
 * Callees:
 *     <none>
 */

bool IovIsDisabledWithoutReboot()
{
  return IovpDisabledWithoutReboot != 0;
}
