/*
 * XREFs of ?_TryParseNameWithNamespace@CCDBurnFolder@@MEAAJPEBVCMergedFldrNamespace@@PEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMID_CHILD@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_ParseNameWithRestriction@CCDBurnFolder@@AEAAJPEBGPEBVCMergedFldrNamespace@@PEAUHWND__@@PEAUIBindCtx@@0PEAPEAU_ITEMID_CHILD@@@Z
 *     ?_RevokeSimpleParseBindCtx@CCDBurnFolder@@AEAAHPEAUIBindCtx@@PEAPEAUIFileSystemBindData@@@Z
 *     ?_TryParseNameWithNamespace@CMergedFolder@@MEAAJPEBVCMergedFldrNamespace@@PEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMID_CHILD@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
 */

__int64 __fastcall CCDBurnFolder::_TryParseNameWithNamespace(
        CCDBurnFolder *this,
        struct IShellFolder **a2,
        HWND a3,
        struct IBindCtx *a4,
        unsigned __int16 *a5,
        struct _ITEMID_CHILD **a6)
{
  const unsigned __int16 *v10; // rdx
  CCDBurnFolder *v11; // rcx
  HWND v12; // r8
  const unsigned __int16 *v14; // rdx
  unsigned int v15; // edi
  struct IFileSystemBindData *v17; // [rsp+40h] [rbp-38h] BYREF

  *a6 = 0LL;
  if ( IsEqualGUID(a2 + 1, &CLSID_CDBurn) )
  {
    return (unsigned int)CCDBurnFolder::_ParseNameWithRestriction(this, v10, a2, v12, a4, a5, a6);
  }
  if ( !(unsigned int)CCDBurnFolder::_RevokeSimpleParseBindCtx(v11, a4, &v17) )
  {
    return (unsigned int)CMergedFolder::_TryParseNameWithNamespace(this, a2, a3, a4, a5, a6);
  }
  v15 = CCDBurnFolder::_ParseNameWithRestriction(this, v14, a2, a3, a4, a5, a6);
  ((void (__fastcall *)(struct IBindCtx *, const unsigned __int16 *, struct IFileSystemBindData *))a4->lpVtbl->RegisterObjectParam)(
    a4,
    L"File System Bind Data",
    v17);
  ((void (__fastcall *)(struct IFileSystemBindData *))v17->lpVtbl->Release)(v17);
  return v15;
}
