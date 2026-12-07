/*
 * XREFs of ?GetFriendlySubscriptionNameFromPlacementId@SubscribedContentUtils@CreativeFramework@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEB_W@Z
 * Callers:
 *     ?CreateTargetedContentTileIdentifier@SwapStartTileService@Actions@CreativeFramework@@AEAA?AV?$com_ptr_t@UIUnifiedTileIdentifier@UnifiedTile@Shell@WindowsInternal@@Uerr_exception_policy@wil@@@wil@@PEB_W0@Z
 *     ?CreateTileIdentifier@AddTileToCollectionService@Actions@CreativeFramework@@AEAA?AV?$com_ptr_t@UIUnifiedTileIdentifier@UnifiedTile@Shell@WindowsInternal@@Uerr_exception_policy@wil@@@wil@@PEB_W00@Z
 *     ?GetSourceTileIdentifier@SwapStartTileService@Actions@CreativeFramework@@AEAA?AV?$com_ptr_t@UIUnifiedTileIdentifier@UnifiedTile@Shell@WindowsInternal@@Uerr_exception_policy@wil@@@wil@@XZ
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEB_W@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z
 *     ?_Tidy@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_N_K@Z
 *     ?GetSubscriptionIdByName@TargetedContent@CreativeFramework@@YAPEB_WPEB_W@Z
 *     ?GetSubscriptionIdFromPlacementName@SubscribedContentUtils@CreativeFramework@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV34@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall CreativeFramework::SubscribedContentUtils::GetFriendlySubscriptionNameFromPlacementId(
        _QWORD *a1,
        _WORD *a2)
{
  const wchar_t *v3; // rdx
  const WCHAR *v4; // rcx
  WCHAR *SubscriptionIdByName; // rax
  _QWORD *v6; // rax
  char v7; // bl
  char v8; // bl
  LPCWSTR lpStringSource[4]; // [rsp+30h] [rbp-39h] BYREF
  void *v11[4]; // [rsp+50h] [rbp-19h] BYREF
  const void *v12[4]; // [rsp+70h] [rbp+7h] BYREF
  const void *v13[4]; // [rsp+90h] [rbp+27h] BYREF

  std::wstring::wstring((__int64)v11, a2);
  CreativeFramework::SubscribedContentUtils::GetSubscriptionIdFromPlacementName((__int64)lpStringSource, v11);
  std::wstring::_Tidy((const void **)v11, 1, 0LL);
  v4 = (const WCHAR *)lpStringSource;
  if ( lpStringSource[3] >= (LPCWSTR)8 )
  {
    v4 = lpStringSource[0];
  }
  SubscriptionIdByName = (WCHAR *)CreativeFramework::TargetedContent::GetSubscriptionIdByName(v4, v3);
  if ( SubscriptionIdByName )
  {
    v6 = (_QWORD *)std::wstring::wstring((__int64)v12, SubscriptionIdByName);
    v7 = 2;
  }
  else
  {
    v6 = (_QWORD *)std::wstring::wstring((__int64)v13, (void **)lpStringSource);
    v7 = 1;
  }
  std::wstring::wstring(a1, v6);
  v8 = v7 | 4;
  if ( (v8 & 2) != 0 )
  {
    v8 &= ~2u;
    std::wstring::_Tidy(v12, 1, 0LL);
  }
  if ( (v8 & 1) != 0 )
  {
    std::wstring::_Tidy(v13, 1, 0LL);
  }
  std::wstring::_Tidy((const void **)lpStringSource, 1, 0LL);
  return a1;
}
