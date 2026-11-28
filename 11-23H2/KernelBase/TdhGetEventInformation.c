/*
 * XREFs of TdhGetEventInformation @ 0x1800A0FD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

TDHSTATUS __stdcall TdhGetEventInformation(
        PEVENT_RECORD Event,
        ULONG TdhContextCount,
        PTDH_CONTEXT TdhContext,
        PTRACE_EVENT_INFO Buffer,
        PULONG BufferSize)
{
  return 1;
}
