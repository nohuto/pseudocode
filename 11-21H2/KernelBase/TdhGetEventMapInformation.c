/*
 * XREFs of TdhGetEventMapInformation @ 0x1800A8070
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

TDHSTATUS __stdcall TdhGetEventMapInformation(
        PEVENT_RECORD pEvent,
        PWSTR pMapName,
        PEVENT_MAP_INFO pBuffer,
        ULONG *pBufferSize)
{
  return 1;
}
