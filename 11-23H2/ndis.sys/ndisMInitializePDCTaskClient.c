/*
 * XREFs of ?ndisMInitializePDCTaskClient@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ?ndisMInitializeAdapter@@YAHPEAU_NDIS_M_DRIVER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_WRAPPER_CONFIGURATION_HANDLE@@PEAU_UNICODE_STRING@@PEAX@Z
 * Callees:
 *     NdisInitializeTimer
 */

void __fastcall ndisMInitializePDCTaskClient(char *FunctionContext)
{
  NdisInitializeTimer((PNDIS_TIMER)(FunctionContext + 5496), ndisPdcTaskClientDisableTimeoutDpc, FunctionContext);
  *((_QWORD *)FunctionContext + 703) = FunctionContext;
  *((_QWORD *)FunctionContext + 704) = ndisPdcTaskClientDisableTimeoutWorkItem;
}
