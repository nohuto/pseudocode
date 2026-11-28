/*
 * XREFs of ?GetDeviceFriendlyNameFromId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z @ 0x180079704
 * Callers:
 *     ?GetActiveChannelNames@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEBA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@XZ @ 0x180079328 (-GetActiveChannelNames@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEBA-AV-$vector@V-.c)
 *     ?GetValue@CNarratorAudioChannelSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x18007A360 (-GetValue@CNarratorAudioChannelSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?SetValue@CNarratorAudioChannelSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x18007B930 (-SetValue@CNarratorAudioChannelSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800245B4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180052AB4 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall SystemSettings::DataModel::CNarratorAudioChannelSetting::GetDeviceFriendlyNameFromId(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v5; // rcx
  _QWORD *v6; // rdx
  HSTRING *v7; // r8
  int v8; // eax
  int v9; // eax
  HRESULT v10; // eax
  unsigned __int64 v11; // r8
  HSTRING v12; // rcx
  int ResourceStringById; // eax
  HSTRING v14; // rbx
  WCHAR *StringRawBuffer; // rax
  unsigned __int64 v16; // r8
  __int64 v17; // rcx
  HSTRING string; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v20; // [rsp+28h] [rbp-D8h] BYREF
  int v21; // [rsp+30h] [rbp-D0h]
  PROPVARIANT propvar; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v23; // [rsp+50h] [rbp-B0h]
  WCHAR psz[264]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+198h]

  v23 = a2;
  v21 = 0;
  v20 = 0LL;
  v5 = *(_QWORD *)(a1 + 248);
  v6 = a3;
  if ( a3[3] >= 8uLL )
    v6 = (_QWORD *)*a3;
  (*(void (__fastcall **)(__int64, _QWORD *, __int64 *))(*(_QWORD *)v5 + 40LL))(v5, v6, &v20);
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_WORD *)a2 = 0;
  v21 = 1;
  if ( a3[2] && v20 )
  {
    string = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v20 + 32LL))(v20, 0LL, &string);
    if ( v8 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1010LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
        (const char *)(unsigned int)v8,
        (int)string);
    memset(&propvar, 0, sizeof(propvar));
    v9 = (*(__int64 (__fastcall **)(HSTRING, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)string + 40LL))(
           string,
           &PKEY_Device_FriendlyName,
           &propvar);
    if ( v9 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1015LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
        (const char *)(unsigned int)v9,
        (int)string);
    v10 = PropVariantToString(&propvar, psz, 0x104u);
    if ( v10 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1018LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
        (const char *)(unsigned int)v10,
        (int)string);
    v11 = -1LL;
    do
      ++v11;
    while ( psz[v11] );
    std::wstring::assign((char **)a2, psz, v11);
    PropVariantClear(&propvar);
    v12 = string;
    if ( string )
    {
      string = 0LL;
      (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v12 + 16LL))(v12);
    }
  }
  else
  {
    string = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Accessibility_Narrator_DefaultAudioChannel",
                           &string,
                           v7);
    if ( ResourceStringById < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1003LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
        (const char *)(unsigned int)ResourceStringById,
        (int)string);
    v14 = string;
    StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(string, 0LL);
    v16 = -1LL;
    do
      ++v16;
    while ( StringRawBuffer[v16] );
    std::wstring::assign((char **)a2, StringRawBuffer, v16);
    if ( v14 )
      WindowsDeleteString(v14);
  }
  v17 = v20;
  if ( v20 )
  {
    v20 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
  return a2;
}
