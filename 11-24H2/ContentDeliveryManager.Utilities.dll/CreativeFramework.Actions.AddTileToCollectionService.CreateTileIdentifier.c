/*
 * XREFs of ?CreateTileIdentifier@AddTileToCollectionService@Actions@CreativeFramework@@AEAA?AV?$com_ptr_t@UIUnifiedTileIdentifier@UnifiedTile@Shell@WindowsInternal@@Uerr_exception_policy@wil@@@wil@@PEB_W00@Z
 * Callers:
 *     ??0AddTileToCollectionService@Actions@CreativeFramework@@QEAA@PEB_WAEBUPinToStartProperties@12@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$GetActivationFactory@UITargetedContentUnifiedTileIdentifierFactory@UnifiedTile@Shell@WindowsInternal@@@wil@@YA?AV?$com_ptr_t@UITargetedContentUnifiedTileIdentifierFactory@UnifiedTile@Shell@WindowsInternal@@Uerr_exception_policy@wil@@@0@PEB_W@Z
 *     ??1?$com_ptr_t@UIStorageFolder@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_Tidy@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_N_K@Z
 *     ?GetFriendlySubscriptionNameFromPlacementId@SubscribedContentUtils@CreativeFramework@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEB_W@Z
 *     ?GetHashedTileAlias@AddTileToCollectionService@Actions@CreativeFramework@@AEAA?AVHString@Wrappers@WRL@Microsoft@@PEB_W0@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
const WCHAR *__fastcall CreativeFramework::Actions::AddTileToCollectionService::CreateTileIdentifier(
        __int64 a1,
        const WCHAR *a2,
        _WORD *a3,
        _WORD *a4,
        _WORD *a5)
{
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, PVOID, HSTRING, const WCHAR *); // rsi
  HSTRING v9; // rdi
  const WCHAR *v10; // rcx
  HSTRING_HEADER *v11; // rax
  int v12; // eax
  int v14; // [rsp+20h] [rbp-51h]
  __int64 v15; // [rsp+38h] [rbp-39h] BYREF
  HSTRING string; // [rsp+40h] [rbp-31h] BYREF
  const WCHAR *v17[2]; // [rsp+48h] [rbp-29h] BYREF
  const void *v18[4]; // [rsp+58h] [rbp-19h] BYREF
  HSTRING_HEADER v19; // [rsp+78h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+57h]

  v17[1] = a2;
  CreativeFramework::Actions::AddTileToCollectionService::GetHashedTileAlias(a1, (const WCHAR *)&string, a4, a5);
  CreativeFramework::SubscribedContentUtils::GetFriendlySubscriptionNameFromPlacementId(v18, a3);
  wil::GetActivationFactory<WindowsInternal::Shell::UnifiedTile::ITargetedContentUnifiedTileIdentifierFactory>((const WCHAR *)&v15);
  *(_QWORD *)a2 = 0LL;
  v7 = v15;
  v8 = *(__int64 (__fastcall **)(__int64, PVOID, HSTRING, const WCHAR *))(*(_QWORD *)v15 + 48LL);
  *(_QWORD *)a2 = 0LL;
  v9 = string;
  v10 = (const WCHAR *)v18;
  if ( v18[3] >= (const void *)8 )
  {
    v10 = (const WCHAR *)v18[0];
  }
  v17[0] = v10;
  v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v19, v17);
  v12 = v8(v7, v11[1].Reserved.Reserved1, v9, a2);
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      534LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\actionhelpers\\curatedtilecollectionhelpers.cpp",
      (const char *)(unsigned int)v12,
      v14);
  }
  wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>(&v15);
  std::wstring::_Tidy(v18, 1, 0LL);
  WindowsDeleteString(string);
  return a2;
}
