/*
 * XREFs of _anonymous_namespace_::PlacementHealth::HandleEvent_10_unsigned_int_unsigned___int64_
 * Callers:
 *     _anonymous_namespace_::GetImpressionEventExpirationTime
 * Callees:
 *     ??$SetEventValue@$09I_K@BaseScenarioEvents@details@Health@CreativeFramework@@QEAAXI_K@Z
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
char __fastcall anonymous_namespace_::PlacementHealth::HandleEvent_10_unsigned_int_unsigned___int64_(
        WCHAR *lpString1,
        int a2,
        __int64 a3)
{
  char result; // al
  CreativeFramework::Health::details::BaseScenarioEvents *v7; // [rsp+30h] [rbp-40h] BYREF
  std::_Ref_count_base *v8; // [rsp+38h] [rbp-38h]
  const void *v9[4]; // [rsp+40h] [rbp-30h] BYREF

  if ( CompareStringOrdinal(lpString1, -1, L"LockScreen", -1, 1) == 2 )
  {
    std::to_wstring((__int64)v9, 1u);
    CreativeFramework::Health::details::GenericOffersHealthTracker<3,1>::GetOrCreateBaseEventForPlacementId(
      &v7,
      (wchar_t *)v9);
    CreativeFramework::Health::details::BaseScenarioEvents::SetEventValue<10,unsigned int,unsigned __int64>(v7, a2, a3);
    if ( v8 )
    {
      std::_Ref_count_base::_Decref(v8);
    }
  }
  else if ( CompareStringOrdinal(lpString1, -1, L"LockScreenOverlay", -1, 1) == 2 )
  {
    std::to_wstring((__int64)v9, 2u);
    CreativeFramework::Health::details::GenericOffersHealthTracker<3,1>::GetOrCreateBaseEventForPlacementId(
      &v7,
      (wchar_t *)v9);
    CreativeFramework::Health::details::BaseScenarioEvents::SetEventValue<10,unsigned int,unsigned __int64>(v7, a2, a3);
    if ( v8 )
    {
      std::_Ref_count_base::_Decref(v8);
    }
  }
  else if ( CompareStringOrdinal(lpString1, -1, L"StartMenu", -1, 1) == 2 )
  {
    std::to_wstring((__int64)v9, 3u);
    CreativeFramework::Health::details::GenericOffersHealthTracker<3,1>::GetOrCreateBaseEventForPlacementId(
      &v7,
      (wchar_t *)v9);
    CreativeFramework::Health::details::BaseScenarioEvents::SetEventValue<10,unsigned int,unsigned __int64>(v7, a2, a3);
    if ( v8 )
    {
      std::_Ref_count_base::_Decref(v8);
    }
  }
  else
  {
    result = anonymous_namespace_::StartsWith(lpString1);
    if ( !result )
    {
      return result;
    }
    std::wstring::wstring((__int64)v9, lpString1);
    CreativeFramework::Health::details::GenericOffersHealthTracker<11,1>::GetOrCreateBaseEventForPlacementId(
      &v7,
      (__int64)v9);
    CreativeFramework::Health::details::BaseScenarioEvents::SetEventValue<10,unsigned int,unsigned __int64>(v7, a2, a3);
    if ( v8 )
    {
      std::_Ref_count_base::_Decref(v8);
    }
  }
  return std::wstring::_Tidy(v9, 1, 0LL);
}
