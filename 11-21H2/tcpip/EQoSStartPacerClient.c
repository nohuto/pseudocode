/*
 * XREFs of EQoSStartPacerClient @ 0x1C02713BC
 * Callers:
 *     EQoSStartModules @ 0x1C02711B0 (EQoSStartModules.c)
 * Callees:
 *     memset @ 0x1C00C9500 (memset.c)
 */

NTSTATUS EQoSStartPacerClient()
{
  memset(&EQoSPacerContext, 0, 0x78uLL);
  qword_1C0215828 = 0LL;
  EQoSPacerContext.ClientRegistrationInstance.Number = 0;
  qword_1C0215838 = 0LL;
  qword_1C0215830 = (__int64)&EQoSPacerClientDispatch;
  EQoSPacerContext.ClientAttachProvider = (PNPI_CLIENT_ATTACH_PROVIDER_FN)EQoSAttachQoSProvider;
  EQoSPacerContext.ClientCleanupBindingContext = (PNPI_CLIENT_CLEANUP_BINDING_CONTEXT_FN)EQoSCleanupBindingContext;
  EQoSPacerContext.ClientDetachProvider = (PNPI_CLIENT_DETACH_PROVIDER_FN)EQoSDetachQoSProvider;
  EQoSPacerContext.ClientRegistrationInstance.ModuleId = (PNPI_MODULEID)&NPI_MS_EQOS_MODULEID;
  EQoSPacerContext.ClientRegistrationInstance.NpiId = (PNPIID)&NPI_QOS_INTERFACE_ID;
  dword_1C0215840 = 1;
  KeInitializeSpinLock(&qword_1C0215848);
  dword_1C0215850 = 0;
  return NmrRegisterClient(&EQoSPacerContext, &EQoSPacerContext, &qword_1C0215828);
}
