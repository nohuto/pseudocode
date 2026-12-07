/*
 * XREFs of _lambda_0357219cf5d3270c567d0431a358e121_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0357219cf5d3270c567d0431a358e121___::Run
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     SHCreateItemFromIDList
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall lambda_0357219cf5d3270c567d0431a358e121_::operator()(__int64 a1)
{
  __int64 v2; // rbx
  int (__fastcall *v3)(__int64, unsigned __int16 *, GUID *, __int64 *); // rdi
  void *ppv; // [rsp+30h] [rbp-40h] BYREF
  __int64 v6; // [rsp+38h] [rbp-38h] BYREF
  __int64 v7; // [rsp+40h] [rbp-30h] BYREF
  unsigned __int16 *v8; // [rsp+48h] [rbp-28h] BYREF
  __int64 v9; // [rsp+50h] [rbp-20h]
  __int64 v10; // [rsp+58h] [rbp-18h]

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  if ( SHCreateItemFromIDList(*(LPCITEMIDLIST *)a1, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
  {
    v8 = 0LL;
    v9 = 0LL;
    v10 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
    v9 = -1LL;
    v10 = -1LL;
    if ( (int)GetFileSystemOrPlaceholderPath((struct IShellItem *)ppv, &v8) >= 0 )
    {
      v7 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v7);
      if ( (int)FECommon_CSyncRootManager_CreateInstance(
                  (__int64)&GUID_692d40a4_efa1_4089_88f8_15fd6f5f8b64,
                  (__int64)&v7) >= 0 )
      {
        v6 = 0LL;
        v2 = v7;
        v3 = *(int (__fastcall **)(__int64, unsigned __int16 *, GUID *, __int64 *))(*(_QWORD *)v7 + 48LL);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v6);
        if ( v3(v2, v8, &GUID_1b317651_e01a_4d23_bcf5_ec4db0fe6c84, &v6) >= 0 )
        {
          (*(void (__fastcall **)(__int64, void *))(*(_QWORD *)v6 + 72LL))(v6, ppv);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v6);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v7);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
  }
  SetEvent(*(HANDLE *)(*(_QWORD *)(a1 + 8) + 8LL));
  CoTaskMemFree(*(LPVOID *)a1);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  return 0LL;
}
