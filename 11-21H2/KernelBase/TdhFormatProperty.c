/*
 * XREFs of TdhFormatProperty @ 0x1800A8050
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

TDHSTATUS __stdcall TdhFormatProperty(
        PTRACE_EVENT_INFO EventInfo,
        PEVENT_MAP_INFO MapInfo,
        ULONG PointerSize,
        USHORT PropertyInType,
        USHORT PropertyOutType,
        USHORT PropertyLength,
        USHORT UserDataLength,
        PBYTE UserData,
        PULONG BufferSize,
        PWCHAR Buffer,
        PUSHORT UserDataConsumed)
{
  return 1;
}
