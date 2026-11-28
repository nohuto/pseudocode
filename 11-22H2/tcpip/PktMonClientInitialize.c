/*
 * XREFs of PktMonClientInitialize @ 0x1C00C6E50
 * Callers:
 *     DriverEntry @ 0x1C027CC5C (DriverEntry.c)
 * Callees:
 *     <none>
 */

NTSTATUS PktMonClientInitialize()
{
  KeInitializeMutex(&PktMonCompMutex, 0);
  qword_1C021CC68 = &PktMonCompList;
  PktMonCompList = (__int64)&PktMonCompList;
  PktMonClientNotify.ClientRegistrationInstance.ModuleId = (PNPI_MODULEID)&NPI_MS_TCP_MODULEID;
  qword_1C02218C8 = (__int64)TcpipPktMonRegistrationCallback;
  return NmrRegisterClient(&PktMonClientNotify, &PktMon, &PktMon);
}
