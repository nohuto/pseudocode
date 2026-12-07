/*
 * XREFs of ?ShouldSkipHandler@@YA_NPEAUIAssocHandler@@@Z
 * Callers:
 *     ?_HandleNewAssoc@CEnumHandlers@@AEAAXPEAPEAVCAssocHandler@@PEAPEAUIAssocHandler@@PEAI@Z
 *     ?AppendHandler@CEnumProtocolHandlers@@QEAAJPEAUIAssocHandler@@@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z
 *     ?IsBrowserReplacementFeaturePresent@@YA_NXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
char __fastcall ShouldSkipHandler(struct IAssocHandler *a1, __int64 a2, __int64 a3, int *a4)
{
  __int64 v5; // rbx
  int (__fastcall *v6)(__int64, const WCHAR **); // rdi
  const WCHAR **v7; // rbx
  const WCHAR **v8; // rbx
  __int64 v10; // [rsp+28h] [rbp-29h] BYREF
  const WCHAR *v11; // [rsp+30h] [rbp-21h] BYREF
  __int64 v12; // [rsp+38h] [rbp-19h]
  __int64 v13; // [rsp+40h] [rbp-11h]
  _QWORD v14[5]; // [rsp+48h] [rbp-9h] BYREF
  _QWORD v15[6]; // [rsp+70h] [rbp+1Fh] BYREF
  __int64 v16; // [rsp+A0h] [rbp+4Fh] BYREF

  if ( !IsBrowserReplacementFeaturePresent((__int64)a1, a2, a3, a4) || !a1 )
  {
    return 0;
  }
  v10 = 0LL;
  if ( ((__int64 (__fastcall *)(struct IAssocHandler *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_71e806fb_8dee_46fc_bf8c_7748a8a1ae13,
         &v10) < 0 )
  {
LABEL_12:
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v10);
    return 0;
  }
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v5 = v10;
  v6 = *(int (__fastcall **)(__int64, const WCHAR **))(*(_QWORD *)v10 + 32LL);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
  v12 = -1LL;
  v13 = -1LL;
  if ( v6(v5, &v11) < 0 )
  {
LABEL_11:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
    goto LABEL_12;
  }
  v14[0] = L"AppXvepbp3z66accmsd0x877zbbxjctkpr6t";
  v14[1] = L"AppX4hxtad77fbk3jkkeerkrm0ze94wjf3s9";
  v14[2] = L"AppXd4nrz8ff68srnhf9t5a8sbjyar1cr723";
  v14[3] = L"AppXde74bfzw9j31bzhcvsrxsyjnhhbq66cs";
  v14[4] = L"AppXcc58vyzkbjbs4ky0mxrmxf8278rk9b3t";
  v15[0] = L"AppXq0fevzme2pys62n3e0fbqa7peapykr8v";
  v15[1] = L"AppX90nv6nhay5n6a98fnetv7tpk64pp35es";
  v15[2] = L"AppX7rm9drdg8sk7vqndwj3sdjw11x96jc0y";
  v15[3] = L"AppX3xxs313wwkfjhythsb8q46xdsq8d2cvv";
  v15[4] = L"AppXdn5b0j699ka5fqvrr3pgjad0evqarm6d";
  v15[5] = L"AppXe862j7twqs4aww05211jaakwxyfjx4da";
  v7 = (const WCHAR **)v14;
  while ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
            &v11,
            *v7,
            -1) != 2 )
  {
    if ( ++v7 == v15 )
    {
      v8 = (const WCHAR **)v15;
      while ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
                &v11,
                *v8,
                -1) != 2 )
      {
        if ( ++v8 == (const WCHAR **)&v16 )
        {
          goto LABEL_11;
        }
      }
      break;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v10);
  return 1;
}
