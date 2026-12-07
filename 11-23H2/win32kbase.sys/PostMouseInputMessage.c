/*
 * XREFs of PostMouseInputMessage
 * Callers:
 *     NtMITPostMouseInputMessage
 * Callees:
 *     ?IsInputThread@CInputThreadBase@@QEBA_NXZ
 *     ?PostMouseInputMessage@CMouseProcessor@@QEAA_N_KW4_POST_MOUSE_INPUT_MESSAGE_OPTIONS@@PEAXPEAU_mouseCursorEvent@@@Z
 *     _anonymous_namespace_::GetMouseProcessor
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

bool __fastcall PostMouseInputMessage(__int64 a1, unsigned int a2, void *a3, struct _mouseCursorEvent *a4)
{
  __int64 v8; // rcx
  __int64 MouseProcessor; // rax
  bool v10; // zf
  int v11; // eax

  if ( !CInputThreadBase::IsInputThread((CInputThreadBase *)gpInputThread) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1512);
  }
  MouseProcessor = anonymous_namespace_::GetMouseProcessor(v8);
  if ( !MouseProcessor
    || (v10 = CMouseProcessor::PostMouseInputMessage(MouseProcessor, a1, a2, a3, a4) == 0, v11 = 0, v10) )
  {
    v11 = -1073741823;
  }
  return v11 != 0;
}
