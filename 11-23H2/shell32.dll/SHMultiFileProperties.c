/*
 * XREFs of SHMultiFileProperties
 * Callers:
 *     <none>
 * Callees:
 *     SHLaunchPropSheet
 */

HRESULT __stdcall SHMultiFileProperties(IDataObject *pdtobj, DWORD dwFlags)
{
  return SHLaunchPropSheet((IUnknown *)pdtobj, 0LL, (__int128 *)&CLSID_ShellFileDefExt);
}
