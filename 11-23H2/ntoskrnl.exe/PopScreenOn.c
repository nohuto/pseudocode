/*
 * XREFs of PopScreenOn
 * Callers:
 *     PopPowerInformationInternal
 * Callees:
 *     PopBlockSessionSwitch
 *     PopControlMonitor
 */

ULONG PopScreenOn()
{
  int v1; // [rsp+30h] [rbp+8h] BYREF
  unsigned int v2; // [rsp+38h] [rbp+10h] BYREF
  int v3; // [rsp+3Ch] [rbp+14h]

  v1 = -1;
  PopBlockSessionSwitch(1, (ULONG *)&v1);
  v2 = 2;
  v3 = 30;
  PopControlMonitor(&v2, v1);
  return PopBlockSessionSwitch(0, (ULONG *)&v1);
}
