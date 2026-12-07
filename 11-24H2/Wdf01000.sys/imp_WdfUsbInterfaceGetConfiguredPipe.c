/*
 * XREFs of imp_WdfUsbInterfaceGetConfiguredPipe
 * Callers:
 *     <none>
 * Callees:
 *     ?FxObjectHandleGetPtrAndGlobals@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAPEAXPEAPEAU1@@Z
 *     ?FxVerifierDbgBreakPoint@@YAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?GetConfiguredPipe@FxUsbInterface@@QEAAPEAUWDFUSBPIPE__@@EPEAU_WDF_USB_PIPE_INFORMATION@@@Z
 *     WPP_IFR_SF_DDd
 */

WDFUSBPIPE__ *__fastcall imp_WdfUsbInterfaceGetConfiguredPipe(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        WDFUSBINTERFACE__ *UsbInterface,
        unsigned __int8 PipeIndex,
        _WDF_USB_PIPE_INFORMATION *PipeInfo)
{
  unsigned __int8 v6; // dl
  _FX_DRIVER_GLOBALS *pFxDriverGlobals; // [rsp+50h] [rbp+8h] BYREF
  FxUsbInterface *pUsbInterface; // [rsp+68h] [rbp+20h] BYREF

  pFxDriverGlobals = 0LL;
  pUsbInterface = 0LL;
  FxObjectHandleGetPtrAndGlobals(
    (_FX_DRIVER_GLOBALS *)&DriverGlobals[-8],
    (unsigned __int64)UsbInterface,
    0x1204u,
    (void **)&pUsbInterface,
    &pFxDriverGlobals);
  if ( !PipeInfo || PipeInfo->Size == 20 )
  {
    return FxUsbInterface::GetConfiguredPipe(pUsbInterface, PipeIndex, PipeInfo);
  }
  WPP_IFR_SF_DDd(
    pFxDriverGlobals,
    v6,
    0xEu,
    0xEu,
    (_GUID *)WPP_FxUsbInterfaceAPI_cpp_Traceguids,
    PipeInfo->Size,
    0x14u,
    -1073741820);
  FxVerifierDbgBreakPoint(pFxDriverGlobals);
  return 0LL;
}
