/*
 * XREFs of EvtSubscribe @ 0x1801A7660
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

EVT_HANDLE __stdcall EvtSubscribe(
        EVT_HANDLE Session,
        HANDLE SignalEvent,
        LPCWSTR ChannelPath,
        LPCWSTR Query,
        EVT_HANDLE Bookmark,
        PVOID Context,
        EVT_SUBSCRIBE_CALLBACK Callback,
        DWORD Flags)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
