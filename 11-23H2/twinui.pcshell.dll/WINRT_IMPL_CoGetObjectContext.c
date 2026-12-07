/*
 * XREFs of WINRT_IMPL_CoGetObjectContext
 * Callers:
 *     ??0resume_apartment_context@impl@winrt@@QEAA@XZ
 *     ?resume_apartment@impl@winrt@@YA@AEBUresume_apartment_context@12@U?$coroutine_handle@X@experimental@std@@PEAH@Z
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall WINRT_IMPL_CoGetObjectContext(const IID *const riid, LPVOID *ppv)
{
  return CoGetObjectContext(riid, ppv);
}
