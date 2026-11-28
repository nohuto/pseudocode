/*
 * XREFs of WSCDeinstallProvider32 @ 0x180199950
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall WSCDeinstallProvider32(LPGUID lpProviderId, LPINT lpErrno)
{
  *lpErrno = 10014;
  return -1;
}
