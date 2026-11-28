/*
 * XREFs of ??R_lambda_575bad7dabccba58df5b635c3fda9d6c_@@QEAA@XZ @ 0x1802C5480
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_575bad7dabccba58df5b635c3fda9d6c_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1802CD320 (-Run@-$CTaskWrapper@V_lambda_575bad7dabccba58df5b635c3fda9d6c_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBE90 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$As@UISyncRootManagerPriv@@@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISyncRootManagerPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802C3090 (--$As@UISyncRootManagerPriv@@@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$C.c)
 */

// Hidden C++ exception states: #wind=8
__int64 _lambda_575bad7dabccba58df5b635c3fda9d6c_::operator()()
{
  int v0; // eax
  unsigned int v1; // ebx
  __int64 v2; // rbx
  __int64 (__fastcall *v3)(__int64, __int64 *); // rdi
  int v4; // eax
  int v5; // eax
  unsigned int i; // esi
  __int64 v7; // rbx
  int (__fastcall *v8)(__int64, _QWORD, GUID *, __int64 *); // rdi
  __int64 v9; // rbx
  int (__fastcall *v10)(__int64, __int64 *); // rdi
  LPVOID v11; // rbx
  int (__fastcall *v12)(LPVOID, __int64, _QWORD, __int64 *); // rdi
  unsigned int v14; // [rsp+38h] [rbp-29h] BYREF
  __int64 v15; // [rsp+40h] [rbp-21h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-19h] BYREF
  __int64 v17; // [rsp+50h] [rbp-11h] BYREF
  __int64 v18; // [rsp+58h] [rbp-9h] BYREF
  __int64 v19; // [rsp+60h] [rbp-1h]
  __int64 v20; // [rsp+68h] [rbp+7h]
  __int64 v21; // [rsp+70h] [rbp+Fh] BYREF
  __int64 v22; // [rsp+78h] [rbp+17h]
  __int64 v23; // [rsp+80h] [rbp+1Fh]
  int v24; // [rsp+88h] [rbp+27h] BYREF
  __int64 v25; // [rsp+90h] [rbp+2Fh] BYREF
  __int64 v26; // [rsp+98h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  ppv = 0LL;
  v25 = 0LL;
  v15 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v14 = 0;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  v0 = CoCreateInstance(&CLSID_SyncRootManager, 0LL, 1u, &GUID_692d40a4_efa1_4089_88f8_15fd6f5f8b64, &ppv);
  v1 = v0;
  if ( v0 < 0
    || (v0 = Microsoft::WRL::ComPtr<ISyncRootManager>::As<ISyncRootManagerPriv>(
               (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&ppv,
               &v25),
        v1 = v0,
        v0 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8AD,
      (int)"shell\\shell32\\lowdisk.cpp",
      (const char *)(unsigned int)v0);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
  }
  else
  {
    v2 = v25;
    v3 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v25 + 24LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
    v4 = v3(v2, &v15);
    v1 = v4;
    if ( v4 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v15 + 24LL))(v15, &v14);
      v1 = v5;
      if ( v5 >= 0 )
      {
        for ( i = 0; i < v14; ++i )
        {
          v7 = v15;
          v8 = *(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v15 + 32LL);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
          if ( v8(v7, i, &GUID_ca01c124_2769_4576_bf12_8a54ee671a86, &v17) >= 0 )
          {
            v9 = v17;
            v10 = *(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v17 + 24LL);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
            v19 = -1LL;
            v20 = -1LL;
            if ( v10(v9, &v18) >= 0 )
            {
              v11 = ppv;
              v12 = *(int (__fastcall **)(LPVOID, __int64, _QWORD, __int64 *))(*(_QWORD *)ppv + 136LL);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
              v22 = -1LL;
              v23 = -1LL;
              if ( v12(v11, v18, 0LL, &v21) >= 0 )
              {
                v26 = 0LL;
                v24 = 0;
                if ( (int)CfGetSyncRootInfoByPath(v21, 0LL, &v26, 8LL, &v24) >= 0 )
                {
                  SetStoragePolicySettings(1LL, v18);
                  SetStoragePolicySettings(7LL, v18);
                }
              }
            }
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
        v1 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x8AD,
          (int)"shell\\shell32\\lowdisk.cpp",
          (const char *)(unsigned int)v5);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8AD,
        (int)"shell\\shell32\\lowdisk.cpp",
        (const char *)(unsigned int)v4);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v25);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  return v1;
}
