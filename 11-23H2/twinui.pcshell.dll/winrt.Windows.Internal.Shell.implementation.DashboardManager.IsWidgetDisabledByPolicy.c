/*
 * XREFs of ?IsWidgetDisabledByPolicy@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAA_NXZ
 * Callers:
 *     ?CallDashboardExtension@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAAJ$$QEAV?$function@$$A6AXUDashboardExtension@Dashboard@Shell@UI@WindowsUdk@winrt@@@Z@std@@V?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@8@@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUPMPolicyRetrievedInfo@@P6AJPEAU1@@Z$1?PolicyManager_FreeGetPolicyData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ??1last_error_context@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_50179255@@@details@wil@@QEAA_NXZ
 */

// Hidden C++ exception states: #wind=1
bool __fastcall winrt::Windows::Internal::Shell::implementation::DashboardManager::IsWidgetDisabledByPolicy(
        winrt::Windows::Internal::Shell::implementation::DashboardManager *this,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  bool v4; // bl
  char IsEnabled; // al
  __int64 v6; // rdi
  int Policy; // eax
  __m128i si128; // [rsp+20h] [rbp-10h] BYREF
  __int64 v10; // [rsp+40h] [rbp+10h] BYREF
  char v11; // [rsp+48h] [rbp+18h] BYREF
  DWORD LastError; // [rsp+4Ch] [rbp+1Ch]

  v4 = 0;
  v10 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_50179255>::__private_IsEnabled(
                `wil::Feature<__WilFeatureTraits_Feature_50179255>::GetImpl'::`2'::impl,
                a2,
                a3,
                a4);
  v6 = v10;
  if ( !IsEnabled )
  {
    goto LABEL_7;
  }
  if ( v10 )
  {
    v11 = 0;
    LastError = GetLastError();
    PolicyManager_FreeGetPolicyData(v6);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v11);
  }
  v10 = 0LL;
  Policy = PolicyManager_GetPolicy(
             (__int64)L"NewsAndInterests",
             (__int64)L"DisableWidgetsBoard",
             (__int64)&si128,
             (__int64)&v10);
  v6 = v10;
  if ( Policy >= 0 && *(_DWORD *)(v10 + 4) )
  {
    v4 = *(_DWORD *)(v10 + 16) == 0;
  }
  else
  {
LABEL_7:
    if ( v6 )
    {
      v11 = 0;
      LastError = GetLastError();
      PolicyManager_FreeGetPolicyData(v6);
      wil::last_error_context::~last_error_context((wil::last_error_context *)&v11);
    }
    v10 = 0LL;
    if ( (int)PolicyManager_GetPolicy(
                (__int64)L"NewsAndInterests",
                (__int64)L"AllowNewsAndInterests",
                (__int64)&si128,
                (__int64)&v10) >= 0
      && *(_DWORD *)(v10 + 4) )
    {
      v4 = *(_DWORD *)(v10 + 16) != 1;
    }
  }
  wil::details::unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<PMPolicyRetrievedInfo *,long (*)(PMPolicyRetrievedInfo *),&long PolicyManager_FreeGetPolicyData(PMPolicyRetrievedInfo *),wistd::integral_constant<unsigned __int64,0>,PMPolicyRetrievedInfo *,PMPolicyRetrievedInfo *,0,std::nullptr_t>>(&v10);
  return v4;
}
