/*
 * XREFs of FreeFunctionPDOResources @ 0x1C002C754
 * Callers:
 *     PrepareParentFDOForRemove @ 0x1C0012648 (PrepareParentFDOForRemove.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C0009700 (WPP_RECORDER_SF_qd.c)
 *     UsbcDereferencePdo @ 0x1C0014D68 (UsbcDereferencePdo.c)
 *     WaitForSignal @ 0x1C00244D0 (WaitForSignal.c)
 *     FreeResourcesForFunctionSuspend @ 0x1C002C80C (FreeResourcesForFunctionSuspend.c)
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
    WPP_RECORDER_SF_qd(*v3, 4u, 2u, 0x2Au, (__int64)&WPP_c1c9d1a8621b3147b485980c0ec0f768_Traceguids, *v2, v4);
  }
  FreeResourcesForFunctionSuspend(a1);
  a1[6] = a1[5];
  a1[5] = 10;
  UsbcDereferencePdo((__int64)a1);
  WaitForSignal(a1 + 78, "removeEvent", *v3);
  IoDeleteDevice(*v2);
}
