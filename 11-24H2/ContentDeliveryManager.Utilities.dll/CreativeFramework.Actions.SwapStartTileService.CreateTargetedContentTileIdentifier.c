/*
 * XREFs of ?CreateTargetedContentTileIdentifier@SwapStartTileService@Actions@CreativeFramework@@AEAA?AV?$com_ptr_t@UIUnifiedTileIdentifier@UnifiedTile@Shell@WindowsInternal@@Uerr_exception_policy@wil@@@wil@@PEB_W0@Z
 * Callers:
 *     ??R_lambda_6bc2a757313ab37e766f9d0f904bfdba_@@QEBA@PEB_WPEAUITargetedContentIdAliasValue@Internal@TargetedContent@Services@Windows@@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$GetActivationFactory@UITargetedContentUnifiedTileIdentifierFactory@UnifiedTile@Shell@WindowsInternal@@@wil@@YA?AV?$com_ptr_t@UITargetedContentUnifiedTileIdentifierFactory@UnifiedTile@Shell@WindowsInternal@@Uerr_exception_policy@wil@@@0@PEB_W@Z
 *     ??1?$com_ptr_t@UIStorageFolder@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_Tidy@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_N_K@Z
 *     ?GetFriendlySubscriptionNameFromPlacementId@SubscribedContentUtils@CreativeFramework@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEB_W@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
_QWORD *__fastcall CreativeFramework::Actions::SwapStartTileService::CreateTargetedContentTileIdentifier(
        __int64 a1,
        _QWORD *a2,
        _WORD *a3,
        const WCHAR *a4)
{
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, PVOID, PVOID, _QWORD *); // rsi
  PVOID Reserved1; // rdi
  const WCHAR *v8; // rcx
  HSTRING_HEADER *v9; // rax
  int v10; // eax
  int v12; // [rsp+20h] [rbp-69h]
  const WCHAR *v13; // [rsp+38h] [rbp-51h] BYREF
  __int64 v14[2]; // [rsp+40h] [rbp-49h] BYREF
  const void *v15[4]; // [rsp+50h] [rbp-39h] BYREF
  HSTRING_HEADER v16; // [rsp+70h] [rbp-19h] BYREF
  HSTRING_HEADER v17; // [rsp+90h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v14[1] = (__int64)a2;
  v13 = a4;
  CreativeFramework::SubscribedContentUtils::GetFriendlySubscriptionNameFromPlacementId(v15, a3);
  wil::GetActivationFactory<WindowsInternal::Shell::UnifiedTile::ITargetedContentUnifiedTileIdentifierFactory>((const WCHAR *)v14);
  *a2 = 0LL;
  v5 = v14[0];
  v6 = *(__int64 (__fastcall **)(__int64, PVOID, PVOID, _QWORD *))(*(_QWORD *)v14[0] + 48LL);
  *a2 = 0LL;
  Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v16, &v13)[1].Reserved.Reserved1;
  v8 = (const WCHAR *)v15;
  if ( v15[3] >= (const void *)8 )
  {
    v8 = (const WCHAR *)v15[0];
  }
  v13 = v8;
  v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v17, &v13);
  v10 = v6(v5, v9[1].Reserved.Reserved1, Reserved1, a2);
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      372LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\actionhelpers\\curatedtilecollectionhelpers.cpp",
      (const char *)(unsigned int)v10,
      v12);
  }
  wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>(v14);
  std::wstring::_Tidy(v15, 1, 0LL);
  return a2;
}
