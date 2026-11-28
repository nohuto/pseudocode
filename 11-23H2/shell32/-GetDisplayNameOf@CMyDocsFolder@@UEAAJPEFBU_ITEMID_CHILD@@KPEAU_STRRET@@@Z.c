/*
 * XREFs of ?GetDisplayNameOf@CMyDocsFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x18006FDE0
 * Callers:
 *     <none>
 * Callees:
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180090690 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097C20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetFolder@CMyDocsFolder@@AEAAJXZ @ 0x18043F124 (-_GetFolder@CMyDocsFolder@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMyDocsFolder::GetDisplayNameOf(
        CMyDocsFolder *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        struct _STRRET *a4)
{
  HRESULT Folder; // ebx
  const WCHAR *FileNameW; // rax
  PWSTR ppszPath; // [rsp+30h] [rbp-38h] BYREF

  if ( a2 && !(unsigned int)ILIsEmpty(a2) )
  {
    Folder = CMyDocsFolder::_GetFolder((CMyDocsFolder *)((char *)this - 8));
    if ( Folder >= 0 )
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, const struct _ITEMID_CHILD *, _QWORD, struct _STRRET *))(**((_QWORD **)this + 4) + 88LL))(
                             *((_QWORD *)this + 4),
                             a2,
                             a3,
                             a4);
  }
  else
  {
    ppszPath = 0LL;
    Folder = SHGetKnownFolderPath(&FOLDERID_Documents, 0x4000u, 0LL, &ppszPath);
    if ( Folder >= 0 )
    {
      if ( (a3 & 1) != 0 )
        FileNameW = PathFindFileNameW(ppszPath);
      else
        FileNameW = ppszPath;
      a4->uType = 0;
      Folder = SHStrDupW(FileNameW, &a4->pOleStr);
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&ppszPath);
  }
  return (unsigned int)Folder;
}
