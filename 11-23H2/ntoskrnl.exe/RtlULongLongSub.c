/*
 * XREFs of RtlULongLongSub
 * Callers:
 *     IopAddCodeRegion
 *     IopFillTriageDumpDataBlocks
 *     KiAdjustTimer2DueTimes
 *     LdrpResSearchResourceInsideDirectory
 *     PopFxScheduleDeviceIdleTimer
 *     RtlCalculateUserShadowStackSizes
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlULongLongSub(ULONGLONG ullMinuend, ULONGLONG ullSubtrahend, ULONGLONG *pullResult)
{
  ULONGLONG v3; // r9

  if ( ullMinuend < ullSubtrahend )
  {
    v3 = -1LL;
  }
  else
  {
    v3 = ullMinuend - ullSubtrahend;
  }
  *pullResult = v3;
  return ullMinuend < ullSubtrahend ? 0xC0000095 : 0;
}
