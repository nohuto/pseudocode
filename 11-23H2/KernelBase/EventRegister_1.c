/*
 * XREFs of EventRegister_1 @ 0x18017F5A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

ULONG __stdcall EventRegister_1(
        LPCGUID ProviderId,
        PENABLECALLBACK EnableCallback,
        PVOID CallbackContext,
        PREGHANDLE RegHandle)
{
  RtlSetLastWin32Error(0x7Fu);
  return 127;
}
