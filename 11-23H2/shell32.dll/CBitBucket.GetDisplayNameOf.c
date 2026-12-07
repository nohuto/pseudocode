/*
 * XREFs of ?GetDisplayNameOf@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z
 *     ?_OriginalPath@CBitBucket@@CAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z
 *     ?PathFindFileNameW@@YAPEAGPEAG@Z
 *     ?StringToStrRet@@YAJPEBGPEAU_STRRET@@@Z
 *     ?UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z
 *     ?ValidateItem@CBitBucket@@CAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV?$unique_struct@UtagDELETEDITEM@@P6AXPEAU1@@Z$1?UnInitDeletedItem@@YAX0@Z$$T$0A@@wil@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CBitBucket::GetDisplayNameOf(
        CBitBucket *this,
        const struct _ITEMID_CHILD *a2,
        int a3,
        struct _STRRET *a4)
{
  int v8; // r14d
  LPVOID *v9; // rbx
  void **v10; // rax
  int v11; // ebx
  const unsigned __int16 *v12; // rdi
  LPVOID *v13; // rdi
  struct tagDELETEDITEM *v15; // [rsp+38h] [rbp-28h] BYREF
  char v16; // [rsp+40h] [rbp-20h]
  LPCWSTR pszPath; // [rsp+48h] [rbp-18h] BYREF
  struct tagDELETEDITEM *v18; // [rsp+50h] [rbp-10h]

  v18 = 0LL;
  v15 = 0LL;
  v16 = 1;
  v8 = CBitBucket::ValidateItem((unsigned __int16 *)a2, &v15);
  if ( v16 )
  {
    v9 = (LPVOID *)v18;
    v18 = v15;
    if ( v9 )
    {
      UnInitDeletedItem(v9);
      operator delete(v9);
    }
  }
  if ( (a3 & 0x8000) != 0 || v8 < 0 )
  {
    v11 = CBitBucket::_FolderFromIDList(
            (CBitBucket *)((char *)this - 8),
            a2,
            &GUID_000214e6_0000_0000_c000_000000000046,
            (void **)&pszPath);
    if ( v11 >= 0 )
    {
      v11 = (*(__int64 (__fastcall **)(LPCWSTR, const struct _ITEMID_CHILD *, _QWORD, struct _STRRET *))(*(_QWORD *)pszPath + 88LL))(
              pszPath,
              a2,
              a3 & 0xFFFFFFFE,
              a4);
      (*(void (__fastcall **)(LPCWSTR))(*(_QWORD *)pszPath + 16LL))(pszPath);
    }
  }
  else
  {
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pszPath);
    v10 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator&((void **)&pszPath);
    v11 = CBitBucket::_OriginalPath(a2, (char **)v10);
    if ( v11 >= 0 )
    {
      v12 = (a3 & 1) != 0 ? PathFindFileNameW(pszPath) : pszPath;
      v11 = HideExtension((__int64)v12);
      if ( v11 >= 0 )
      {
        v11 = StringToStrRet(v12, a4);
      }
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&pszPath);
  }
  v13 = (LPVOID *)v18;
  v18 = 0LL;
  if ( v13 )
  {
    UnInitDeletedItem(v13);
    operator delete(v13);
  }
  return (unsigned int)v11;
}
