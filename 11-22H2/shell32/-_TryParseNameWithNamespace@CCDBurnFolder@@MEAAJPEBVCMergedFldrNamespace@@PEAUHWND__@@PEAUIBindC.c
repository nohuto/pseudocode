/*
 * XREFs of ?_TryParseNameWithNamespace@CCDBurnFolder@@MEAAJPEBVCMergedFldrNamespace@@PEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMID_CHILD@@@Z @ 0x1801C2B50
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_ParseNameWithRestriction@CCDBurnFolder@@AEAAJPEBGPEBVCMergedFldrNamespace@@PEAUHWND__@@PEAUIBindCtx@@0PEAPEAU_ITEMID_CHILD@@@Z @ 0x1801C2A14 (-_ParseNameWithRestriction@CCDBurnFolder@@AEAAJPEBGPEBVCMergedFldrNamespace@@PEAUHWND__@@PEAUIBi.c)
 *     ?_TryParseNameWithNamespace@CMergedFolder@@MEAAJPEBVCMergedFldrNamespace@@PEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMID_CHILD@@@Z @ 0x1801C5220 (-_TryParseNameWithNamespace@CMergedFolder@@MEAAJPEBVCMergedFldrNamespace@@PEAUHWND__@@PEAUIBindC.c)
 *     ?_RevokeSimpleParseBindCtx@CCDBurnFolder@@AEAAHPEAUIBindCtx@@PEAPEAUIFileSystemBindData@@@Z @ 0x18044E47C (-_RevokeSimpleParseBindCtx@CCDBurnFolder@@AEAAHPEAUIBindCtx@@PEAPEAUIFileSystemBindData@@@Z.c)
 */

__int64 __fastcall CCDBurnFolder::_TryParseNameWithNamespace(
        CCDBurnFolder *this,
        const struct CMergedFldrNamespace *a2,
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
  if ( IsEqualGUID((const GUID *)((char *)a2 + 8), &CLSID_CDBurn) )
    return (unsigned int)CCDBurnFolder::_ParseNameWithRestriction(this, v10, a2, v12, a4, a5, a6);
  if ( !CCDBurnFolder::_RevokeSimpleParseBindCtx(v11, a4, &v17) )
    return (unsigned int)CMergedFolder::_TryParseNameWithNamespace(this, a2, a3, a4, a5, a6);
  v15 = CCDBurnFolder::_ParseNameWithRestriction(this, v14, a2, a3, a4, a5, a6);
  ((void (__fastcall *)(struct IBindCtx *, const unsigned __int16 *, struct IFileSystemBindData *))a4->lpVtbl->RegisterObjectParam)(
    a4,
    L"File System Bind Data",
    v17);
  ((void (__fastcall *)(struct IFileSystemBindData *))v17->lpVtbl->Release)(v17);
  return v15;
}
