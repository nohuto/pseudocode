/*
 * XREFs of EventWrite_0 @ 0x1801523B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

ULONG __stdcall EventWrite_0(
        REGHANDLE RegHandle,
        PCEVENT_DESCRIPTOR EventDescriptor,
        ULONG UserDataCount,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  RtlSetLastWin32Error(0x7Fu);
  return 127;
}
