/*
 * XREFs of ??1CEventInformation@TdhTools@Performance@@QEAA@XZ @ 0x18012E3BC
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x180046A4C (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x18026F428 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 *     _Microsoft::Diagnostics::ETWConsumer::EtwEventCallback_::_1_::dtor$3 @ 0x18030CEF4 (_Microsoft--Diagnostics--ETWConsumer--EtwEventCallback_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::EtwEventCallback_::_1_::dtor$1 @ 0x180327D2D (_Microsoft--Diagnostics--AgentETWConsumer--EtwEventCallback_--_1_--dtor$1.c)
 * Callees:
 *     ??_V@YAXPEAX@Z @ 0x180179BFC (--_V@YAXPEAX@Z.c)
 */

void __fastcall Performance::TdhTools::CEventInformation::~CEventInformation(
        Performance::TdhTools::CEventInformation *this)
{
  void *v1; // rcx

  v1 = (void *)*((_QWORD *)this + 7);
  if ( v1 )
    operator delete[](v1);
}
