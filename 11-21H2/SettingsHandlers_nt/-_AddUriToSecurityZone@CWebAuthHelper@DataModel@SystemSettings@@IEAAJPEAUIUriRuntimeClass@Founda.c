/*
 * XREFs of ?_AddUriToSecurityZone@CWebAuthHelper@DataModel@SystemSettings@@IEAAJPEAUIUriRuntimeClass@Foundation@Windows@@W4tagURLZONE@@@Z @ 0x18016C3E0
 * Callers:
 *     ?AddUrlToIntranetZone@CWebAuthHelper@DataModel@SystemSettings@@QEAAJPEAUIUriRuntimeClassFactory@Foundation@Windows@@PEBG@Z @ 0x18016BDEC (-AddUrlToIntranetZone@CWebAuthHelper@DataModel@SystemSettings@@QEAAJPEAUIUriRuntimeClassFactory@.c)
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180053880 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@W_ea_180053880.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::DataModel::CWebAuthHelper::_AddUriToSecurityZone(
        SystemSettings::DataModel::CWebAuthHelper *this,
        struct Windows::Foundation::IUriRuntimeClass *a2,
        enum tagURLZONE a3)
{
  void *v4; // rdi
  __int64 (__fastcall *v5)(struct Windows::Foundation::IUriRuntimeClass *, HSTRING *); // rbx
  int v6; // ebx
  __int64 (__fastcall *v7)(struct Windows::Foundation::IUriRuntimeClass *, HSTRING *); // rbx
  PCWSTR StringRawBuffer; // rbx
  PCWSTR v9; // rax
  LPVOID v10; // rcx
  _QWORD v12[4]; // [rsp+30h] [rbp-20h] BYREF
  HSTRING string; // [rsp+70h] [rbp+20h] BYREF
  LPVOID ppv; // [rsp+78h] [rbp+28h] BYREF
  HSTRING v15; // [rsp+88h] [rbp+38h] BYREF

  v15 = 0LL;
  string = 0LL;
  v4 = 0LL;
  memset(v12, 0, 24);
  v5 = *(__int64 (__fastcall **)(struct Windows::Foundation::IUriRuntimeClass *, HSTRING *))(*(_QWORD *)a2 + 136LL);
  WindowsDeleteString(0LL);
  v15 = 0LL;
  v6 = v5(a2, &v15);
  if ( v6 >= 0 )
  {
    v7 = *(__int64 (__fastcall **)(struct Windows::Foundation::IUriRuntimeClass *, HSTRING *))(*(_QWORD *)a2 + 88LL);
    WindowsDeleteString(string);
    string = 0LL;
    v6 = v7(a2, &string);
    if ( v6 >= 0 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      v9 = WindowsGetStringRawBuffer(v15, 0LL);
      v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
             (__int64)v12,
             L"%ws://%ws",
             v9,
             StringRawBuffer);
      v4 = (void *)v12[0];
    }
  }
  ppv = 0LL;
  if ( v6 >= 0 )
  {
    v6 = CoCreateInstance(&CLSID_InternetSecurityManager, 0LL, 1u, &GUID_79eac9ee_baf9_11ce_8c82_00aa004ba90b, &ppv);
    if ( v6 >= 0 )
      v6 = (*(__int64 (__fastcall **)(LPVOID, __int64, void *, _QWORD))(*(_QWORD *)ppv + 72LL))(ppv, 1LL, v4, 0LL);
  }
  v10 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v10 + 16LL))(v10);
  }
  if ( v4 )
    CoTaskMemFree(v4);
  WindowsDeleteString(string);
  string = 0LL;
  WindowsDeleteString(v15);
  return (unsigned int)v6;
}
