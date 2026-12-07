/*
 * XREFs of ?_ParseNameWithRestriction@CCDBurnFolder@@AEAAJPEBGPEBVCMergedFldrNamespace@@PEAUHWND__@@PEAUIBindCtx@@0PEAPEAU_ITEMID_CHILD@@@Z
 * Callers:
 *     ?_TryParseNameWithNamespace@CCDBurnFolder@@MEAAJPEBVCMergedFldrNamespace@@PEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMID_CHILD@@@Z
 * Callees:
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z
 *     ?_TryParseNameWithNamespace@CMergedFolder@@MEAAJPEBVCMergedFldrNamespace@@PEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMID_CHILD@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     BindCtx_AddObjectParam_10
 */

__int64 __fastcall CCDBurnFolder::_ParseNameWithRestriction(
        CCDBurnFolder *this,
        const unsigned __int16 *a2,
        struct IShellFolder **a3,
        HWND a4,
        struct IBindCtx *a5,
        unsigned __int16 *a6,
        struct _ITEMID_CHILD **a7)
{
  __int64 v10; // rdx
  CDummyUnknown *v11; // r8
  int v12; // ebx
  LPBC ppbc; // [rsp+30h] [rbp-38h] BYREF

  ppbc = a5;
  *a7 = 0LL;
  if ( a5 )
  {
    ((void (__fastcall *)(struct IBindCtx *, const unsigned __int16 *))a5->lpVtbl->AddRef)(a5, a2);
  }
  else
  {
    v12 = CreateBindCtx(0, &ppbc);
    if ( v12 < 0 )
    {
      goto LABEL_6;
    }
  }
  v12 = BindCtx_AddObjectParam_10((__int64)ppbc, v10, v11);
  if ( v12 < 0 )
  {
    SafeRelease<IBindCtx>((__int64 *)&ppbc);
    return (unsigned int)v12;
  }
LABEL_6:
  if ( v12 >= 0 )
  {
    v12 = CMergedFolder::_TryParseNameWithNamespace(this, a3, a4, ppbc, a6, a7);
    if ( a5 )
    {
      ((void (__fastcall *)(struct IBindCtx *, const wchar_t *))a5->lpVtbl->RevokeObjectParam)(
        a5,
        L"Don't Force Create");
    }
    ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
  }
  return (unsigned int)v12;
}
