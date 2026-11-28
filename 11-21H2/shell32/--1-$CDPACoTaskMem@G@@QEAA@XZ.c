/*
 * XREFs of ??1?$CDPACoTaskMem@G@@QEAA@XZ @ 0x1803B5454
 * Callers:
 *     _CAutoplayDeviceEventHandlerInfo::EnumHandlersForDevice_::_1_::dtor$0 @ 0x1803B643D (_CAutoplayDeviceEventHandlerInfo--EnumHandlersForDevice_--_1_--dtor$0.c)
 *     _CAutoplayDeviceEventHandlerInfo::EnumHandlersForDevice_::_1_::dtor$1 @ 0x1803B6449 (_CAutoplayDeviceEventHandlerInfo--EnumHandlersForDevice_--_1_--dtor$1.c)
 *     _CAutoplayDeviceEventHandlerInfo::EnumHandlersForDevice_::_1_::dtor$2 @ 0x1803B6455 (_CAutoplayDeviceEventHandlerInfo--EnumHandlersForDevice_--_1_--dtor$2.c)
 *     _CAutoplayDeviceEventHandlerInfo::GetContainerDefaultHandler_::_1_::dtor$0 @ 0x1803B68C4 (_CAutoplayDeviceEventHandlerInfo--GetContainerDefaultHandler_--_1_--dtor$0.c)
 *     _CAutoplayDeviceHandler::Initialize_::_1_::dtor$0 @ 0x1803B7B0C (_CAutoplayDeviceHandler--Initialize_--_1_--dtor$0.c)
 *     _CAutoplayDeviceEventHandlerInfo::SetContainerDefaultHandler_::_1_::dtor$0 @ 0x1803B9E21 (_CAutoplayDeviceEventHandlerInfo--SetContainerDefaultHandler_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x1800FB384 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ.c)
 */

BOOL __fastcall CDPACoTaskMem<unsigned short>::~CDPACoTaskMem<unsigned short>(struct _DPA **a1)
{
  BOOL result; // eax

  if ( *a1 )
    return CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(a1);
  return result;
}
