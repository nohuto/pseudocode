/*
 * XREFs of SHCoCreateInstance @ 0x18007A330
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B382C @ 0x1800B382C (sub_1800B382C.c)
 */

HRESULT __stdcall SHCoCreateInstance(
        PCWSTR pszCLSID,
        const CLSID *pclsid,
        IUnknown *pUnkOuter,
        const IID *const riid,
        void **ppv)
{
  if ( (unsigned __int8)sub_1800B382C() )
    return SHCoCreateInstanceWorker(pszCLSID, pclsid, pUnkOuter, riid, ppv);
  else
    return -2147024769;
}
