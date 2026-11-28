/*
 * XREFs of FaxRegisterRoutingExtensionW @ 0x180162850
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall FaxRegisterRoutingExtensionW(
        HANDLE FaxHandle,
        LPCWSTR ExtensionName,
        LPCWSTR FriendlyName,
        LPCWSTR ImageName,
        PFAX_ROUTING_INSTALLATION_CALLBACKW CallBack,
        LPVOID Context)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
