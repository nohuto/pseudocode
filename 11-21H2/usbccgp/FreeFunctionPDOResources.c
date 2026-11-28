/*
 * XREFs of FreeFunctionPDOResources @ 0x1C002B524
 * Callers:
 *     PrepareParentFDOForRemove @ 0x1C0011750 (PrepareParentFDOForRemove.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C00067D0 (WPP_RECORDER_SF_qd.c)
 *     UsbcDereferencePdo @ 0x1C0013D48 (UsbcDereferencePdo.c)
 *     WaitForSignal @ 0x1C0023420 (WaitForSignal.c)
 *     FreeResourcesForFunctionSuspend @ 0x1C002B5CC (FreeResourcesForFunctionSuspend.c)
 */

void __fastcall FreeFunctionPDOResources(__int64 a1)
{
  int v2; // [rsp+30h] [rbp-18h]

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v2 = *(_DWORD *)(a1 + 4);
    WPP_RECORDER_SF_qd(
      *(_QWORD *)(a1 + 392),
      4u,
      2u,
      0x2Au,
      (__int64)&WPP_eb2d54ef597a364649e9c56070972a44_Traceguids,
      *(_QWORD *)(a1 + 224),
      v2);
  }
  FreeResourcesForFunctionSuspend(a1);
  *(_DWORD *)(a1 + 24) = *(_DWORD *)(a1 + 20);
  *(_DWORD *)(a1 + 20) = 10;
  UsbcDereferencePdo(a1);
  WaitForSignal((PVOID)(a1 + 312), "removeEvent", *(_QWORD *)(a1 + 392));
  IoDeleteDevice(*(PDEVICE_OBJECT *)(a1 + 224));
}
