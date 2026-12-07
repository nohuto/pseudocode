/*
 * XREFs of ?OnMessage@SearchAppDesktopExperienceView@@EEAAJI_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJEPEAPEAUIInspectable@@@ZE@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?GetAppsUseLightTheme@SearchAppDesktopExperienceView@@AEAA_NXZ
 *     ?GetColorPrevalenceEnabled@CortanaDesktopExperienceView@@AEAA_NXZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsColorSchemeChangeMessage@CImmersiveColor@@SA_NI_J@Z
 *     ?NotifyShellModeChanged@SearchAppDesktopExperienceView@@AEAAJXZ
 *     ?NotifyView@SearchAppDesktopExperienceView@@AEAAJPEBGPEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     CortanaHelpers::SetIsAssignedAccess
 *     IsUserAssignedAccessSingleApp
 */

__int64 __fastcall SearchAppDesktopExperienceView::OnMessage(
        SearchAppDesktopExperienceView *this,
        int a2,
        SearchAppDesktopExperienceView *a3,
        const WCHAR *a4)
{
  SearchAppDesktopExperienceView *v5; // rdx
  unsigned int v6; // ebx
  int v8; // eax
  int v9; // eax
  CortanaDesktopExperienceView *v10; // rcx
  char v11; // bl
  HSTRING_HEADER *v12; // rax
  __int64 (__fastcall ***v13)(_QWORD, GUID *, __int64 *); // r8
  int v14; // eax
  SearchAppDesktopExperienceView *v15; // rcx
  __int64 v16; // rdx
  char v17; // bl
  HSTRING_HEADER *v18; // rax
  __int64 (__fastcall ***v19)(_QWORD, GUID *, __int64 *); // r8
  struct Windows::Foundation::Collections::IPropertySet *v20; // [rsp+20h] [rbp-40h] BYREF
  struct Windows::Foundation::Collections::IPropertySet *v21; // [rsp+28h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-30h] BYREF
  __int64 v23; // [rsp+48h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  if ( a2 != 1025 )
  {
    if ( a2 != 26 || !CImmersiveColor::IsColorSchemeChangeMessage(26, a4) )
    {
      return 0LL;
    }
    v21 = 0LL;
    v23 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Foundation.Collections.ValueSet",
      0x28u,
      0x27u);
    v9 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
           v23,
           (__int64 *)&v21);
    v6 = v9;
    if ( v9 >= 0 )
    {
      v20 = v21;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v20);
      v11 = CortanaDesktopExperienceView::GetColorPrevalenceEnabled(v10) != 0;
      v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_1807F4588);
      v14 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned char>(
              (Windows::Internal::ShellHelpers::PropertySetHelper *)&v20,
              (HSTRING)v12[1].Reserved.Reserved1,
              v13,
              v11);
      v6 = v14;
      if ( v14 >= 0 )
      {
        v17 = SearchAppDesktopExperienceView::GetAppsUseLightTheme(v15) != 0;
        v18 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                &hstringHeader,
                (const WCHAR **)&off_1807F4580);
        v14 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned char>(
                (Windows::Internal::ShellHelpers::PropertySetHelper *)&v20,
                (HSTRING)v18[1].Reserved.Reserved1,
                v19,
                v17);
        v6 = v14;
        if ( v14 >= 0 )
        {
          v14 = SearchAppDesktopExperienceView::NotifyView(
                  (SearchAppDesktopExperienceView *)((char *)this - 32),
                  L"NotifyThemeChange",
                  v21);
          v6 = v14;
          if ( v14 >= 0 )
          {
            Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v20);
            Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v21);
            return 0LL;
          }
          v16 = 688LL;
        }
        else
        {
          v16 = 686LL;
        }
      }
      else
      {
        v16 = 685LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v16,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\searchappdesktopexperienceview.cpp",
        (const char *)(unsigned int)v14);
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v20);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        682LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\searchappdesktopexperienceview.cpp",
        (const char *)(unsigned int)v9);
    }
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v21);
    return v6;
  }
  v5 = (SearchAppDesktopExperienceView *)((char *)this - 32);
  if ( a3 == (SearchAppDesktopExperienceView *)((char *)this - 32) )
  {
    if ( (_WORD)a4 )
    {
      if ( (unsigned __int16)a4 != 1 )
      {
        v6 = -2147418113;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1020LL,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\searchappdesktopexperienceview.cpp",
          (const char *)0x8000FFFFLL);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          673LL,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\searchappdesktopexperienceview.cpp",
          (const char *)0x8000FFFFLL);
        return v6;
      }
      v8 = IsUserAssignedAccessSingleApp((void *)0xFFFFFFFFFFFFFFFCLL);
      CortanaHelpers::SetIsAssignedAccess(v8 != 0);
    }
    else
    {
      *((_BYTE *)v5 + 202) = WORD1(a4) != 0;
      SearchAppDesktopExperienceView::NotifyShellModeChanged(v5);
    }
  }
  return 0LL;
}
