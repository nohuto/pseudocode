/*
 * XREFs of ?IsItemEqualbyVerbName@@YA_NAEBUFOLDERMENUITEMDATA@@PEBG@Z @ 0x1804C1A64
 * Callers:
 *     ?FindItemByVerbName@CFolderMenu@@AEAAPEBUFOLDERMENUITEMDATA@@PEAUHMENU__@@PEBU_CMINVOKECOMMANDINFO@@@Z @ 0x1804C151C (-FindItemByVerbName@CFolderMenu@@AEAAPEBUFOLDERMENUITEMDATA@@PEAUHMENU__@@PEBU_CMINVOKECOMMANDIN.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800A1C70 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800B0C28 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
bool __fastcall IsItemEqualbyVerbName(const struct FOLDERMENUITEMDATA *a1, const unsigned __int16 *a2)
{
  bool v3; // di
  int (__fastcall ***v4)(_QWORD, GUID *, __int64 **); // rsi
  int (__fastcall *v5)(_QWORD, GUID *, __int64 **); // rbx
  __int64 v6; // rax
  LPCWCH lpString2; // [rsp+30h] [rbp-20h] BYREF
  __int64 *v9; // [rsp+38h] [rbp-18h] BYREF
  HKEY v10; // [rsp+40h] [rbp-10h] BYREF

  v3 = 0;
  v4 = (int (__fastcall ***)(_QWORD, GUID *, __int64 **))*((_QWORD *)a1 + 2);
  if ( v4 )
  {
    v9 = 0LL;
    v5 = **v4;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v9);
    if ( v5(v4, &GUID_697d9b7b_a001_4cdd_8be8_eb7874b5b956, &v9) >= 0 )
    {
      v10 = 0LL;
      lpString2 = 0LL;
      v6 = *v9;
      lpString2 = 0LL;
      v10 = 0LL;
      if ( (*(int (__fastcall **)(__int64 *, HKEY *, LPCWCH *))(v6 + 32))(v9, &v10, &lpString2) >= 0 )
        v3 = CompareStringOrdinal(a2, -1, lpString2, -1, 1) == 2;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&lpString2);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v10);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v9);
  }
  return v3;
}
