/*
 * XREFs of ?ndisVBusNmrInitializeClient@@YAJXZ
 * Callers:
 *     DriverEntry
 * Callees:
 *     <none>
 */

NTSTATUS ndisVBusNmrInitializeClient(void)
{
  unk_1C00F5568 = 0;
  ExInitializeRundownProtection(&unk_1C00F5570);
  ExWaitForRundownProtectionRelease(&unk_1C00F5570);
  unk_1C00F5590 = 0LL;
  unk_1C00F5588 = ndisVBusDetachComplete;
  unk_1C00F5578.List.Flink = 0LL;
  unk_1C00F5508 = ndisVBusNmrClientAttachProvider;
  ndisVBus = 4718592;
  unk_1C00F5510 = ndisVBusNmrClientDetachProvider;
  unk_1C00F5520 = 2621441;
  unk_1C00F5518 = NdisQueryOffloadState;
  unk_1C00F5528 = &NPI_NDIS_VBUS_INTERFACE_ID;
  unk_1C00F5530 = &NPI_MS_NDIS_MODULEID;
  unk_1C00F5538 = 0;
  unk_1C00F5540 = 0LL;
  return NmrRegisterClient((PNPI_CLIENT_CHARACTERISTICS)&ndisVBus, 0LL, &qword_1C00F5548);
}
