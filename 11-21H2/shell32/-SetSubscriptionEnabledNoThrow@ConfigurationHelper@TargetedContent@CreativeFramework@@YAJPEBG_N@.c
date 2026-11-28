/*
 * XREFs of ?SetSubscriptionEnabledNoThrow@ConfigurationHelper@TargetedContent@CreativeFramework@@YAJPEBG_N@Z @ 0x180130A60
 * Callers:
 *     ??0CDesktopWallpaper@@QEAA@XZ @ 0x180053FF8 (--0CDesktopWallpaper@@QEAA@XZ.c)
 *     ?DisableSpotlightIfNewWallpaperIsNotSpotlight@CModifiedState@@AEAAJPEBG@Z @ 0x180124134 (-DisableSpotlightIfNewWallpaperIsNotSpotlight@CModifiedState@@AEAAJPEBG@Z.c)
 *     ?_DisableSpotlightIfWallpaperChanged@CDesktopWallpaper@@AEAAJXZ @ 0x180130D98 (-_DisableSpotlightIfWallpaperChanged@CDesktopWallpaper@@AEAAJXZ.c)
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180012E60 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$query_to@UITargetedContentSubscriptionInternal@Internal@TargetedContent@Services@Windows@@@?$com_ptr_t@UIInspectable@@Uerr_returncode_policy@wil@@@wil@@QEBAJPEAPEAUITargetedContentSubscriptionInternal@Internal@TargetedContent@Services@Windows@@@Z @ 0x180559BF0 (--$query_to@UITargetedContentSubscriptionInternal@Internal@TargetedContent@Services@Windows@@@-$.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CreativeFramework::TargetedContent::ConfigurationHelper::SetSubscriptionEnabledNoThrow(
        CreativeFramework::TargetedContent::ConfigurationHelper *this,
        const unsigned __int16 *a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v4; // eax
  __int64 v5; // rdx
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, HSTRING, _QWORD); // rdi
  HSTRING string; // [rsp+20h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-38h] BYREF
  __int64 v11; // [rsp+40h] [rbp-20h] BYREF
  __int64 v12; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v12 = 0LL;
  *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    (HSTRING_HEADER *)&string,
    L"Windows.Services.TargetedContent.Internal.TargetedContentSubscriptionInternal",
    0x4Eu,
    0x4Du);
  v2 = RoActivateInstance(*(_QWORD *)&hstringHeader.Reserved.Reserved2[16], &v12);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v11 = 0LL;
    v4 = wil::com_ptr_t<IInspectable,wil::err_returncode_policy>::query_to<Windows::Services::TargetedContent::Internal::ITargetedContentSubscriptionInternal>(
           &v12,
           &v11);
    v3 = v4;
    if ( v4 >= 0 )
    {
      v6 = v11;
      v7 = *(__int64 (__fastcall **)(__int64, HSTRING, _QWORD))(*(_QWORD *)v11 + 64LL);
      WindowsCreateStringReference(L"Desktop", 7u, &hstringHeader, &string);
      v4 = v7(v6, string, 0LL);
      v3 = v4;
      if ( v4 >= 0 )
      {
        v3 = 0;
        goto LABEL_9;
      }
      v5 = 81LL;
    }
    else
    {
      v5 = 80LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (int)"onecoreuap\\internal\\shell\\inc\\TargetedContentConfigurationHelper.h",
      (const char *)(unsigned int)v4);
LABEL_9:
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v11);
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x4E,
    (int)"onecoreuap\\internal\\shell\\inc\\TargetedContentConfigurationHelper.h",
    (const char *)(unsigned int)v2);
LABEL_10:
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v12);
  return v3;
}
