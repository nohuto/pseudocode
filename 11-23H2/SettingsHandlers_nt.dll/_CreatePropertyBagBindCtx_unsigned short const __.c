/*
 * XREFs of ??$_CreatePropertyBagBindCtx@PEBG@@YAJPEAUIBindCtx@@PEBG1PEAPEAU0@@Z
 * Callers:
 *     ?GetRandomAccessStreamRatio@Personalization@SystemSettings@@YA?AV?$com_ptr_t@UIRandomAccessStream@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@PEBGUSize@Foundation@Windows@@PEAU567@0@Z
 *     _anonymous_namespace_::GetStreamRatio
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall _CreatePropertyBagBindCtx<unsigned short const *>(__int64 a1, void *a2, const WCHAR *a3, LPBC *a4)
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
    {
      goto LABEL_6;
    }
    BindCtx = PSPropertyBag_WriteStr((IPropertyBag *)ppv, L"ExplicitProgid", a3);
    if ( BindCtx >= 0 )
    {
      BindCtx = ((__int64 (__fastcall *)(LPBC, const wchar_t *, void *))(*a4)->lpVtbl->RegisterObjectParam)(
                  *a4,
                  L"SHBindCtxPropertyBag",
                  ppv);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    if ( BindCtx < 0 )
    {
LABEL_6:
      ((void (__fastcall *)(LPBC))(*a4)->lpVtbl->Release)(*a4);
      *a4 = 0LL;
    }
  }
  return (unsigned int)BindCtx;
}
