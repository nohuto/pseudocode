/*
 * XREFs of ?SetFullscreenForMonitor@CompactOverlayManager@@QEAAJPEAUIImmersiveMonitor@@_N@Z
 * Callers:
 *     ?UpdateFullscreenStatus@FullscreenEventListener@@AEAAJXZ
 * Callees:
 *     ??$_Insert@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U_Nil@std@@@?$_Hash@V?$_Uset_traits@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$_Uhash_compare@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@@std@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@@std@@@std@@_N@1@$$QEAV?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U_Nil@1@@Z
 *     ??1?$data_control@UThreadSafeData@CHostedApplicationActivationManager@@V?$Feature@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@wil@@@wil@@QEAA@XZ
 *     ?erase@?$_Hash@V?$_Uset_traits@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$_Uhash_compare@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@@std@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@5@$0A@@std@@@std@@QEAA_KAEBV?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateElevatedZOrder@CompactOverlayManager@@AEAAJXZ
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CompactOverlayManager::SetFullscreenForMonitor(
        CompactOverlayManager *this,
        struct IImmersiveMonitor *a2,
        __int64 a3,
        int *a4)
{
  char v4; // di
  char *v7; // rbx
  _RTL_CRITICAL_SECTION *v8; // rsi
  __int64 v9; // rdx
  __int64 v10; // r8
  int *v11; // r9
  int updated; // eax
  unsigned int v13; // ebx
  _QWORD v15[2]; // [rsp+20h] [rbp-20h] BYREF
  _BYTE v16[16]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  struct IImmersiveMonitor *v18; // [rsp+60h] [rbp+20h] BYREF

  v4 = a3;
  v7 = (char *)this + 720;
  v15[0] = (char *)this + 720;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  v8 = (_RTL_CRITICAL_SECTION *)(v7 + 88);
  v15[1] = v7 + 88;
  EnterCriticalSection((LPCRITICAL_SECTION)(v7 + 88));
  v18 = a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v18);
  if ( v4 )
  {
    std::_Hash<std::_Uset_traits<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::_Uhash_compare<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::hash<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,std::equal_to<Microsoft::WRL::ComPtr<IImmersiveMonitor>>>,std::allocator<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,0>>::_Insert<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::_Nil>(
      (__int64 **)v7 + 1,
      (__int64)v16,
      (__int64 *)&v18);
  }
  else
  {
    std::_Hash<std::_Uset_traits<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::_Uhash_compare<Microsoft::WRL::ComPtr<IImmersiveMonitor>,std::hash<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,std::equal_to<Microsoft::WRL::ComPtr<IImmersiveMonitor>>>,std::allocator<Microsoft::WRL::ComPtr<IImmersiveMonitor>>,0>>::erase(
      (__int64 *)v7 + 1,
      (__int64 *)&v18);
  }
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v18);
  updated = CompactOverlayManager::UpdateElevatedZOrder(this, v9, v10, v11);
  v13 = updated;
  if ( updated >= 0 )
  {
    if ( v8 )
    {
      LeaveCriticalSection(v8);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      213LL,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
      (const char *)(unsigned int)updated);
    wil::data_control<CHostedApplicationActivationManager::ThreadSafeData,wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>>::~data_control<CHostedApplicationActivationManager::ThreadSafeData,wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>>((__int64)v15);
    return v13;
  }
}
