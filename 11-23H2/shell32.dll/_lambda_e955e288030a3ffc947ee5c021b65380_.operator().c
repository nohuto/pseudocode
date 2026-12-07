/*
 * XREFs of ??R_lambda_e955e288030a3ffc947ee5c021b65380_@@QEBA@XZ
 * Callers:
 *     ?IShellItem_IsAdminShare@@YA_NPEAUIShellItem@@@Z
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1CItemAncestorIterator@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?Next@CItemAncestorIterator@@QEAA_NPEAPEAUIShellItem2@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     SHGetIDListFromObject
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall _lambda_e955e288030a3ffc947ee5c021b65380_::operator()(__int64 a1)
{
  int v2; // ebx
  struct IShellItem2Vtbl *lpVtbl; // rax
  int v4; // ebx
  unsigned __int64 v6; // rcx
  _WORD *v7; // [rsp+20h] [rbp-40h] BYREF
  struct IShellItem2 *v8; // [rsp+28h] [rbp-38h] BYREF
  int v9; // [rsp+30h] [rbp-30h] BYREF
  LPITEMIDLIST ppidl[2]; // [rsp+38h] [rbp-28h] BYREF
  __int64 v11; // [rsp+48h] [rbp-18h] BYREF

  v9 = SHGetIDListFromObject(**(IUnknown ***)a1, ppidl);
  v11 = 0LL;
  ppidl[1] = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
  if ( v9 >= 0 )
  {
    v9 = STORAGE_SHGetDesktopFolderWorker((__int64)&v11);
  }
  v8 = 0LL;
  v2 = 0;
  while ( 1 )
  {
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v8);
    if ( !CItemAncestorIterator::Next((CItemAncestorIterator *)&v9, &v8) )
    {
      break;
    }
    if ( ++v2 >= 3 )
    {
      v7 = 0LL;
      lpVtbl = v8->lpVtbl;
      v7 = 0LL;
      v4 = ((__int64 (__fastcall *)(struct IShellItem2 *, __int64, _WORD **))lpVtbl->GetDisplayName)(
             v8,
             2148007937LL,
             &v7);
      if ( v4 < 0 )
      {
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v7);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v8);
        CItemAncestorIterator::~CItemAncestorIterator((CItemAncestorIterator *)&v9);
        return (unsigned int)v4;
      }
      v6 = -1LL;
      do
      {
        ++v6;
      }
      while ( v7[v6] );
      if ( v6 > 1 && v7[v6 - 1] == 36 )
      {
        **(_BYTE **)(a1 + 8) = 1;
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v7);
      break;
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v8);
  CoTaskMemFree(ppidl[0]);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
  return 0LL;
}
