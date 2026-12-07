/*
 * XREFs of HideAutorunCursor
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     FindTimer
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     zzzUpdateCursorImage
 */

void HideAutorunCursor()
{
  _BYTE v0[4]; // [rsp+30h] [rbp-18h] BYREF
  int v1; // [rsp+34h] [rbp-14h]

  FindTimer(0LL, gtmridAutorunCursor, 4u, 1, 0LL);
  gtmridAutorunCursor = 0LL;
  if ( gptiCurrent != gptiRit )
  {
    v1 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 934);
  }
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v0);
  zzzUpdateCursorImage();
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v0);
}
