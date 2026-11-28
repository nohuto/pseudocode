/*
 * XREFs of ?ShouldSkipHandler@@YA_NPEAUIAssocHandler@@@Z @ 0x18033E560
 * Callers:
 *     ?AppendHandler@CEnumProtocolHandlers@@QEAAJPEAUIAssocHandler@@@Z @ 0x18033A85C (-AppendHandler@CEnumProtocolHandlers@@QEAAJPEAUIAssocHandler@@@Z.c)
 *     ?_HandleNewAssoc@CEnumHandlers@@AEAAXPEAPEAVCAssocHandler@@PEAPEAUIAssocHandler@@PEAI@Z @ 0x180340334 (-_HandleNewAssoc@CEnumHandlers@@AEAAXPEAPEAVCAssocHandler@@PEAPEAUIAssocHandler@@PEAI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBD50 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1801AE23C (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ?IsBrowserReplacementFeaturePresent@@YA_NXZ @ 0x1801AED6C (-IsBrowserReplacementFeaturePresent@@YA_NXZ.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall ShouldSkipHandler(struct IAssocHandler *a1, __int64 a2)
{
  __int64 v3; // rbx
  int (__fastcall *v4)(__int64, const WCHAR **); // rdi
  const WCHAR **v5; // rbx
  const WCHAR **v6; // rbx
  __int64 v8; // [rsp+28h] [rbp-29h] BYREF
  const WCHAR *v9; // [rsp+30h] [rbp-21h] BYREF
  __int64 v10; // [rsp+38h] [rbp-19h]
  __int64 v11; // [rsp+40h] [rbp-11h]
  _QWORD v12[5]; // [rsp+48h] [rbp-9h] BYREF
  _QWORD v13[6]; // [rsp+70h] [rbp+1Fh] BYREF
  __int64 v14; // [rsp+A0h] [rbp+4Fh] BYREF

  if ( !IsBrowserReplacementFeaturePresent((__int64)a1, a2) || !a1 )
    return 0;
  v8 = 0LL;
  if ( ((__int64 (__fastcall *)(struct IAssocHandler *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_71e806fb_8dee_46fc_bf8c_7748a8a1ae13,
         &v8) < 0 )
  {
LABEL_12:
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v8);
    return 0;
  }
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v3 = v8;
  v4 = *(int (__fastcall **)(__int64, const WCHAR **))(*(_QWORD *)v8 + 32LL);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
  v10 = -1LL;
  v11 = -1LL;
  if ( v4(v3, &v9) < 0 )
  {
LABEL_11:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
    goto LABEL_12;
  }
  v12[0] = L"AppXvepbp3z66accmsd0x877zbbxjctkpr6t";
  v12[1] = L"AppX4hxtad77fbk3jkkeerkrm0ze94wjf3s9";
  v12[2] = L"AppXd4nrz8ff68srnhf9t5a8sbjyar1cr723";
  v12[3] = L"AppXde74bfzw9j31bzhcvsrxsyjnhhbq66cs";
  v12[4] = L"AppXcc58vyzkbjbs4ky0mxrmxf8278rk9b3t";
  v13[0] = L"AppXq0fevzme2pys62n3e0fbqa7peapykr8v";
  v13[1] = L"AppX90nv6nhay5n6a98fnetv7tpk64pp35es";
  v13[2] = L"AppX7rm9drdg8sk7vqndwj3sdjw11x96jc0y";
  v13[3] = L"AppX3xxs313wwkfjhythsb8q46xdsq8d2cvv";
  v13[4] = L"AppXdn5b0j699ka5fqvrr3pgjad0evqarm6d";
  v13[5] = L"AppXe862j7twqs4aww05211jaakwxyfjx4da";
  v5 = (const WCHAR **)v12;
  while ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
            &v9,
            *v5,
            -1) != 2 )
  {
    if ( ++v5 == v13 )
    {
      v6 = (const WCHAR **)v13;
      while ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
                &v9,
                *v6,
                -1) != 2 )
      {
        if ( ++v6 == (const WCHAR **)&v14 )
          goto LABEL_11;
      }
      break;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v8);
  return 1;
}
