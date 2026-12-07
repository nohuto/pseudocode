/*
 * XREFs of _anonymous_namespace_::PlacementHealth::HandleEvent_9_
 * Callers:
 *     ContentManagement::ExecuteHandlerByEventPolicy__lambda_929976d9f769b9ae6bfa1e1f0592e0ca___
 * Callees:
 *     ??$SetEventValue@$08$$V@BaseScenarioEvents@details@Health@CreativeFramework@@QEAAXXZ
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Tidy@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_N_K@Z
 *     ?GetOrCreateBaseEventForPlacementId@?$GenericOffersHealthTracker@$02$00@details@Health@CreativeFramework@@CA?AV?$shared_ptr@VBaseScenarioEvents@details@Health@CreativeFramework@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@6@@Z
 *     ?GetOrCreateBaseEventForPlacementId@?$GenericOffersHealthTracker@$0L@$00@details@Health@CreativeFramework@@CA?AV?$shared_ptr@VBaseScenarioEvents@details@Health@CreativeFramework@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@6@@Z
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@I@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::StartsWith
 */

// Hidden C++ exception states: #wind=2
char __fastcall anonymous_namespace_::PlacementHealth::HandleEvent_9_(WCHAR *lpString1)
{
  char result; // al
  __int64 v3; // [rsp+30h] [rbp-40h] BYREF
  std::_Ref_count_base *v4; // [rsp+38h] [rbp-38h]
  const void *v5[4]; // [rsp+40h] [rbp-30h] BYREF

  if ( CompareStringOrdinal(lpString1, -1, L"LockScreen", -1, 1) == 2 )
  {
    std::to_wstring((__int64)v5, 1u);
    CreativeFramework::Health::details::GenericOffersHealthTracker<3,1>::GetOrCreateBaseEventForPlacementId(
      &v3,
      (wchar_t *)v5);
    CreativeFramework::Health::details::BaseScenarioEvents::SetEventValue<9,>(v3);
    if ( v4 )
    {
      std::_Ref_count_base::_Decref(v4);
    }
  }
  else if ( CompareStringOrdinal(lpString1, -1, L"LockScreenOverlay", -1, 1) == 2 )
  {
    std::to_wstring((__int64)v5, 2u);
    CreativeFramework::Health::details::GenericOffersHealthTracker<3,1>::GetOrCreateBaseEventForPlacementId(
      &v3,
      (wchar_t *)v5);
    CreativeFramework::Health::details::BaseScenarioEvents::SetEventValue<9,>(v3);
    if ( v4 )
    {
      std::_Ref_count_base::_Decref(v4);
    }
  }
  else if ( CompareStringOrdinal(lpString1, -1, L"StartMenu", -1, 1) == 2 )
  {
    std::to_wstring((__int64)v5, 3u);
    CreativeFramework::Health::details::GenericOffersHealthTracker<3,1>::GetOrCreateBaseEventForPlacementId(
      &v3,
      (wchar_t *)v5);
    CreativeFramework::Health::details::BaseScenarioEvents::SetEventValue<9,>(v3);
    if ( v4 )
    {
      std::_Ref_count_base::_Decref(v4);
    }
  }
  else
  {
    result = anonymous_namespace_::StartsWith(lpString1);
    if ( !result )
    {
      return result;
    }
    std::wstring::wstring((__int64)v5, lpString1);
    CreativeFramework::Health::details::GenericOffersHealthTracker<11,1>::GetOrCreateBaseEventForPlacementId(
      &v3,
      (__int64)v5);
    CreativeFramework::Health::details::BaseScenarioEvents::SetEventValue<9,>(v3);
    if ( v4 )
    {
      std::_Ref_count_base::_Decref(v4);
    }
  }
  return std::wstring::_Tidy(v5, 1, 0LL);
}
