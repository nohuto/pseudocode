/*
 * XREFs of ?SetValue@CExtensionListItemSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180106CA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E0F0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18005A504 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDele.c)
 *     ?FindFirstAppItemForAppIdAndContractId@@YAJPEBG0PEAPEAUIAppListItem@@@Z @ 0x18026B7AC (-FindFirstAppItemForAppIdAndContractId@@YAJPEBG0PEAPEAUIAppListItem@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CExtensionListItemSetting::SetValue(
        SystemSettings::DataModel::CExtensionListItemSetting *this,
        unsigned __int8 a2)
{
  int v2; // esi
  int FirstAppItemForAppIdAndContractId; // ebx
  const unsigned __int16 *v5; // rbx
  const WCHAR *StringRawBuffer; // rax
  struct IAppListItem *v7; // rbx
  __int64 (__fastcall *v8)(struct IAppListItem *, __int64 *); // rdi
  __int64 v10; // [rsp+40h] [rbp+20h] BYREF
  struct IAppListItem *v11; // [rsp+50h] [rbp+30h] BYREF
  HSTRING string; // [rsp+58h] [rbp+38h] BYREF

  v2 = a2;
  string = 0LL;
  FirstAppItemForAppIdAndContractId = (*(__int64 (__fastcall **)(_QWORD, HSTRING *))(**((_QWORD **)this + 26) + 56LL))(
                                        *((_QWORD *)this + 26),
                                        &string);
  if ( FirstAppItemForAppIdAndContractId >= 0 )
  {
    v11 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    v5 = (const unsigned __int16 *)*((_QWORD *)this + 27);
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    FirstAppItemForAppIdAndContractId = FindFirstAppItemForAppIdAndContractId(StringRawBuffer, v5, &v11);
    if ( FirstAppItemForAppIdAndContractId >= 0 )
    {
      v10 = 0LL;
      v7 = v11;
      v8 = *(__int64 (__fastcall **)(struct IAppListItem *, __int64 *))(*(_QWORD *)v11 + 24LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
      FirstAppItemForAppIdAndContractId = v8(v7, &v10);
      if ( FirstAppItemForAppIdAndContractId >= 0 )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 72LL))(v10, v2 ^ 1u);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&string);
  return (unsigned int)FirstAppItemForAppIdAndContractId;
}
