/*
 * XREFs of ?GetDynamicSystemTrayHeightForMonitor@PenMenuSystemTrayManager@implementation@Shell@Internal@Windows@winrt@@UEAAJPEAUHMONITOR__@@PEAM@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??B?$com_ptr_t@UIApplicationViewCollection@@Uerr_exception_policy@wil@@@wil@@QEBA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_51575997@@@details@wil@@QEAA_NXZ
 *     ?DisplayArea@?$consume_WindowsUdk_UI_Shell_IDisplayMonitorInfo@UIDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?DynamicSafeWorkArea@?$consume_WindowsUdk_UI_Shell_IDisplayMonitorInfo@UIDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?GetDisplayMonitorInfoForMonitor@?$consume_WindowsUdk_UI_Shell_IDisplayMonitorInfoCollection@UIDisplayMonitorInfoCollection@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@_K@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::Windows::Internal::Shell::implementation::PenMenuSystemTrayManager::GetDynamicSystemTrayHeightForMonitor(
        winrt::Windows::Internal::Shell::implementation::PenMenuSystemTrayManager *this,
        __int64 a2,
        float *a3)
{
  __int64 *v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // r8
  int *v7; // r9
  const char *v8; // r9
  float v9; // xmm0_4
  float v10; // xmm1_4
  float v11; // xmm1_4
  float *v12; // rdi
  float *v13; // rsi
  __int64 result; // rax
  __int128 v15; // [rsp+20h] [rbp-38h] BYREF
  __int128 v16; // [rsp+30h] [rbp-28h] BYREF
  __int128 v17; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v19; // [rsp+60h] [rbp+8h] BYREF

  v4 = (__int64 *)((char *)this + 144);
  try
  {
    winrt::impl::consume_WindowsUdk_UI_Shell_IDisplayMonitorInfoCollection<winrt::WindowsUdk::UI::Shell::IDisplayMonitorInfoCollection>::GetDisplayMonitorInfoForMonitor(
      v4,
      &v19,
      a2);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_51575997>::__private_IsEnabled(
           `wil::Feature<__WilFeatureTraits_Feature_51575997>::GetImpl'::`2'::impl,
           v5,
           v6,
           v7) )
    {
      if ( !wil::com_ptr_t<IApplicationViewCollection,wil::err_exception_policy>::operator bool(&v19) )
      {
        v11 = 0.0;
LABEL_8:
        *a3 = v11;
        if ( v19 )
        {
          winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v19);
        }
        return 0LL;
      }
      winrt::impl::consume_WindowsUdk_UI_Shell_IDisplayMonitorInfo<winrt::WindowsUdk::UI::Shell::IDisplayMonitorInfo>::DisplayArea(
        &v19,
        &v16);
      winrt::impl::consume_WindowsUdk_UI_Shell_IDisplayMonitorInfo<winrt::WindowsUdk::UI::Shell::IDisplayMonitorInfo>::DynamicSafeWorkArea(
        &v19,
        &v15);
      v9 = *((float *)&v15 + 3) + *((float *)&v15 + 1);
      v10 = *((float *)&v16 + 3);
    }
    else
    {
      v12 = (float *)winrt::impl::consume_WindowsUdk_UI_Shell_IDisplayMonitorInfo<winrt::WindowsUdk::UI::Shell::IDisplayMonitorInfo>::DisplayArea(
                       &v19,
                       &v16);
      v13 = (float *)winrt::impl::consume_WindowsUdk_UI_Shell_IDisplayMonitorInfo<winrt::WindowsUdk::UI::Shell::IDisplayMonitorInfo>::DynamicSafeWorkArea(
                       &v19,
                       &v15);
      v9 = *((float *)winrt::impl::consume_WindowsUdk_UI_Shell_IDisplayMonitorInfo<winrt::WindowsUdk::UI::Shell::IDisplayMonitorInfo>::DynamicSafeWorkArea(
                        &v19,
                        &v17)
           + 3)
         + v13[1];
      v10 = v12[3];
    }
    v11 = v10 - v9;
    goto LABEL_8;
  }
  catch ( ... )
  {
    LODWORD(v19) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x87,
                     (__int64)"pcshell\\twinui\\penworkspace\\broker\\lib\\penmenusystemtraymanager.cpp",
                     v8);
    return (unsigned int)v19;
  }
  return result;
}
