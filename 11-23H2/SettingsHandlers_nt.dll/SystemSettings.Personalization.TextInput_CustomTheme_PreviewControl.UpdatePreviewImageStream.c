/*
 * XREFs of ?UpdatePreviewImageStream@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@AEAAXXZ
 * Callers:
 *     ?HandleNotification@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@UEAAXW4BackgroundNotification@23@@Z
 *     ?SetValue@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z
 *     ?_Equal@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NQEBG@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?Cancel@?$consume_Windows_Foundation_IAsyncInfo@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?GetPreviewImagePath@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@AEAAJPEAPEAG@Z
 *     ?LoadPreviewImageStreamAsync@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@AEAA?AUIAsyncAction@Foundation@Windows@winrt@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@USize@56@@Z
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _lambda_5aeb253855f7c1eb193c8eb0a17c9af6_::operator()
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl::UpdatePreviewImageStream(
        SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl *this)
{
  unsigned __int64 v2; // rdi
  int PreviewImagePath; // eax
  unsigned __int16 *v4; // rdx
  unsigned __int16 *v5; // r11
  _QWORD *v6; // rax
  __int64 *PreviewImageStreamAsync; // rax
  const char *v8; // r9
  unsigned __int16 *v9; // [rsp+20h] [rbp-58h] BYREF
  __int64 v10; // [rsp+28h] [rbp-50h]
  __int64 v11; // [rsp+30h] [rbp-48h]
  _QWORD v12[8]; // [rsp+38h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  RTL_SRWLOCK *v14; // [rsp+88h] [rbp+10h] BYREF
  __int64 v15; // [rsp+90h] [rbp+18h] BYREF

  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
  v2 = -1LL;
  v10 = -1LL;
  v11 = -1LL;
  PreviewImagePath = SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl::GetPreviewImagePath(
                       this,
                       &v9);
  try
  {
    if ( PreviewImagePath < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2619LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardcustomtheme.cpp",
        (const char *)(unsigned int)PreviewImagePath,
        (int)v9);
    }
    v4 = (unsigned __int16 *)&pszDefault;
    if ( v9 )
    {
      v4 = v9;
    }
    if ( !std::wstring::_Equal((_QWORD *)this + 40, v4) )
    {
      if ( v9 )
      {
        v5 = v9;
      }
      do
      {
        ++v2;
      }
      while ( v5[v2] );
      std::wstring::assign((char *)this + 320, v5, v2);
      if ( *((_QWORD *)this + 44) )
      {
        winrt::impl::consume_Windows_Foundation_IAsyncInfo<winrt::Windows::Foundation::IAsyncAction>::Cancel((__int64 *)this + 44);
        v14 = 0LL;
        winrt::Windows::Foundation::IUnknown::operator=((__int64 *)this + 44, (__int64 *)&v14);
        winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)&v14);
      }
      if ( *((_QWORD *)this + 42) )
      {
        v14 = (RTL_SRWLOCK *)*((_QWORD *)this + 39);
        v6 = std::wstring::wstring(v12, (__int64)this + 320);
        PreviewImageStreamAsync = (__int64 *)SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl::LoadPreviewImageStreamAsync(
                                               (__int64)this,
                                               (winrt::Windows::Foundation::IUnknown *)&v15,
                                               (__int64)v6,
                                               (__int64)v14);
        winrt::Windows::Foundation::IUnknown::operator=((__int64 *)this + 44, PreviewImageStreamAsync);
        winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v15);
      }
      else
      {
        v14 = (RTL_SRWLOCK *)this;
        if ( lambda_5aeb253855f7c1eb193c8eb0a17c9af6_::operator()(&v14) )
        {
          SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_1802FCA90);
        }
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xA68,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardcustomtheme.cpp",
      v8);
  }
}
