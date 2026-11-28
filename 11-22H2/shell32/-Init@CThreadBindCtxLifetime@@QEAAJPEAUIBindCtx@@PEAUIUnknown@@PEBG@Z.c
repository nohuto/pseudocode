/*
 * XREFs of ?Init@CThreadBindCtxLifetime@@QEAAJPEAUIBindCtx@@PEAUIUnknown@@PEBG@Z @ 0x1800CCB28
 * Callers:
 *     TBCRegisterObjectParam @ 0x1800CCA2C (TBCRegisterObjectParam.c)
 * Callees:
 *     BindCtx_RegisterObjectParam_0 @ 0x1800CCB90 (BindCtx_RegisterObjectParam_0.c)
 */

HRESULT __fastcall CThreadBindCtxLifetime::Init(
        LPWSTR *this,
        struct IBindCtx *a2,
        struct IUnknown *a3,
        const unsigned __int16 *a4)
{
  HRESULT result; // eax

  result = SHStrDupW(a4, this + 3);
  if ( result >= 0 )
    return BindCtx_RegisterObjectParam_0(a2, a4, a3, this + 2);
  return result;
}
