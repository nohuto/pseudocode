/*
 * XREFs of CloseProtectedHandle
 * Callers:
 *     _CloseDesktop
 *     _OpenDesktop
 *     _OpenThreadDesktop
 *     EditionOpenInputDesktopEntryPoint
 *     xxxCreateDesktopEx
 *     xxxResolveDesktop
 *     xxxResolveDesktopForWOW
 *     xxxRestoreCsrssThreadDesktop
 *     xxxSetCsrssThreadDesktop
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall CloseProtectedHandle(HANDLE Handle, KPROCESSOR_MODE a2)
{
  if ( !Handle )
  {
    return 0;
  }
  SetHandleFlag((__int64)Handle, 1LL, 0LL);
  return ObCloseHandle(Handle, a2);
}
