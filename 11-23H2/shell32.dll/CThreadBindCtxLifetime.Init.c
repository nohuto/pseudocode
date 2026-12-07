/*
 * XREFs of ?Init@CThreadBindCtxLifetime@@QEAAJPEAUIBindCtx@@PEAUIUnknown@@PEBG@Z
 * Callers:
 *     TBCRegisterObjectParam
 * Callees:
 *     BindCtx_RegisterObjectParam_0
 */

HRESULT __fastcall CThreadBindCtxLifetime::Init(
        CThreadBindCtxLifetime *this,
        struct IBindCtx *a2,
        struct IUnknown *a3,
        const unsigned __int16 *a4)
{
  HRESULT result; // eax

  result = SHStrDupW(a4, (LPWSTR *)this + 3);
  if ( result >= 0 )
  {
    return BindCtx_RegisterObjectParam_0(a2, (__int64)a4, (__int64)a3, (LPBC *)this + 2);
  }
  return result;
}
