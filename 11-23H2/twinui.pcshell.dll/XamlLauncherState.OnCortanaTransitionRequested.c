/*
 * XREFs of ?OnCortanaTransitionRequested@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z
 * Callers:
 *     ?StartToFindInStartAnimationCompleted@XamlLauncherState@@UEAAXXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?get@?$static_lazy@VLauncherTelemetryLogging@@@details@wil@@QEAAPEAVLauncherTelemetryLogging@@P6AXXZ@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SearchBoxOnTaskbar@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEB_WI@Z
 *     ?ShowSearch@XamlLauncherState@@AEAAJPEAUHSTRING__@@@Z
 *     ?ShowSearchFromOpenStart@XamlLauncherState@@AEAAJPEAUHSTRING__@@W4DismissStartShowSearchOptions@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall XamlLauncherState::OnCortanaTransitionRequested(
        XamlLauncherState *this,
        struct Windows::Internal::Shell::Experience::ICortanaExperienceManager *a2,
        struct IInspectable *a3,
        int *a4)
{
  int v5; // esi
  __int64 v6; // rcx
  int v7; // eax
  unsigned __int32 v8; // ebx
  _DWORD *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // r9
  __int64 v13; // rdx
  HRESULT v14; // eax
  __int64 v15; // rdx
  int v16; // [rsp+30h] [rbp-50h] BYREF
  HSTRING_HEADER string; // [rsp+38h] [rbp-48h] BYREF
  HSTRING v18; // [rsp+50h] [rbp-30h]
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-28h] BYREF
  void *v20; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  v5 = *((_DWORD *)this + 16);
  LODWORD(string.Reserved.Reserved1) = v5;
  *(_QWORD *)&string.Reserved.Reserved2[8] = this;
  *(_OWORD *)&hstringHeader.Reserved.Reserved1 = *(_OWORD *)&string.Reserved.Reserved1;
  hstringHeader.Reserved.Reserved2[16] = 1;
  v6 = (unsigned int)(v5 - 1);
  if ( v5 == 1 )
  {
    *((_DWORD *)this + 16) = 18;
    goto LABEL_7;
  }
  v6 = (unsigned int)(v5 - 2);
  if ( v5 == 2 )
  {
    *((_DWORD *)this + 16) = 19;
    goto LABEL_7;
  }
  v6 = (unsigned int)(v5 - 3);
  if ( v5 == 3 )
  {
    *((_DWORD *)this + 16) = 20;
    goto LABEL_7;
  }
  v6 = (unsigned int)(v5 - 4);
  if ( v5 == 4 )
  {
    *((_DWORD *)this + 16) = 21;
    goto LABEL_7;
  }
  if ( v5 != 5 )
  {
    v6 = (unsigned int)(v5 - 7);
    if ( v5 == 7 )
    {
      string.Reserved.Reserved1 = 0LL;
      v14 = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)&string, L"StartMode=AppTransition", 0x17u);
      v8 = v14;
      if ( v14 >= 0 )
      {
        v14 = XamlLauncherState::ShowSearch(this, (HSTRING)string.Reserved.Reserved1);
        v8 = v14;
        if ( v14 >= 0 )
        {
          WindowsDeleteString((HSTRING)string.Reserved.Reserved1);
          goto LABEL_7;
        }
        v15 = 2916LL;
      }
      else
      {
        v15 = 2915LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v15,
        (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
        (const char *)(unsigned int)v14);
      WindowsDeleteString((HSTRING)string.Reserved.Reserved1);
      goto LABEL_8;
    }
    if ( v5 != 12 )
    {
      goto LABEL_7;
    }
    v20 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"StartMode=AppTransition",
      0x18u,
      0x17u);
    string.Reserved.Reserved1 = v20;
    v7 = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)this + 134, (HSTRING *)&string);
    v8 = v7;
    if ( v7 >= 0 )
    {
      goto LABEL_7;
    }
    v13 = 2945LL;
LABEL_23:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_8;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SearchBoxOnTaskbar>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SearchBoxOnTaskbar>::GetImpl'::`2'::impl,
    1u,
    (__int64)a3,
    a4);
  v18 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&string, L"StartMode=AppTransition", 0x18u, 0x17u);
  v7 = XamlLauncherState::ShowSearchFromOpenStart((__int64)this, v18, 2);
  v8 = v7;
  if ( v7 < 0 )
  {
    v13 = 2924LL;
    goto LABEL_23;
  }
LABEL_7:
  v8 = 0;
LABEL_8:
  v9 = (_DWORD *)wil::details::static_lazy<LauncherTelemetryLogging>::get(
                   v6,
                   (void (__cdecl *)())_lambda_23ce349ad8b1303b9752fca832f8f7b0_::_lambda_invoker_cdecl_)[1];
  if ( *v9 > 5u && tlgKeywordOn((__int64)v9, 0x200000000000LL) )
  {
    v16 = *((_DWORD *)this + 16);
    LODWORD(string.Reserved.Reserved1) = v5;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v10,
      byte_18085C4F0,
      0LL,
      v11,
      (__int64)&string,
      (__int64)&v16);
  }
  return v8;
}
