/*
 * XREFs of ?SHCreateStringBindCtx@@YAJPEAUIBindCtx@@PEBG1PEAPEAU1@@Z @ 0x18012E328
 * Callers:
 *     _anonymous_namespace_::GetRandomAccessStreamRatio @ 0x18012C908 (_anonymous_namespace_--GetRandomAccessStreamRatio.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SHCreateStringBindCtx(
        struct IBindCtx *a1,
        unsigned __int16 *a2,
        const WCHAR *a3,
        struct IBindCtx **a4)
{
  HRESULT BindCtx; // ebx
  void *ppv; // [rsp+38h] [rbp+10h] BYREF

  ppv = a2;
  *a4 = 0LL;
  BindCtx = CreateBindCtx(0, a4);
  if ( BindCtx >= 0 )
  {
    ppv = 0LL;
    BindCtx = PSCreateMemoryPropertyStore(&GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppv);
    if ( BindCtx < 0 )
      goto LABEL_6;
    BindCtx = PSPropertyBag_WriteStr((IPropertyBag *)ppv, L"ExplicitProgid", a3);
    if ( BindCtx >= 0 )
      BindCtx = ((__int64 (__fastcall *)(_QWORD, const wchar_t *, void *))(*a4)->RegisterObjectParam)(
                  *a4,
                  L"SHBindCtxPropertyBag",
                  ppv);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    if ( BindCtx < 0 )
    {
LABEL_6:
      ((void (__fastcall *)(_QWORD))(*a4)->Release)(*a4);
      *a4 = 0LL;
    }
  }
  return (unsigned int)BindCtx;
}
