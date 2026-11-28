/*
 * XREFs of EventWriteEx_0 @ 0x18017F630
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

ULONG __stdcall EventWriteEx_0(
        REGHANDLE RegHandle,
        PCEVENT_DESCRIPTOR EventDescriptor,
        ULONG64 Filter,
        ULONG Flags,
        LPCGUID ActivityId,
        LPCGUID RelatedActivityId,
        ULONG UserDataCount,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  RtlSetLastWin32Error(0x7Fu);
  return 127;
}
