/*
 * XREFs of ?get_Id@CAutoplayDeviceHandler@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800F8420
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180039260 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18005A504 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDele.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x1800F132C (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CAutoplayDeviceHandler::get_Id(
        SystemSettings::DataModel::CAutoplayDeviceHandler *this,
        HSTRING *a2)
{
  __int64 v3; // rdi
  __int64 (__fastcall *v4)(__int64, PCNZWCH *); // rbx
  HRESULT v5; // ebx
  HSTRING v6; // rax
  PCNZWCH sourceString; // [rsp+20h] [rbp-20h] BYREF
  __int64 v9; // [rsp+28h] [rbp-18h]
  __int64 v10; // [rsp+30h] [rbp-10h]
  HSTRING v11; // [rsp+50h] [rbp+10h] BYREF

  sourceString = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v3 = *((_QWORD *)this + 27);
  v4 = *(__int64 (__fastcall **)(__int64, PCNZWCH *))(*(_QWORD *)v3 + 48LL);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
  v9 = -1LL;
  v10 = -1LL;
  v5 = v4(v3, &sourceString);
  if ( v5 >= 0 )
  {
    v6 = 0LL;
    v11 = 0LL;
    if ( sourceString )
    {
      v5 = Windows::Internal::String::_InitializeHelper(&v11, sourceString);
      v6 = v11;
    }
    else
    {
      v5 = -2147467261;
    }
    *a2 = v6;
    v11 = 0LL;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&v11);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
  return (unsigned int)v5;
}
