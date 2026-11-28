/*
 * XREFs of ??$_BindCtx_SetValue@U_GUID@@@@YAJPEAUIBindCtx@@PEBGU_GUID@@@Z @ 0x18038E508
 * Callers:
 *     SHILAliasTranslate @ 0x1800C6AA0 (SHILAliasTranslate.c)
 * Callees:
 *     ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180024748 (-GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall _BindCtx_SetValue<_GUID>(struct IBindCtx *a1, __int64 a2, const GUID *a3)
{
  HRESULT v5; // ebx
  void *ppv; // [rsp+20h] [rbp-18h] BYREF

  if ( a1 )
  {
    if ( (int)GetObjectFromBindCtx(a1, L"SHBindCtxPropertyBag", &GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppv) >= 0
      || (v5 = PSCreateMemoryPropertyStore(&GUID_55272a00_42cb_11ce_8135_00aa004bb851, &ppv), v5 >= 0)
      && (v5 = ((__int64 (__fastcall *)(struct IBindCtx *, const unsigned __int16 *, void *))a1->lpVtbl->RegisterObjectParam)(
                 a1,
                 L"SHBindCtxPropertyBag",
                 ppv),
          v5 >= 0) )
    {
      v5 = PSPropertyBag_WriteGUID((IPropertyBag *)ppv, L"RegFolderDelegateCLSID", a3);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v5;
}
