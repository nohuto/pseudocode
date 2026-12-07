/*
 * XREFs of ?ResolveIdToMessage@BufferedMouseInputList@CMouseProcessor@@QEAAPEAUMouseInputMessage@2@_K@Z
 * Callers:
 *     ?PostMouseInputMessage@CMouseProcessor@@QEAA_N_KW4_POST_MOUSE_INPUT_MESSAGE_OPTIONS@@PEAXPEAU_mouseCursorEvent@@@Z
 * Callees:
 *     ??_GMouseInputMessage@CMouseProcessor@@QEAAPEAXI@Z
 *     ?DequeueUserModeInput@Mouse@InputTraceLogging@@SAX_KPEBVCInputDest@@@Z
 *     ?DropAllMouseInput@BufferedMouseInputList@CMouseProcessor@@QEAAXXZ
 *     ?IsInputThread@CInputThreadBase@@QEBA_NXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

struct CMouseProcessor::MouseInputMessage *__fastcall CMouseProcessor::BufferedMouseInputList::ResolveIdToMessage(
        CMouseProcessor::BufferedMouseInputList *this,
        __int64 a2)
{
  _QWORD *v4; // rax
  CMouseProcessor::MouseInputMessage *v5; // rbx
  __int64 v7; // rcx

  if ( !CInputThreadBase::IsInputThread((CInputThreadBase *)gpInputThread) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7054);
  }
  v4 = (_QWORD *)((char *)this + 8);
  v5 = (CMouseProcessor::MouseInputMessage *)*((_QWORD *)this + 1);
  if ( v5 == (CMouseProcessor::BufferedMouseInputList *)((char *)this + 8) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7058);
    return 0LL;
  }
  else
  {
    if ( *((_QWORD **)v5 + 1) != v4
      || (v7 = *(_QWORD *)v5, *(CMouseProcessor::MouseInputMessage **)(*(_QWORD *)v5 + 8LL) != v5) )
    {
      __fastfail(3u);
    }
    *v4 = v7;
    *(_QWORD *)(v7 + 8) = v4;
    if ( *((_QWORD *)v5 + 2) != a2 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7083);
      CMouseProcessor::MouseInputMessage::`scalar deleting destructor'(v5);
      CMouseProcessor::BufferedMouseInputList::DropAllMouseInput(this);
      v5 = 0LL;
    }
    InputTraceLogging::Mouse::DequeueUserModeInput(
      a2,
      (const struct CInputDest *)(((unsigned __int64)v5 + 24) & -(__int64)(v5 != 0LL)),
      (__int64)v5 + 24);
    return v5;
  }
}
