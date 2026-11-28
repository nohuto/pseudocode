/*
 * XREFs of ?Invoke@CUserTileAppSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180211270
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E0F0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18005A504 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDele.c)
 *     ?_ActivateApp@CUserTileAppSetting@DataModel@SystemSettings@@CAJPEBG0PEAUHWND__@@@Z @ 0x1802125AC (-_ActivateApp@CUserTileAppSetting@DataModel@SystemSettings@@CAJPEBG0PEAUHWND__@@@Z.c)
 *     ??$As@UIAppInfo@DataModel@SystemSettings@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAppInfo@DataModel@SystemSettings@@@WRL@Microsoft@@@Details@12@@Z @ 0x180284DDC (--$As@UIAppInfo@DataModel@SystemSettings@@@-$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV-$ComPt.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CUserTileAppSetting::Invoke(
        SystemSettings::DataModel::CUserTileAppSetting *this,
        HWND a2)
{
  int v4; // ebx
  __int64 v5; // rcx
  const unsigned __int16 *StringRawBuffer; // rbx
  const unsigned __int16 *v7; // rax
  __int64 v9; // [rsp+40h] [rbp+20h] BYREF
  HSTRING string; // [rsp+50h] [rbp+30h] BYREF
  HSTRING v11; // [rsp+58h] [rbp+38h] BYREF

  v11 = 0LL;
  v4 = (*(__int64 (__fastcall **)(_QWORD, HSTRING *))(**((_QWORD **)this + 27) + 56LL))(*((_QWORD *)this + 27), &v11);
  if ( v4 >= 0 )
  {
    string = 0LL;
    v5 = *((_QWORD *)this + 27);
    v9 = 0LL;
    v4 = Microsoft::WRL::ComPtr<IInspectable>::As<SystemSettings::DataModel::IAppInfo>(v5 + 56, &v9);
    if ( v4 >= 0 )
      v4 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v9 + 80LL))(v9, &string);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
    if ( v4 >= 0 )
    {
      StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
      v7 = (const unsigned __int16 *)WindowsGetStringRawBuffer(v11, 0LL);
      v4 = SystemSettings::DataModel::CUserTileAppSetting::_ActivateApp(v7, StringRawBuffer, a2);
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&string);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&v11);
  return (unsigned int)v4;
}
