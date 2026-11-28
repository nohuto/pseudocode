/*
 * XREFs of ?UpdatePreviewImageStream@PersonalizePreview@Personalization@SystemSettings@@AEAAX_N@Z @ 0x18015D0E4
 * Callers:
 *     ?HandleNotification@PersonalizePreview@Personalization@SystemSettings@@UEAAXW4BackgroundNotification@23@@Z @ 0x18015C480 (-HandleNotification@PersonalizePreview@Personalization@SystemSettings@@UEAAXW4BackgroundNotifica.c)
 *     ?SetValue@PersonalizePreview@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18015CFF0 (-SetValue@PersonalizePreview@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectabl.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028D70 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180028EA8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x1800324AC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Equal@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NQEBG@Z @ 0x18004DF30 (-_Equal@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_NQEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180057A88 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ @ 0x1800F7878 (--1-$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ.c)
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x180106860 (--4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 *     ?Cancel@?$consume_Windows_Foundation_IAsyncInfo@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x180142748 (-Cancel@-$consume_Windows_Foundation_IAsyncInfo@UIAsyncAction@Foundation@Windows@winrt@@@impl@wi.c)
 *     _lambda_8ab060241388dd00208e52d781fe49c3_::operator() @ 0x18015B22C (_lambda_8ab060241388dd00208e52d781fe49c3_--operator().c)
 *     ?GetPreviewImagePath@PersonalizePreview@Personalization@SystemSettings@@AEAAJPEAPEAG@Z @ 0x18015C028 (-GetPreviewImagePath@PersonalizePreview@Personalization@SystemSettings@@AEAAJPEAPEAG@Z.c)
 *     ?LoadPreviewImageStreamAsync@PersonalizePreview@Personalization@SystemSettings@@AEAA?AUIAsyncAction@Foundation@Windows@winrt@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@USize@56@@Z @ 0x18015CD24 (-LoadPreviewImageStreamAsync@PersonalizePreview@Personalization@SystemSettings@@AEAA-AUIAsyncAct.c)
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
  unsigned int v11; // r8d
  const char *v12; // r9
  unsigned __int16 *v13; // [rsp+20h] [rbp-58h] BYREF
  __int64 v14; // [rsp+28h] [rbp-50h]
  __int64 v15; // [rsp+30h] [rbp-48h]
  _QWORD v16[5]; // [rsp+38h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  RTL_SRWLOCK *v18; // [rsp+90h] [rbp+18h] BYREF
  __int64 v19; // [rsp+98h] [rbp+20h] BYREF

  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  v4 = -1LL;
  v14 = -1LL;
  v15 = -1LL;
  PreviewImagePath = SystemSettings::Personalization::PersonalizePreview::GetPreviewImagePath(
                       (_RTL_RUN_ONCE *)this,
                       &v13);
  try
  {
    if ( PreviewImagePath < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        542LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
        (const char *)(unsigned int)PreviewImagePath,
        (int)v13);
    v6 = (unsigned __int16 *)&pszDefault;
    if ( v13 )
      v6 = v13;
    v7 = std::wstring::_Equal((_QWORD *)this + 39, (__int64)v6);
    if ( a2 || !v7 )
    {
      if ( !v7 )
      {
        if ( v13 )
          v8 = v13;
        do
          ++v4;
        while ( v8[v4] );
        std::wstring::assign((char *)this + 312, v8, v4);
      }
      if ( *((_QWORD *)this + 43) )
      {
        winrt::impl::consume_Windows_Foundation_IAsyncInfo<winrt::Windows::Foundation::IAsyncAction>::Cancel((__int64 *)this + 43);
        v18 = 0LL;
        winrt::Windows::Foundation::IUnknown::operator=((__int64 *)this + 43, (__int64 *)&v18);
        winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v18);
      }
      if ( *((_QWORD *)this + 41) )
      {
        v18 = (RTL_SRWLOCK *)*((_QWORD *)this + 38);
        v9 = std::wstring::wstring(v16);
        PreviewImageStreamAsync = (__int64 *)SystemSettings::Personalization::PersonalizePreview::LoadPreviewImageStreamAsync(
                                               (__int64)this,
                                               (winrt::Windows::Foundation::IUnknown *)&v19,
                                               (__int64)v9,
                                               (__int64)v18);
        winrt::Windows::Foundation::IUnknown::operator=((__int64 *)this + 43, PreviewImageStreamAsync);
        winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v19);
      }
      else
      {
        v18 = (RTL_SRWLOCK *)this;
        if ( lambda_8ab060241388dd00208e52d781fe49c3_::operator()(&v18) )
          SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1802FCA90, v11);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x250,
      (int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
      v12);
  }
}
