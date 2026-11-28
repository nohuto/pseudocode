/*
 * XREFs of ?GetDisplayNameOf@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x18038C5C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_RecycleBin_Leak@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180169CA2 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_RecycleBin_Leak@@@details@wil@@QEAAX_NW4R.c)
 *     ?UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z @ 0x18025B1C8 (-UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z.c)
 *     ?ValidateItem@CBitBucket@@CAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV?$unique_struct@UtagDELETEDITEM@@P6AXPEAU1@@Z$1?UnInitDeletedItem@@YAX0@Z$$T$0A@@wil@@@Z @ 0x18038D950 (-ValidateItem@CBitBucket@@CAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV-$unique_struct@UtagDELETEDITEM@@.c)
 *     ?_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18038EE88 (-_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_OriginalPath@CBitBucket@@CAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x18038FB94 (-_OriginalPath@CBitBucket@@CAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall CBitBucket::GetDisplayNameOf(
        CBitBucket *this,
        const struct _ITEMID_CHILD *a2,
        int a3,
        struct _STRRET *a4)
{
  int v8; // r15d
  LPVOID *v9; // rbx
  HRESULT v10; // ebx
  const WCHAR *v11; // rdi
  LPVOID *v12; // rdi
  struct tagDELETEDITEM *v14; // [rsp+38h] [rbp-28h] BYREF
  char v15; // [rsp+40h] [rbp-20h]
  LPCWSTR pszPath; // [rsp+48h] [rbp-18h] BYREF
  struct tagDELETEDITEM *v17; // [rsp+50h] [rbp-10h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_RecycleBin_Leak>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_RecycleBin_Leak>::GetImpl'::`2'::impl,
    1u);
  v17 = 0LL;
  v14 = 0LL;
  v15 = 1;
  v8 = CBitBucket::ValidateItem(a2, &v14);
  if ( v15 )
  {
    v9 = (LPVOID *)v17;
    v17 = v14;
    if ( v9 )
    {
      UnInitDeletedItem(v9);
      operator delete(v9);
    }
  }
  if ( (a3 & 0x8000) != 0 || v8 < 0 )
  {
    v10 = CBitBucket::_FolderFromIDList(
            (CBitBucket *)((char *)this - 8),
            a2,
            &GUID_000214e6_0000_0000_c000_000000000046,
            (void **)&pszPath);
    if ( v10 >= 0 )
    {
      v10 = (*(__int64 (__fastcall **)(LPCWSTR, const struct _ITEMID_CHILD *, _QWORD, struct _STRRET *))(*(_QWORD *)pszPath + 88LL))(
              pszPath,
              a2,
              a3 & 0xFFFFFFFE,
              a4);
      (*(void (__fastcall **)(LPCWSTR))(*(_QWORD *)pszPath + 16LL))(pszPath);
    }
  }
  else
  {
    pszPath = 0LL;
    v10 = CBitBucket::_OriginalPath(a2, (unsigned __int16 **)&pszPath);
    if ( v10 >= 0 )
    {
      v11 = (a3 & 1) != 0 ? PathFindFileNameW(pszPath) : pszPath;
      v10 = HideExtension(v11);
      if ( v10 >= 0 )
      {
        a4->uType = 0;
        v10 = SHStrDupW(v11, &a4->pOleStr);
      }
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&pszPath);
  }
  v12 = (LPVOID *)v17;
  v17 = 0LL;
  if ( v12 )
  {
    UnInitDeletedItem(v12);
    operator delete(v12);
  }
  return (unsigned int)v10;
}
