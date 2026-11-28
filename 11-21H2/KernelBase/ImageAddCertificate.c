/*
 * XREFs of ImageAddCertificate @ 0x180166180
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall ImageAddCertificate(HANDLE FileHandle, LPWIN_CERTIFICATE Certificate, PDWORD Index)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
