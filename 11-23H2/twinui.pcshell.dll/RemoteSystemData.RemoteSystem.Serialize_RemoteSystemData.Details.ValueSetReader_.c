/*
 * XREFs of ??$Serialize@UValueSetReader@Details@RemoteSystemData@@@RemoteSystem@RemoteSystemData@@QEAAXAEAUValueSetReader@Details@1@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 * Callers:
 *     ?CreateFromBytes@RemoteSystem@RemoteSystemData@@SA?AU12@PEBXI@Z
 * Callees:
 *     ??$?0V?$basic_string_view@GU?$char_traits@G@std@@@std@@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@1@AEBV?$allocator@G@1@@Z
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z
 *     ??$TrySerialize@_K@ValueSetReader@Details@RemoteSystemData@@QEAA_NAEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@AEA_K@Z
 *     ??$TrySerialize@G@ValueSetReader@Details@RemoteSystemData@@QEAA_NAEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@AEAG@Z
 *     ??$TrySerialize@Uhstring@winrt@@@ValueSetReader@Details@RemoteSystemData@@QEAA_NAEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@AEAUhstring@winrt@@@Z
 *     ??$unbox_value_type@IAEBUIInspectable@Foundation@Windows@winrt@@@impl@winrt@@YAIAEBUIInspectable@Foundation@Windows@1@@Z
 *     ??1?$AsyncOperationCompletedHandler@UTileCollection@StartScreen@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Switch_Frontline@@@details@wil@@QEAA_NXZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?create_string_reference@hstring@param@winrt@@AEAAXQEBG_K@Z
 *     ?GetCloudPCMode@CloudPCHelpers@@YA?AW4Mode@1@XZ
 *     ?TryLookup@?$consume_Windows_Foundation_Collections_IMap@UIPropertySet@Collections@Foundation@Windows@winrt@@Uhstring@5@UIInspectable@345@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall RemoteSystemData::RemoteSystem::Serialize<RemoteSystemData::Details::ValueSetReader>(
        __int64 a1,
        void (__fastcall ****a2)(_QWORD, void *, __int64 *))
{
  char *v4; // rax
  char *v5; // rcx
  __int64 v6; // rax
  const char *v7; // r9
  char *v8; // rax
  const unsigned __int16 *v9; // rdx
  const char *v10; // r9
  char v11; // al
  char *v12; // rax
  char *v13; // rcx
  __int64 v14; // rax
  const char *v15; // r9
  __int64 v16; // rdx
  __int64 v17; // r8
  int *v18; // r9
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  int *v22; // r9
  char *v23; // rax
  char *v24; // rdx
  __int64 v25; // rax
  const char *v26; // r9
  char *v28; // [rsp+20h] [rbp-29h] BYREF
  __int64 v29; // [rsp+28h] [rbp-21h]
  _QWORD v30[4]; // [rsp+30h] [rbp-19h] BYREF
  char v31[32]; // [rsp+50h] [rbp+7h] BYREF
  _QWORD v32[4]; // [rsp+70h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  std::wstring::wstring((__int64)v30, (void **)&RemoteSystemData::RemoteSystem::defaultPrefix);
  v4 = std::operator+<unsigned short>((char *)v32, v30, RemoteSystemData::Properties::Id);
  v5 = v4;
  if ( *((_QWORD *)v4 + 3) >= 8uLL )
  {
    v5 = *(char **)v4;
  }
  v6 = *((_QWORD *)v4 + 2);
  v28 = v5;
  v29 = v6;
  if ( !RemoteSystemData::Details::ValueSetReader::TrySerialize<winrt::hstring>(
          a2,
          (__int64)&v28,
          (volatile signed __int32 **)a1) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      54LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\RemoteSystemData.h",
      v7);
  }
  std::wstring::_Tidy_deallocate((__int64)v32);
  v8 = std::operator+<unsigned short>(v31, v30, RemoteSystemData::Properties::State);
  v9 = (const unsigned __int16 *)v8;
  if ( *((_QWORD *)v8 + 3) >= 8uLL )
  {
    v9 = *(const unsigned __int16 **)v8;
  }
  winrt::param::hstring::create_string_reference((winrt::param::hstring *)v32, v9, *((_QWORD *)v8 + 2));
  winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IPropertySet,winrt::hstring,winrt::Windows::Foundation::IInspectable>::TryLookup(
    a2,
    (winrt::Windows::Foundation::IUnknown *)&v28,
    v32);
  if ( v28 )
  {
    *(_DWORD *)(a1 + 8) = winrt::impl::unbox_value_type<unsigned int,winrt::Windows::Foundation::IInspectable const &>((__int64 (__fastcall ****)(_QWORD, void *, __int64 *))&v28);
    winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>::~AsyncOperationCompletedHandler<winrt::WindowsUdk::UI::StartScreen::TileCollection>((winrt::Windows::Foundation::IUnknown *)&v28);
    v11 = 0;
  }
  else
  {
    v11 = 1;
  }
  if ( v11 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      55LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\RemoteSystemData.h",
      v10);
  }
  std::wstring::_Tidy_deallocate((__int64)v31);
  v12 = std::operator+<unsigned short>(v31, v30, RemoteSystemData::Properties::UpdateTimestamp);
  v13 = v12;
  if ( *((_QWORD *)v12 + 3) >= 8uLL )
  {
    v13 = *(char **)v12;
  }
  v14 = *((_QWORD *)v12 + 2);
  v28 = v13;
  v29 = v14;
  if ( !RemoteSystemData::Details::ValueSetReader::TrySerialize<unsigned __int64>(
          a2,
          (__int64)&v28,
          (__int64 *)(a1 + 16)) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      56LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\RemoteSystemData.h",
      v15);
  }
  std::wstring::_Tidy_deallocate((__int64)v31);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Switch_Frontline>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_W365Switch_Frontline>::GetImpl'::`2'::impl,
         v16,
         v17,
         v18)
    && !(unsigned int)CloudPCHelpers::GetCloudPCMode(v20, v19, v21, v22) )
  {
    v23 = std::operator+<unsigned short>(v31, v30, RemoteSystemData::Properties::TimeOut);
    v24 = v23;
    if ( *((_QWORD *)v23 + 3) >= 8uLL )
    {
      v24 = *(char **)v23;
    }
    v25 = *((_QWORD *)v23 + 2);
    v28 = v24;
    v29 = v25;
    if ( !RemoteSystemData::Details::ValueSetReader::TrySerialize<unsigned short>(a2, (__int64)&v28, (_WORD *)(a1 + 24)) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        61LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\RemoteSystemData.h",
        v26);
    }
    std::wstring::_Tidy_deallocate((__int64)v31);
  }
  return std::wstring::_Tidy_deallocate((__int64)v30);
}
