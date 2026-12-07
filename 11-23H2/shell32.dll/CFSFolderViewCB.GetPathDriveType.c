/*
 * XREFs of ?GetPathDriveType@CFSFolderViewCB@@AEAAIXZ
 * Callers:
 *     ?OnGetEmptyText@CFSFolderViewCB@@AEAAJKHPEAG@Z
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFSFolderViewCB::GetPathDriveType(CFSFolderViewCB *this)
{
  UINT DriveTypeW; // ebx
  __int64 v2; // rdx
  LPCWSTR pszPath; // [rsp+30h] [rbp-18h] BYREF

  DriveTypeW = 0;
  pszPath = 0LL;
  if ( (*(int (__fastcall **)(_QWORD, _QWORD, __int64, LPCWSTR *))(**((_QWORD **)this + 11) + 112LL))(
         *((_QWORD *)this + 11),
         0LL,
         1LL,
         &pszPath) >= 0
    && !PathIsUNCW(pszPath) )
  {
    v2 = -1LL;
    do
    {
      ++v2;
    }
    while ( pszPath[v2] );
    if ( PathCchStripToRoot((PWSTR)pszPath, v2 + 1) >= 0 )
    {
      DriveTypeW = GetDriveTypeW(pszPath);
    }
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&pszPath);
  return DriveTypeW;
}
