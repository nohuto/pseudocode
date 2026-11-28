/*
 * XREFs of ?TryDisplayNameAsResource@@YAJPEAUNewMenuEntry@@PEBGPEAPEAG@Z @ 0x18000E6F0
 * Callers:
 *     ?GetShellNewInfoFromStateRepository@@YAJPEAUNewMenuEntry@@PEAUNEWOBJECTINFO@@PEA_N@Z @ 0x18000E570 (-GetShellNewInfoFromStateRepository@@YAJPEAUNewMenuEntry@@PEAUNEWOBJECTINFO@@PEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall TryDisplayNameAsResource(struct NewMenuEntry *a1, const unsigned __int16 *a2, unsigned __int16 **a3)
{
  HRESULT v6; // eax
  unsigned int v7; // ebx
  LPVOID v8; // rbx
  __int64 (__fastcall *v9)(LPVOID, GUID *, _QWORD); // rdi
  int v10; // eax
  __int64 (__fastcall ***v11)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v12)(_QWORD, GUID *, __int64 *); // rdi
  int v13; // eax
  __int64 v14; // rbx
  int (__fastcall *v15)(__int64, const unsigned __int16 *, _QWORD); // rdi
  __int64 (__fastcall ***v16)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v17)(_QWORD, GUID *, __int64 *); // rdi
  int v18; // eax
  __int64 v19; // rbx
  __int64 (__fastcall *v20)(__int64, unsigned __int16 **); // rdi
  unsigned __int16 *v21; // rax
  __int64 v23; // rdx
  __int64 v24; // rdx
  LPVOID v25; // rbx
  __int64 (__fastcall *v26)(LPVOID, GUID *, __int64 *); // rdi
  int v27; // eax
  __int64 (__fastcall ***v28)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v29)(_QWORD, GUID *, __int64 *); // rdi
  unsigned __int16 *v30; // rax
  int ppv; // [rsp+20h] [rbp-60h]
  __int64 v32; // [rsp+30h] [rbp-50h] BYREF
  LPVOID v33; // [rsp+38h] [rbp-48h] BYREF
  unsigned __int16 *v34; // [rsp+40h] [rbp-40h] BYREF
  __int64 v35; // [rsp+48h] [rbp-38h]
  __int64 v36; // [rsp+50h] [rbp-30h]
  __int64 (__fastcall ***v37)(_QWORD, GUID *, __int64 *); // [rsp+58h] [rbp-28h] BYREF
  __int64 (__fastcall ***v38)(_QWORD, GUID *, __int64 *); // [rsp+60h] [rbp-20h] BYREF
  __int64 v39; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  *a3 = 0LL;
  v33 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v33);
  v6 = CoCreateInstance(
         &GUID_dbce7e40_7345_439d_b12c_114a11819a09,
         0LL,
         1u,
         &GUID_130a2f65_2be7_4309_9a58_a9052ff2b61c,
         &v33);
  v7 = v6;
  if ( v6 < 0 )
  {
    v23 = 308LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v23,
      (unsigned int)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)(unsigned int)v6,
      ppv);
    goto LABEL_13;
  }
  v6 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v33 + 40LL))(v33, *((_QWORD *)a1 + 8));
  v7 = v6;
  if ( v6 < 0 )
  {
    v23 = 309LL;
    goto LABEL_16;
  }
  v37 = 0LL;
  v8 = v33;
  v9 = *(__int64 (__fastcall **)(LPVOID, GUID *, _QWORD))(*(_QWORD *)v33 + 56LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(&v37);
  v10 = v9(v8, &GUID_6e21e72b_b9b0_42ae_a686_983cf784edcd, &v37);
  v7 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x139,
      (unsigned int)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)(unsigned int)v10,
      ppv);
    goto LABEL_12;
  }
  v39 = 0LL;
  v11 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v37;
  v12 = **v37;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v39);
  v13 = v12(v11, &GUID_2fe6ec6e_da7e_4b2a_a8f9_90b289061f20, &v39);
  v7 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x13C,
      (unsigned int)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)(unsigned int)v13,
      ppv);
    goto LABEL_11;
  }
  v38 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v14 = v39;
  v15 = *(int (__fastcall **)(__int64, const unsigned __int16 *, _QWORD))(*(_QWORD *)v39 + 40LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v38);
  v32 = 0LL;
  if ( v15(v14, a2, &v38) < 0 )
  {
    v25 = v33;
    v26 = *(__int64 (__fastcall **)(LPVOID, GUID *, __int64 *))(*(_QWORD *)v33 + 72LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v32);
    v27 = v26(v25, &GUID_e3c22b30_8502_4b2f_9133_559674587e51, &v32);
    v7 = v27;
    if ( v27 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x151,
        (unsigned int)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)v27,
        ppv);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v32);
      goto LABEL_10;
    }
    v28 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v37;
    v29 = (*v37)[6];
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v34);
    v35 = -1LL;
    v36 = -1LL;
    if ( ((int (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD), __int64, const unsigned __int16 *, unsigned __int16 **))v29)(
           v28,
           v32,
           a2,
           &v34) >= 0 )
    {
      v30 = v34;
      v34 = 0LL;
      v36 = 0LL;
      v35 = 0LL;
      *a3 = v30;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v32);
    goto LABEL_9;
  }
  v16 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v38;
  v17 = **v38;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v32);
  v18 = v17(v16, &GUID_f98ce1cb_901b_41f4_bf42_83d51895e1e2, &v32);
  v7 = v18;
  if ( v18 < 0 )
  {
    v24 = 326LL;
LABEL_21:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v24,
      (unsigned int)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)(unsigned int)v18,
      ppv);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v32);
    goto LABEL_10;
  }
  v19 = v32;
  v20 = *(__int64 (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v32 + 24LL);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v34);
  v35 = -1LL;
  v36 = -1LL;
  v18 = v20(v19, &v34);
  v7 = v18;
  if ( v18 < 0 )
  {
    v24 = 329LL;
    goto LABEL_21;
  }
  v21 = v34;
  v34 = 0LL;
  v36 = 0LL;
  v35 = 0LL;
  *a3 = v21;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v32);
LABEL_9:
  v7 = 0;
LABEL_10:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v34);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v38);
LABEL_11:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v39);
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(&v37);
LABEL_13:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v33);
  return v7;
}
