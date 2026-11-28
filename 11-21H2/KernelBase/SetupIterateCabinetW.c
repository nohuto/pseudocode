/*
 * XREFs of SetupIterateCabinetW @ 0x18016EBC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetupIterateCabinetW(PCWSTR CabinetFile, DWORD Reserved, PSP_FILE_CALLBACK_W MsgHandler, PVOID Context)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
