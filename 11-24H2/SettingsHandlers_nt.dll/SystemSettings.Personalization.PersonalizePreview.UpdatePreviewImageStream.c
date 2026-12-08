/*
 * XREFs of ?UpdatePreviewImageStream@PersonalizePreview@Personalization@SystemSettings@@AEAAX_N@Z
 * Callers:
 *     ?HandleNotification@PersonalizePreview@Personalization@SystemSettings@@UEAAXW4BackgroundNotification@23@@Z
 *     ?SetValue@PersonalizePreview@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_PreviewFallbackToTranscodedFile@@@details@wil@@QEAA_NXZ
 *     ?_Equal@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NQEBG@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z
 *     ?Cancel@?$consume_Windows_Foundation_IAsyncInfo@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?GetPreviewImagePath@PersonalizePreview@Personalization@SystemSettings@@AEAAJPEAPEAG@Z
 *     ?LoadPreviewImageStreamAsync@PersonalizePreview@Personalization@SystemSettings@@AEAA?AUIAsyncAction@Foundation@Windows@winrt@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@USize@56@@Z
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Personalization::PersonalizePreview::UpdatePreviewImageStream(
        SystemSettings::Personalization::PersonalizePreview *this,
        char a2)
{
  int PreviewImagePath; // eax
  __int64 v5; // rdx
  __int64 v6; // r8
  unsigned __int8 IsEnabled; // al
  unsigned __int16 *v8; // rdx
  _QWORD *v9; // rcx
  __int64 v10; // rdi
  __int64 v11; // r8
  _WORD *v12; // r10
  _WORD *v13; // r11
  char v14; // al
  char v15; // di
  __m128 v16; // xmm6
  __m128 v17; // xmm7
  void **v18; // rax
  __int64 *PreviewImageStreamAsync; // rax
  const char *v20; // r9
  unsigned __int16 *v21; // [rsp+20h] [rbp-78h] BYREF
  __int64 v22; // [rsp+28h] [rbp-70h]
  __int64 v23; // [rsp+30h] [rbp-68h]
  _BYTE v24[40]; // [rsp+38h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  __int64 v26; // [rsp+B0h] [rbp+18h] BYREF
  RTL_SRWLOCK *v27; // [rsp+B8h] [rbp+20h] BYREF

  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
  v22 = -1LL;
  v23 = -1LL;
  PreviewImagePath = SystemSettings::Personalization::PersonalizePreview::GetPreviewImagePath(
                       (_RTL_RUN_ONCE *)this,
                       &v21);
  try
  {
    if ( PreviewImagePath < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        797LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
        (const char *)(unsigned int)PreviewImagePath,
        (int)v21);
    }
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_PreviewFallbackToTranscodedFile>::__private_IsEnabled(
                  (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_PreviewFallbackToTranscodedFile>::GetImpl'::`2'::impl,
                  v5,
                  v6);
    v8 = (unsigned __int16 *)&LocaleName;
    v9 = (_QWORD *)((char *)this + 312);
    if ( IsEnabled )
    {
      v10 = *((unsigned __int8 *)this + 368);
      *((_BYTE *)this + 368) = 0;
      if ( v21 )
      {
        v8 = v21;
      }
      if ( !std::wstring::_Equal(v9, v8) || (_BYTE)v10 )
      {
        v15 = 1;
        v14 = 1;
      }
      else
      {
        v14 = 0;
        v15 = 1;
      }
    }
    else
    {
      if ( v21 )
      {
        v8 = v21;
      }
      v15 = 1;
      v14 = std::wstring::_Equal(v9, v8) ^ 1;
    }
    if ( a2 || v14 )
    {
      if ( v14 )
      {
        if ( v12 )
        {
          v13 = v12;
        }
        std::wstring::assign((_QWORD *)this + 39, v13, v11);
      }
      if ( *((_QWORD *)this + 43) )
      {
        winrt::impl::consume_Windows_Foundation_IAsyncInfo<winrt::Windows::Foundation::IAsyncAction>::Cancel((__int64 (__fastcall ****)(_QWORD, __int64 *, __int64 *))this + 43);
        v26 = 0LL;
        winrt::Windows::Foundation::IUnknown::operator=((__int64 *)this + 43, &v26);
        winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v26);
      }
      if ( *((_QWORD *)this + 41) )
      {
        v16 = (__m128)*((unsigned int *)this + 76);
        v17 = (__m128)*((unsigned int *)this + 77);
        v18 = (void **)std::wstring::wstring((__int64)v24, (__int64)this + 312);
        PreviewImageStreamAsync = SystemSettings::Personalization::PersonalizePreview::LoadPreviewImageStreamAsync(
                                    (__int64)this,
                                    (__int64 *)&v27,
                                    v18,
                                    _mm_unpacklo_ps(v16, v17).m128_i64[0]);
        winrt::Windows::Foundation::IUnknown::operator=((__int64 *)this + 43, PreviewImageStreamAsync);
        winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v27);
      }
      else
      {
        wil::AcquireSRWLockExclusive(&v27, (RTL_SRWLOCK *)this + 44);
        if ( *((_QWORD *)this + 45) )
        {
          v26 = 0LL;
          winrt::Windows::Foundation::IUnknown::operator=((__int64 *)this + 45, &v26);
          winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v26);
        }
        else
        {
          v15 = 0;
        }
        wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v27);
        if ( v15 )
        {
          SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"PreviewImageStream");
        }
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x359,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
      v20);
  }
}
