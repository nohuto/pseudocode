/*
 * XREFs of ?UpdatePreviewImageStream@PersonalizePreview@Personalization@SystemSettings@@AEAAX_N@Z
 * Callers:
 *     ?HandleNotification@PersonalizePreview@Personalization@SystemSettings@@UEAAXW4BackgroundNotification@23@@Z
 *     ?SetValue@PersonalizePreview@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z
 *     ?_Equal@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NQEBG@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?Cancel@?$consume_Windows_Foundation_IAsyncInfo@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?GetPreviewImagePath@PersonalizePreview@Personalization@SystemSettings@@AEAAJPEAPEAG@Z
 *     ?LoadPreviewImageStreamAsync@PersonalizePreview@Personalization@SystemSettings@@AEAA?AUIAsyncAction@Foundation@Windows@winrt@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@USize@56@@Z
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _lambda_8ab060241388dd00208e52d781fe49c3_::operator()
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Personalization::PersonalizePreview::UpdatePreviewImageStream(
        SystemSettings::Personalization::PersonalizePreview *this,
        char a2)
{
  unsigned __int64 v4; // rdi
  int PreviewImagePath; // eax
  unsigned __int16 *v6; // rdx
  bool v7; // al
  unsigned __int16 *v8; // r11
  _QWORD *v9; // rax
  __int64 *PreviewImageStreamAsync; // rax
  const char *v11; // r9
  unsigned __int16 *v12; // [rsp+20h] [rbp-58h] BYREF
  __int64 v13; // [rsp+28h] [rbp-50h]
  __int64 v14; // [rsp+30h] [rbp-48h]
  _QWORD v15[5]; // [rsp+38h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  RTL_SRWLOCK *v17; // [rsp+90h] [rbp+18h] BYREF
  __int64 v18; // [rsp+98h] [rbp+20h] BYREF

  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
  v4 = -1LL;
  v13 = -1LL;
  v14 = -1LL;
  PreviewImagePath = SystemSettings::Personalization::PersonalizePreview::GetPreviewImagePath(
                       (_RTL_RUN_ONCE *)this,
                       &v12);
  try
  {
    if ( PreviewImagePath < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        542LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
        (const char *)(unsigned int)PreviewImagePath,
        (int)v12);
    }
    v6 = (unsigned __int16 *)&pszDefault;
    if ( v12 )
    {
      v6 = v12;
    }
    v7 = std::wstring::_Equal((_QWORD *)this + 39, v6);
    if ( a2 || !v7 )
    {
      if ( !v7 )
      {
        if ( v12 )
        {
          v8 = v12;
        }
        do
        {
          ++v4;
        }
        while ( v8[v4] );
        std::wstring::assign((char *)this + 312, v8, v4);
      }
      if ( *((_QWORD *)this + 43) )
      {
        winrt::impl::consume_Windows_Foundation_IAsyncInfo<winrt::Windows::Foundation::IAsyncAction>::Cancel((__int64 *)this + 43);
        v17 = 0LL;
        winrt::Windows::Foundation::IUnknown::operator=((__int64 *)this + 43, (__int64 *)&v17);
        winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)&v17);
      }
      if ( *((_QWORD *)this + 41) )
      {
        v17 = (RTL_SRWLOCK *)*((_QWORD *)this + 38);
        v9 = std::wstring::wstring(v15, (__int64)this + 312);
        PreviewImageStreamAsync = (__int64 *)SystemSettings::Personalization::PersonalizePreview::LoadPreviewImageStreamAsync(
                                               (__int64)this,
                                               (winrt::Windows::Foundation::IUnknown *)&v18,
                                               (__int64)v9,
                                               (__int64)v17);
        winrt::Windows::Foundation::IUnknown::operator=((__int64 *)this + 43, PreviewImageStreamAsync);
        winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v18);
      }
      else
      {
        v17 = (RTL_SRWLOCK *)this;
        if ( lambda_8ab060241388dd00208e52d781fe49c3_::operator()(&v17) )
        {
          SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_1802FCA90);
        }
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x250,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
      v11);
  }
}
