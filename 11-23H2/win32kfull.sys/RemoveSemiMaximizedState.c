/*
 * XREFs of ?RemoveSemiMaximizedState@@YAXPEAUtagWND@@@Z
 * Callers:
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 *     xxxAddFullScreen
 * Callees:
 *     ?HasMaximizedState@@YA_NPEBUtagWND@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     SetOrClrWF
 */

void __fastcall RemoveSemiMaximizedState(struct tagWND *a1)
{
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x20) == 0 && !HasMaximizedState(a1) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 539);
  }
  *((_DWORD *)a1 + 80) &= 0xF3FFFFFF;
  SetOrClrWF(0, a1, 0xD910u, 1);
}
