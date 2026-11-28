/*
 * XREFs of ?UpdatePreviewImageStream@PersonalizePreview@Personalization@SystemSettings@@AEAAXXZ @ 0x18012E84C
 * Callers:
 *     ?HandleNotification@PersonalizePreview@Personalization@SystemSettings@@UEAAXW4BackgroundNotification@23@@Z @ 0x18012CEE0 (-HandleNotification@PersonalizePreview@Personalization@SystemSettings@@UEAAXW4BackgroundNotifica.c)
 *     ?SetValue@PersonalizePreview@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18012E430 (-SetValue@PersonalizePreview@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectabl.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18002283C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800245B4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$?8GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBG@Z @ 0x1800258AC (--$-8GU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA_NAEBV-$basic_string@GU-$char__ea_1800258AC.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002A534 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?LoadPreviewImageStreamAsync@PersonalizePreview@Personalization@SystemSettings@@AEAA?AUIAsyncAction@Foundation@Windows@winrt@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@USize@56@@Z @ 0x18012D798 (-LoadPreviewImageStreamAsync@PersonalizePreview@Personalization@SystemSettings@@AEAA-AUIAsyncAct.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18012F94C (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x18012FCB8 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ?GetCurrentBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z @ 0x1801440D0 (-GetCurrentBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z.c)
 *     ?GetWallpaper@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAPEAG@Z @ 0x180144934 (-GetWallpaper@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAPEAG@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::Personalization::PersonalizePreview::UpdatePreviewImageStream(
        SystemSettings::Personalization::PersonalizePreview *this,
        enum BackgroundType *a2)
{
  unsigned __int64 v3; // rdi
  void *v4; // rsi
  int Wallpaper; // eax
  int v6; // r14d
  char *v7; // r15
  WCHAR *v8; // r14
  char *v9; // rdx
  const char *v10; // r9
  __int64 *v11; // rdi
  void (__fastcall ***v12)(_QWORD, __int64 *, __int64 *); // rcx
  int v13; // eax
  _QWORD *v14; // rax
  __int64 *v15; // rbx
  __int64 v16; // rcx
  __int64 v17; // rcx
  unsigned int v18; // r8d
  LPVOID pv; // [rsp+20h] [rbp-68h] BYREF
  __int64 v20; // [rsp+28h] [rbp-60h]
  __int64 v21; // [rsp+30h] [rbp-58h]
  void *v22; // [rsp+40h] [rbp-48h]
  __int64 v23; // [rsp+48h] [rbp-40h]
  __int64 v24; // [rsp+50h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  __int64 v26; // [rsp+98h] [rbp+10h] BYREF
  __int64 v27; // [rsp+A0h] [rbp+18h] BYREF

  v3 = -1LL;
  v23 = -1LL;
  v24 = -1LL;
  v4 = 0LL;
  v22 = 0LL;
  LODWORD(v26) = 0;
  try
  {
    SystemSettings::Personalization::GetCurrentBackgroundTypeUnvalidated((SystemSettings::Personalization *)&v26, a2);
    pv = 0LL;
    if ( (_DWORD)v26 )
    {
      if ( (unsigned int)(v26 - 2) <= 1 )
      {
        v20 = -1LL;
        v21 = -1LL;
        SystemSettings::Personalization::DesktopWallpaperHelper::GetWallpaper(
          (SystemSettings::Personalization::PersonalizePreview *)((char *)this + 304),
          (unsigned __int16 **)&pv);
      }
    }
    else
    {
      v20 = -1LL;
      v21 = -1LL;
      Wallpaper = SystemSettings::Personalization::DesktopWallpaperHelper::GetWallpaper(
                    (SystemSettings::Personalization::PersonalizePreview *)((char *)this + 304),
                    (unsigned __int16 **)&pv);
      v6 = Wallpaper;
      if ( Wallpaper < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x204,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
          (const char *)(unsigned int)Wallpaper);
        if ( pv )
        {
          CoTaskMemFree(pv);
          pv = 0LL;
        }
        v7 = 0LL;
        goto LABEL_10;
      }
    }
    v4 = pv;
    pv = 0LL;
    v22 = v4;
    v6 = 0;
    v7 = (char *)v4;
LABEL_10:
    v21 = 0LL;
    v20 = 0LL;
    if ( v6 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        534LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
        (const char *)(unsigned int)v6,
        (int)pv);
    v8 = (WCHAR *)&pszDefault;
    v9 = (char *)&pszDefault;
    if ( v7 )
      v9 = v7;
    if ( !std::operator==<unsigned short>((char *)this + 320, v9) )
    {
      if ( v7 )
        v8 = (WCHAR *)v7;
      do
        ++v3;
      while ( v8[v3] );
      std::wstring::assign((char **)this + 40, v8, v3);
      v11 = (__int64 *)((char *)this + 352);
      v12 = (void (__fastcall ***)(_QWORD, __int64 *, __int64 *))*((_QWORD *)this + 44);
      if ( v12 )
      {
        v26 = 0LL;
        (**v12)(v12, &winrt::impl::guid_v<winrt::Windows::Foundation::IAsyncInfo>, &v26);
        v27 = v26;
        v13 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v26 + 72LL))(v26);
        if ( v13 < 0 )
          winrt::throw_hresult((unsigned int)v13);
        winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v27);
        if ( v11 != &v26 )
        {
          if ( *v11 )
            winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((char *)this + 352);
          *v11 = 0LL;
        }
      }
      if ( *((_QWORD *)this + 42) )
      {
        v26 = *((_QWORD *)this + 39);
        v14 = std::wstring::wstring(&pv, (__int64)this + 320);
        v15 = SystemSettings::Personalization::PersonalizePreview::LoadPreviewImageStreamAsync(
                (__int64)this,
                &v27,
                (__int64)v14,
                v26);
        if ( v11 != v15 )
        {
          if ( *v11 )
            winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(v11);
          v16 = *v15;
          *v15 = 0LL;
          *v11 = v16;
        }
        if ( v27 )
          winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v27);
      }
      else
      {
        AcquireSRWLockExclusive((PSRWLOCK)this + 45);
        v17 = *((_QWORD *)this + 46);
        if ( v17 )
        {
          *((_QWORD *)this + 46) = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
          if ( this != (SystemSettings::Personalization::PersonalizePreview *)-360LL )
            ReleaseSRWLockExclusive((PSRWLOCK)this + 45);
          SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"PreviewImageStream", v18);
        }
        else if ( this != (SystemSettings::Personalization::PersonalizePreview *)-360LL )
        {
          ReleaseSRWLockExclusive((PSRWLOCK)this + 45);
        }
      }
    }
    if ( v4 )
      CoTaskMemFree(v4);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x243,
      (int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
      v10);
  }
}
