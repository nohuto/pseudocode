/*
 * XREFs of ?RegisterBackgroundExecution@MsaWindowManagerImpl@@UEAAJXZ @ 0x1802C52A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180092FC0 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     SHGetUserSid @ 0x1803F465C (SHGetUserSid.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall MsaWindowManagerImpl::RegisterBackgroundExecution(MsaWindowManagerImpl *this)
{
  HRESULT v2; // eax
  unsigned __int32 v3; // ebx
  __int64 v4; // rdx
  LPVOID v5; // rbx
  __int64 (__fastcall *v6)(LPVOID, SID *, GUID *, __int64 *); // rdi
  __int64 v7; // rcx
  __int64 (__fastcall *v8)(char *, __int64 *); // rbx
  __int64 v10; // [rsp+30h] [rbp-30h] BYREF
  __int64 v11; // [rsp+38h] [rbp-28h]
  __int64 v12; // [rsp+40h] [rbp-20h]
  __int64 v13; // [rsp+48h] [rbp-18h] BYREF
  __int64 v14; // [rsp+50h] [rbp-10h]
  __int64 v15; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  int v17; // [rsp+98h] [rbp+38h] BYREF
  __int64 v18; // [rsp+A0h] [rbp+40h] BYREF
  LPVOID ppv; // [rsp+A8h] [rbp+48h] BYREF

  ppv = 0LL;
  v18 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&ppv);
  v2 = CoCreateInstance(&CLSID_ShellServiceHost, 0LL, 4u, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &ppv);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v5 = ppv;
    v6 = *(__int64 (__fastcall **)(LPVOID, SID *, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    v2 = v6(v5, &SID_BackgroundAccessManagerService, &GUID_428d4ddd_3462_43df_9395_1eff13ae7a4b, &v18);
    v3 = v2;
    if ( v2 >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v13);
      v14 = -1LL;
      v15 = -1LL;
      v2 = SHGetUserSid(v7, &v13);
      v3 = v2;
      if ( v2 >= 0 )
      {
        v8 = *(__int64 (__fastcall **)(char *, __int64 *))(*((_QWORD *)this - 14) + 40LL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
        v11 = -1LL;
        v12 = -1LL;
        v2 = v8((char *)this - 112, &v10);
        v3 = v2;
        if ( v2 >= 0 )
        {
          if ( (*(unsigned int (__fastcall **)(__int64, __int64, __int64, int *))(*(_QWORD *)v18 + 40LL))(
                 v18,
                 v13,
                 v10,
                 &v17) == -2147024894 )
          {
            v2 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v18 + 88LL))(v18, v13, v10);
            v3 = v2;
            if ( v2 < 0 )
            {
              v4 = 103LL;
              goto LABEL_16;
            }
            v2 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, int *))(*(_QWORD *)v18 + 40LL))(
                   v18,
                   v13,
                   v10,
                   &v17);
            v3 = v2;
            if ( v2 < 0 )
            {
              v4 = 106LL;
              goto LABEL_16;
            }
            v17 |= 2u;
            v2 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v18 + 48LL))(v18, v13, v10);
            v3 = v2;
            if ( v2 < 0 )
            {
              v4 = 110LL;
              goto LABEL_16;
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
LABEL_16:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v4,
    (int)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
    (const char *)(unsigned int)v2);
LABEL_18:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v13);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&ppv);
  return v3;
}
