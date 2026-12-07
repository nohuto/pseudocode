/*
 * XREFs of _anonymous_namespace_::StartsWith
 * Callers:
 *     _anonymous_namespace_::PlacementHealth::HandleEvent_10_unsigned_int_unsigned___int64_
 *     _anonymous_namespace_::PlacementHealth::HandleEvent_1_std::shared_ptr_ContentDeliveryManager::Background::CorrelationVectorWrapper___
 *     _anonymous_namespace_::PlacementHealth::HandleEvent_9_
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z
 *     ?_Tidy@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_N_K@Z
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K1@Z
 *     ?length@?$char_traits@_W@std@@SA_KPEB_W@Z
 *     __security_check_cookie
 */

bool __fastcall anonymous_namespace_::StartsWith(_WORD *a1)
{
  __int64 v1; // rbx
  size_t v2; // rax
  __int64 v3; // r8
  __int64 v4; // rbx
  const void *v6[4]; // [rsp+20h] [rbp-38h] BYREF

  v1 = std::wstring::wstring((__int64)v6, a1);
  v2 = std::char_traits<wchar_t>::length(L"SubscribedContent");
  v4 = std::wstring::find(v1, L"SubscribedContent", v3, v2);
  std::wstring::_Tidy(v6, 1, 0LL);
  return v4 == 0;
}
