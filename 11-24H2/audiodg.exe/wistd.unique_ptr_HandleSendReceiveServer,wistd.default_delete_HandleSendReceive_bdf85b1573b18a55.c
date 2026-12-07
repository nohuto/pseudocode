/*
 * XREFs of ??1?$unique_ptr@VHandleSendReceiveServer@@U?$default_delete@VHandleSendReceiveServer@@@wistd@@@wistd@@QEAA@XZ
 * Callers:
 *     _CCrossProcessBaseEndpoint_StaticControlData_V1_VolatileControlData_V0_ControlData_V1_::CCrossProcessBaseEndpoint_StaticControlData_V1_VolatileControlData_V0_ControlData_V1__::_1_::dtor$1
 *     _StartALPCHandleServer_::_1_::dtor$1
 * Callees:
 *     ?reset@?$unique_ptr@VHandleSendReceiveServer@@U?$default_delete@VHandleSendReceiveServer@@@wistd@@@wistd@@QEAAXPEAVHandleSendReceiveServer@@@Z
 */

__int64 __fastcall wistd::unique_ptr<HandleSendReceiveServer,wistd::default_delete<HandleSendReceiveServer>>::~unique_ptr<HandleSendReceiveServer,wistd::default_delete<HandleSendReceiveServer>>(
        __int64 (__fastcall ****a1)(_QWORD, __int64))
{
  return wistd::unique_ptr<HandleSendReceiveServer,wistd::default_delete<HandleSendReceiveServer>>::reset(a1, 0LL);
}
