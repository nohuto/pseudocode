/*
 * XREFs of ?_AddUriToSecurityZone@CWebAuthHelper@DataModel@SystemSettings@@IEAAJPEAUIUriRuntimeClass@Foundation@Windows@@W4tagURLZONE@@@Z @ 0x1801F6390
 * Callers:
 *     ?AddUrlToIntranetZone@CWebAuthHelper@DataModel@SystemSettings@@QEAAJPEAUIUriRuntimeClassFactory@Foundation@Windows@@PEBG@Z @ 0x1801F5EFC (-AddUrlToIntranetZone@CWebAuthHelper@DataModel@SystemSettings@@QEAAJPEAUIUriRuntimeClassFactory@.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180039260 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E0F0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180098EC8 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CWebAuthHelper::_AddUriToSecurityZone(
        SystemSettings::DataModel::CWebAuthHelper *this,
        struct Windows::Foundation::IUriRuntimeClass *a2,
        enum tagURLZONE a3)
{
  wchar_t *v4; // rsi
  __int64 (__fastcall *v5)(struct Windows::Foundation::IUriRuntimeClass *, HSTRING *); // rbx
  int v6; // ebx
  __int64 (__fastcall *v7)(struct Windows::Foundation::IUriRuntimeClass *, HSTRING *); // rbx
  PCWSTR StringRawBuffer; // rbx
  PCWSTR v9; // rax
  wchar_t *v11[4]; // [rsp+30h] [rbp-20h] BYREF
  HSTRING string; // [rsp+70h] [rbp+20h] BYREF
  LPVOID ppv; // [rsp+78h] [rbp+28h] BYREF
  HSTRING v14; // [rsp+88h] [rbp+38h] BYREF

  v14 = 0LL;
  string = 0LL;
  v4 = 0LL;
  memset(v11, 0, 24);
  v5 = *(__int64 (__fastcall **)(struct Windows::Foundation::IUriRuntimeClass *, HSTRING *))(*(_QWORD *)a2 + 136LL);
  WindowsDeleteString(0LL);
  v14 = 0LL;
  v6 = v5(a2, &v14);
  if ( v6 >= 0 )
  {
    v7 = *(__int64 (__fastcall **)(struct Windows::Foundation::IUriRuntimeClass *, HSTRING *))(*(_QWORD *)a2 + 88LL);
    WindowsDeleteString(string);
    string = 0LL;
    v6 = v7(a2, &string);
    if ( v6 >= 0 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      v9 = WindowsGetStringRawBuffer(v14, 0LL);
      v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
             v11,
             L"%ws://%ws",
             v9,
             StringRawBuffer);
      v4 = v11[0];
    }
  }
  ppv = 0LL;
  if ( v6 >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v6 = CoCreateInstance(&CLSID_InternetSecurityManager, 0LL, 1u, &GUID_79eac9ee_baf9_11ce_8c82_00aa004ba90b, &ppv);
    if ( v6 >= 0 )
      v6 = (*(__int64 (__fastcall **)(LPVOID, __int64, wchar_t *, _QWORD))(*(_QWORD *)ppv + 72LL))(ppv, 1LL, v4, 0LL);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v11);
  WindowsDeleteString(string);
  string = 0LL;
  WindowsDeleteString(v14);
  return (unsigned int)v6;
}
