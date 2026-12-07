/*
 * XREFs of ?SetSubscriptionEnabledNoThrow@ConfigurationHelper@TargetedContent@CreativeFramework@@YAJPEBG_N@Z
 * Callers:
 *     ??0CDesktopWallpaper@@QEAA@PEAUHWND__@@@Z
 *     ?_DisableSpotlightIfNotSpotlightWallpaper@@YAJPEBG_N@Z
 *     ?_DisableSpotlightIfWallpaperChanged@CDesktopWallpaper@@AEAAJXZ
 *     ?DisableSpotlightIfNewWallpaperIsNotSpotlight@CModifiedState@@AEAAJPEBG@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
  __int64 (__fastcall ***v12)(_QWORD, GUID *, __int64 *); // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v12 = 0LL;
  *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    (HSTRING_HEADER *)&string,
    L"Windows.Services.TargetedContent.Internal.TargetedContentSubscriptionInternal",
    0x4Eu,
    0x4Du);
  v2 = RoActivateInstance(*(__int64 *)&hstringHeader.Reserved.Reserved2[16], (__int64)&v12);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v11 = 0LL;
    v4 = (**v12)(v12, &GUID_1547dcdf_43fb_4ea7_b3c0_d10f3b1f34ff, &v11);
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
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v11);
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
      v5,
      (__int64)"onecoreuap\\internal\\shell\\inc\\TargetedContentConfigurationHelper.h",
      (const char *)(unsigned int)v4);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v11);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      78LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\TargetedContentConfigurationHelper.h",
      (const char *)(unsigned int)v2);
  }
LABEL_9:
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v12);
  return v3;
}
