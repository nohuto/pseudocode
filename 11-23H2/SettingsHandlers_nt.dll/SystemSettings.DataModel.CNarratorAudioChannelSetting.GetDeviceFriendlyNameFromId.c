/*
 * XREFs of ?GetDeviceFriendlyNameFromId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z
 * Callers:
 *     ?GetActiveChannelNames@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEBA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@XZ
 *     ?GetValue@CNarratorAudioChannelSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z
 *     ?SetValue@CNarratorAudioChannelSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z
 * Callees:
 *     ??1String@Internal@Windows@@QEAA@XZ
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?empty@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NXZ
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHSTRING__@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::DataModel::CNarratorAudioChannelSetting::GetDeviceFriendlyNameFromId(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v5; // rdi
  void (__fastcall *v6)(__int64, _QWORD *, __int64 *); // r14
  _QWORD *v7; // rdx
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, _QWORD, HSTRING *); // rdi
  int v10; // eax
  int v11; // eax
  HRESULT v12; // eax
  unsigned __int64 v13; // r8
  HSTRING *v14; // r8
  int ResourceStringById; // eax
  PCWSTR StringRawBuffer; // rax
  unsigned __int64 v17; // r8
  HSTRING string; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v20; // [rsp+28h] [rbp-D8h] BYREF
  int v21; // [rsp+30h] [rbp-D0h]
  PROPVARIANT propvar; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v23; // [rsp+50h] [rbp-B0h]
  WCHAR psz[264]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+1A8h]

  v23 = a2;
  v21 = 0;
  v20 = 0LL;
  v5 = *(_QWORD *)(a1 + 248);
  v6 = *(void (__fastcall **)(__int64, _QWORD *, __int64 *))(*(_QWORD *)v5 + 40LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  v7 = a3;
  if ( a3[3] >= 8uLL )
  {
    v7 = (_QWORD *)*a3;
  }
  v6(v5, v7, &v20);
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_WORD *)a2 = 0;
  v21 = 1;
  if ( std::wstring::empty((__int64)a3) || (v8 = v20) == 0 )
  {
    string = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::reset(
      &string,
      0LL);
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           L"SystemSettings_Accessibility_Narrator_DefaultAudioChannel",
                           &string,
                           v14);
    if ( ResourceStringById < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1129LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
        (const char *)(unsigned int)ResourceStringById,
        (int)string);
    }
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    v17 = -1LL;
    do
    {
      ++v17;
    }
    while ( StringRawBuffer[v17] );
    std::wstring::assign((char *)a2, StringRawBuffer, v17);
    Windows::Internal::String::~String(&string);
  }
  else
  {
    string = 0LL;
    v9 = *(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v20 + 32LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
    v10 = v9(v8, 0LL, &string);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1136LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
        (const char *)(unsigned int)v10,
        (int)string);
    }
    memset(&propvar, 0, sizeof(propvar));
    v11 = (*(__int64 (__fastcall **)(HSTRING, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)string + 40LL))(
            string,
            &PKEY_Device_FriendlyName,
            &propvar);
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1141LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
        (const char *)(unsigned int)v11,
        (int)string);
    }
    v12 = PropVariantToString(&propvar, psz, 0x104u);
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1144LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
        (const char *)(unsigned int)v12,
        (int)string);
    }
    v13 = -1LL;
    do
    {
      ++v13;
    }
    while ( psz[v13] );
    std::wstring::assign((char *)a2, psz, v13);
    PropVariantClear(&propvar);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  return a2;
}
