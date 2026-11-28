/*
 * XREFs of FreeFunctionPDOResources @ 0x1C002B614
 * Callers:
 *     PrepareParentFDOForRemove @ 0x1C0011FC8 (PrepareParentFDOForRemove.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C0008C40 (WPP_RECORDER_SF_qd.c)
 *     UsbcDereferencePdo @ 0x1C00145C0 (UsbcDereferencePdo.c)
 *     WaitForSignal @ 0x1C0023410 (WaitForSignal.c)
 *     FreeResourcesForFunctionSuspend @ 0x1C002B6CC (FreeResourcesForFunctionSuspend.c)
 */

void __fastcall FreeFunctionPDOResources(_DWORD *a1)
{
  PDEVICE_OBJECT *v2; // rsi
  __int64 *v3; // rdi
  int v4; // [rsp+30h] [rbp-18h]

  v2 = (PDEVICE_OBJECT *)(a1 + 56);
  v3 = (__int64 *)(a1 + 98);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v4 = a1[1];
    WPP_RECORDER_SF_qd(*v3, 4u, 2u, 0x2Au, (__int64)&WPP_c6fc530aaee539743bd3c3af181bea18_Traceguids, *v2, v4);
  }
  FreeResourcesForFunctionSuspend(a1);
  a1[6] = a1[5];
  a1[5] = 10;
  UsbcDereferencePdo((__int64)a1);
  WaitForSignal(a1 + 78, "removeEvent", *v3);
  IoDeleteDevice(*v2);
}
