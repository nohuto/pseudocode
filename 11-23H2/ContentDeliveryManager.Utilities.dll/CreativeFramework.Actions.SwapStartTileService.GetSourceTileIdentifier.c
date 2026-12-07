/*
 * XREFs of ?GetSourceTileIdentifier@SwapStartTileService@Actions@CreativeFramework@@AEAA?AV?$com_ptr_t@UIUnifiedTileIdentifier@UnifiedTile@Shell@WindowsInternal@@Uerr_exception_policy@wil@@@wil@@XZ
 * Callers:
 *     ?SwapStartTiles@SwapStartTileService@Actions@CreativeFramework@@AEAAXXZ
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$?0V_lambda_6bc2a757313ab37e766f9d0f904bfdba_@@@?$function@$$A6A_NPEB_WPEAUITargetedContentIdAliasValue@Internal@TargetedContent@Services@Windows@@@Z@std@@QEAA@$$QEAV_lambda_6bc2a757313ab37e766f9d0f904bfdba_@@@Z
 *     ??$GetActivationFactory@UITargetedContentIdAliasStoreStatics@Internal@TargetedContent@Services@Windows@@@wil@@YA?AV?$com_ptr_t@UITargetedContentIdAliasStoreStatics@Internal@TargetedContent@Services@Windows@@Uerr_exception_policy@wil@@@0@PEB_W@Z
 *     ??0_lambda_6bc2a757313ab37e766f9d0f904bfdba_@@QEAA@QEAVSwapStartTileService@Actions@CreativeFramework@@AEAV?$com_ptr_t@UIUnifiedTileIdentifier@UnifiedTile@Shell@WindowsInternal@@Uerr_exception_policy@wil@@@wil@@@Z
 *     ??1?$com_ptr_t@UIStorageFolder@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$function@$$A6AXPEAUITargetedContentTriggerInternal@Internal@TargetedContent@Services@Windows@@V?$shared_ptr@VCorrelationVectorWrapper@Background@ContentDeliveryManager@@@std@@@Z@std@@QEAA@XZ
 *     ?_Tidy@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_N_K@Z
 *     ?DeserializeUnifiedTileIdentifier@Actions@CreativeFramework@@YA?AV?$com_ptr_t@UIUnifiedTileIdentifier@UnifiedTile@Shell@WindowsInternal@@Uerr_exception_policy@wil@@@wil@@AEBQEB_W@Z
 *     ?EnumerateAliasMap@SwapStartTileService@Actions@CreativeFramework@@AEAAXPEAUITargetedContentIdAliasStore@Internal@TargetedContent@Services@Windows@@AEBV?$function@$$A6A_NPEB_WPEAUITargetedContentIdAliasValue@Internal@TargetedContent@Services@Windows@@@Z@std@@@Z
 *     ?GetFriendlySubscriptionNameFromPlacementId@SubscribedContentUtils@CreativeFramework@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEB_W@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=8
WCHAR *__fastcall CreativeFramework::Actions::SwapStartTileService::GetSourceTileIdentifier(_QWORD *a1, WCHAR *a2)
{
  _WORD *v4; // rdx
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, PVOID, _BYTE *); // rdi
  const WCHAR *v7; // rcx
  HSTRING_HEADER *v8; // rax
  int v9; // eax
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, PVOID, _QWORD, WCHAR **); // rdi
  const WCHAR *v12; // rax
  HSTRING_HEADER *v13; // rax
  int v14; // eax
  _QWORD *v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rdx
  const WCHAR *v19; // rax
  int v21; // [rsp+20h] [rbp-49h]
  _BYTE v22[8]; // [rsp+30h] [rbp-39h] BYREF
  WCHAR *v23; // [rsp+38h] [rbp-31h] BYREF
  __int64 v24; // [rsp+40h] [rbp-29h] BYREF
  __int64 v25; // [rsp+48h] [rbp-21h] BYREF
  const WCHAR *v26[3]; // [rsp+50h] [rbp-19h] BYREF
  const void *v27[3]; // [rsp+68h] [rbp-1h] BYREF
  unsigned __int64 v28; // [rsp+80h] [rbp+17h]
  HSTRING_HEADER v29; // [rsp+88h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v26[0] = a2;
  if ( a1[3] )
  {
    v19 = (const WCHAR *)(a1 + 1);
    if ( a1[4] >= 8uLL )
    {
      v19 = *(const WCHAR **)v19;
    }
    v26[0] = v19;
    CreativeFramework::Actions::DeserializeUnifiedTileIdentifier(a2, v26);
  }
  else
  {
    v24 = 0LL;
    wil::GetActivationFactory<Windows::Services::TargetedContent::Internal::ITargetedContentIdAliasStoreStatics>((const WCHAR *)&v25);
    v4 = a1 + 21;
    if ( a1[24] >= 8uLL )
    {
      v4 = *(_WORD **)v4;
    }
    CreativeFramework::SubscribedContentUtils::GetFriendlySubscriptionNameFromPlacementId(v27, v4);
    v5 = v25;
    v6 = *(__int64 (__fastcall **)(__int64, PVOID, _BYTE *))(*(_QWORD *)v25 + 56LL);
    v7 = (const WCHAR *)v27;
    if ( v28 >= 8 )
    {
      v7 = (const WCHAR *)v27[0];
    }
    v23 = (WCHAR *)v7;
    v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v29, (const WCHAR **)&v23);
    v9 = v6(v5, v8[1].Reserved.Reserved1, v22);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        334LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\actionhelpers\\curatedtilecollectionhelpers.cpp",
        (const char *)(unsigned int)v9,
        v21);
    }
    if ( v22[0] )
    {
      v23 = 0LL;
      v10 = v25;
      v11 = *(__int64 (__fastcall **)(__int64, PVOID, _QWORD, WCHAR **))(*(_QWORD *)v25 + 64LL);
      v23 = 0LL;
      v12 = (const WCHAR *)v27;
      if ( v28 >= 8 )
      {
        v12 = (const WCHAR *)v27[0];
      }
      v26[0] = v12;
      v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v29, v26);
      v14 = v11(v10, v13[1].Reserved.Reserved1, 0LL, &v23);
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          338LL,
          (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\actionhelpers\\curatedtilecollectionhelpers.cpp",
          (const char *)(unsigned int)v14,
          v21);
      }
      v15 = _lambda_6bc2a757313ab37e766f9d0f904bfdba_::_lambda_6bc2a757313ab37e766f9d0f904bfdba_(
              v26,
              (__int64)a1,
              (__int64)&v24);
      std::function<bool (wchar_t const *,Windows::Services::TargetedContent::Internal::ITargetedContentIdAliasValue *)>::function<bool (wchar_t const *,Windows::Services::TargetedContent::Internal::ITargetedContentIdAliasValue *)>(
        (__int64)&v29,
        v15);
      CreativeFramework::Actions::SwapStartTileService::EnumerateAliasMap(v16, (__int64 *)v23, (__int64)&v29);
      std::function<void (Windows::Services::TargetedContent::Internal::ITargetedContentTriggerInternal *,std::shared_ptr<ContentDeliveryManager::Background::CorrelationVectorWrapper>)>::~function<void (Windows::Services::TargetedContent::Internal::ITargetedContentTriggerInternal *,std::shared_ptr<ContentDeliveryManager::Background::CorrelationVectorWrapper>)>(
        (__int64)&v29,
        v17);
      wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((__int64 *)&v23);
    }
    v18 = v24;
    if ( !v24 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        356LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\actionhelpers\\curatedtilecollectionhelpers.cpp",
        (const char *)0x80070490LL,
        v21);
    }
    v24 = 0LL;
    *(_QWORD *)a2 = v18;
    std::wstring::_Tidy(v27, 1, 0LL);
    wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>(&v25);
    wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>(&v24);
  }
  return a2;
}
