/*
 * XREFs of ?RestoreSemimaximizedState@@YAXPEAUtagWND@@PEBUtagCHECKPOINT@@@Z
 * Callers:
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 * Callees:
 *     ?IsSemiMaximized@@YA_NPEBUtagWND@@@Z
 *     ?UpdateDwmSnapArrangedInitiated@@YAXPEAUtagWND@@@Z
 *     _GetProp
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall RestoreSemimaximizedState(struct tagWND *a1, const struct tagCHECKPOINT *a2)
{
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x21) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 556);
  }
  if ( a2 != (const struct tagCHECKPOINT *)GetProp((__int64)a1, atomCheckpointProp, 1u) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 557);
  }
  if ( (*((_DWORD *)a2 + 12) & 8) != 0 )
  {
    *((_DWORD *)a1 + 80) |= 0x4000000u;
  }
  if ( (*((_DWORD *)a2 + 12) & 0x10) != 0 )
  {
    *((_DWORD *)a1 + 80) |= 0x8000000u;
  }
  if ( !IsSemiMaximized(a1) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 569);
  }
  UpdateDwmSnapArrangedInitiated(a1);
}
