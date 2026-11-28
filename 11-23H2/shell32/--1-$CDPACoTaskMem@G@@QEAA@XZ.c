/*
 * XREFs of ??1?$CDPACoTaskMem@G@@QEAA@XZ @ 0x180436074
 * Callers:
 *     _CAutoplayDeviceEventHandlerInfo::EnumHandlersForDevice_::_1_::dtor$0 @ 0x18043709D (_CAutoplayDeviceEventHandlerInfo--EnumHandlersForDevice_--_1_--dtor$0.c)
 *     _CAutoplayDeviceEventHandlerInfo::EnumHandlersForDevice_::_1_::dtor$1 @ 0x1804370A9 (_CAutoplayDeviceEventHandlerInfo--EnumHandlersForDevice_--_1_--dtor$1.c)
 *     _CAutoplayDeviceEventHandlerInfo::EnumHandlersForDevice_::_1_::dtor$2 @ 0x1804370B5 (_CAutoplayDeviceEventHandlerInfo--EnumHandlersForDevice_--_1_--dtor$2.c)
 *     _CAutoplayDeviceEventHandlerInfo::GetContainerDefaultHandler_::_1_::dtor$0 @ 0x180437524 (_CAutoplayDeviceEventHandlerInfo--GetContainerDefaultHandler_--_1_--dtor$0.c)
 *     _CAutoplayDeviceHandler::Initialize_::_1_::dtor$0 @ 0x18043884C (_CAutoplayDeviceHandler--Initialize_--_1_--dtor$0.c)
 *     _CAutoplayDeviceEventHandlerInfo::SetContainerDefaultHandler_::_1_::dtor$0 @ 0x18043AC4B (_CAutoplayDeviceEventHandlerInfo--SetContainerDefaultHandler_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x180436D70 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ.c)
 */

__int64 __fastcall CDPACoTaskMem<unsigned short>::~CDPACoTaskMem<unsigned short>(_QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy();
  return result;
}
