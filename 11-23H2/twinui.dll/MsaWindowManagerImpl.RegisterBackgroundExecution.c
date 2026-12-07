/*
 * XREFs of ?RegisterBackgroundExecution@MsaWindowManagerImpl@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     SHGetUserSid
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall MsaWindowManagerImpl::RegisterBackgroundExecution(MsaWindowManagerImpl *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdx
  LPVOID v5; // rbx
  __int64 (__fastcall *v6)(LPVOID, SID *, GUID *, __int64 *); // rdi
  void *v7; // rcx
  DWORD v8; // r8d
  __int64 (__fastcall *v9)(char *, __int64 *); // rbx
  __int64 v11; // [rsp+30h] [rbp-30h] BYREF
  __int64 v12; // [rsp+38h] [rbp-28h]
  __int64 v13; // [rsp+40h] [rbp-20h]
  LPWSTR v14; // [rsp+48h] [rbp-18h] BYREF
  __int64 v15; // [rsp+50h] [rbp-10h]
  __int64 v16; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  int v18; // [rsp+98h] [rbp+38h] BYREF
  __int64 v19; // [rsp+A0h] [rbp+40h] BYREF
  LPVOID ppv; // [rsp+A8h] [rbp+48h] BYREF

  ppv = 0LL;
  v19 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&ppv);
  v2 = CoCreateInstance(&CLSID_ShellServiceHost, 0LL, 4u, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &ppv);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v5 = ppv;
    v6 = *(__int64 (__fastcall **)(LPVOID, SID *, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    v2 = v6(v5, &SID_BackgroundAccessManagerService, &GUID_428d4ddd_3462_43df_9395_1eff13ae7a4b, &v19);
    v3 = v2;
    if ( v2 >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v14);
      v15 = -1LL;
      v16 = -1LL;
      v2 = SHGetUserSid(v7, &v14, v8);
      v3 = v2;
      if ( v2 >= 0 )
      {
        v9 = *(__int64 (__fastcall **)(char *, __int64 *))(*((_QWORD *)this - 14) + 40LL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
        v12 = -1LL;
        v13 = -1LL;
        v2 = v9((char *)this - 112, &v11);
        v3 = v2;
        if ( v2 >= 0 )
        {
          if ( (*(unsigned int (__fastcall **)(__int64, LPWSTR, __int64, int *))(*(_QWORD *)v19 + 40LL))(
                 v19,
                 v14,
                 v11,
                 &v18) == -2147024894 )
          {
            v2 = (*(__int64 (__fastcall **)(__int64, LPWSTR, __int64))(*(_QWORD *)v19 + 88LL))(v19, v14, v11);
            v3 = v2;
            if ( v2 < 0 )
            {
              v4 = 103LL;
              goto LABEL_5;
            }
            v2 = (*(__int64 (__fastcall **)(__int64, LPWSTR, __int64, int *))(*(_QWORD *)v19 + 40LL))(
                   v19,
                   v14,
                   v11,
                   &v18);
            v3 = v2;
            if ( v2 < 0 )
            {
              v4 = 106LL;
              goto LABEL_5;
            }
            v18 |= 2u;
            v2 = (*(__int64 (__fastcall **)(__int64, LPWSTR, __int64))(*(_QWORD *)v19 + 48LL))(v19, v14, v11);
            v3 = v2;
            if ( v2 < 0 )
            {
              v4 = 110LL;
              goto LABEL_5;
            }
          }
          v3 = 0;
          goto LABEL_18;
        }
        v4 = 93LL;
      }
      else
      {
        v4 = 92LL;
      }
    }
    else
    {
      v4 = 91LL;
    }
  }
  else
  {
    v4 = 89LL;
  }
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v4,
    (__int64)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
    (const char *)(unsigned int)v2);
LABEL_18:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v14);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&ppv);
  return v3;
}
