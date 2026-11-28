/*
 * XREFs of DRMIsWindowProtected @ 0x180168BF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall DRMIsWindowProtected(HWND hwnd, BOOL *pfProtected)
{
  if ( pfProtected )
    *pfProtected = 0;
  return -2147024769;
}
