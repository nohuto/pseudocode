/*
 * XREFs of SetupDefaultQueueCallbackW @ 0x18016DBD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

UINT __stdcall SetupDefaultQueueCallbackW(PVOID Context, UINT Notification, UINT_PTR Param1, UINT_PTR Param2)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
