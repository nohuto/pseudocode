/*
 * XREFs of ?EndKeyboardEventProcessingByInputService@KeyboardInputTelemetry@@SAXPEAUtagQMSG@@_N@Z
 * Callers:
 *     HandleDeferredInput
 * Callees:
 *     ?_UpdateTelemetryBuffer@KeyboardInputTelemetry@@AEAAX_NK@Z
 *     ?GetKeyboardInputLatency@KeyboardInputTelemetry@@CAK_K@Z
 *     ?LogHanging@KeyboardInputTelemetry@@CAXPEAUtagTHREADINFO@@_K@Z
 */

void __fastcall KeyboardInputTelemetry::EndKeyboardEventProcessingByInputService(struct tagQMSG *a1, char a2)
{
  __int64 v4; // rax
  struct tagTHREADINFO *v5; // rcx
  KeyboardInputTelemetry *v6; // rsi
  unsigned int ThreadId; // eax
  __int64 v8; // rcx
  unsigned __int8 v9; // bl
  unsigned int KeyboardInputLatency; // eax

  v4 = SGDGetUserSessionState(a1);
  v5 = (struct tagTHREADINFO *)*((_QWORD *)a1 + 13);
  v6 = (KeyboardInputTelemetry *)(v4 + 14168);
  if ( a2 )
  {
    KeyboardInputTelemetry::LogHanging(v5, *((_QWORD *)a1 + 16));
  }
  else
  {
    ThreadId = (unsigned int)PsGetThreadId(*(PETHREAD *)v5);
    v8 = *((_QWORD *)a1 + 17);
    if ( v8 )
    {
      if ( *((_DWORD *)v6 + 47) == ThreadId )
      {
        v9 = ((*((_DWORD *)a1 + 6) - 257) & 0xFFFFFFFB) == 0;
        KeyboardInputLatency = KeyboardInputTelemetry::GetKeyboardInputLatency(v8);
        KeyboardInputTelemetry::_UpdateTelemetryBuffer(v6, v9, KeyboardInputLatency);
      }
    }
  }
}
