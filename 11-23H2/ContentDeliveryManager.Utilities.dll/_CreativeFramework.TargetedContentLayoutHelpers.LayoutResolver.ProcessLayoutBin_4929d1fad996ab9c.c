/*
 * XREFs of _CreativeFramework::TargetedContentLayoutHelpers::LayoutResolver::ProcessLayoutBindings_::_1_::catch$11
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$verify_hresult@J@wil@@YAJJ@Z
 *     ??C?$com_ptr_t@UITargetedContentIdAliasStoreStatics@Internal@TargetedContent@Services@Windows@@Uerr_exception_policy@wil@@@wil@@QEBAPEAUITargetedContentIdAliasStoreStatics@Internal@TargetedContent@Services@Windows@@XZ
 *     ?Get@HString@Wrappers@WRL@Microsoft@@QEBAPEAUHSTRING__@@XZ
 *     ?Get@HStringReference@Wrappers@WRL@Microsoft@@QEBAPEAUHSTRING__@@XZ
 *     ?SetBoundedLayoutType@Settings@TargetedContentLayoutHelpers@CreativeFramework@@YAJPEAUHSTRING__@@0@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _CxxThrowException_0
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall __noreturn CreativeFramework::TargetedContentLayoutHelpers::LayoutResolver::ProcessLayoutBindings_::_1_::catch_11(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx
  HSTRING v4; // rax
  __int64 (__fastcall *v5)(__int64, HSTRING); // r8
  __int64 v6; // r9
  unsigned int v7; // eax
  int v8; // eax
  HSTRING_HEADER *v9; // rax
  CreativeFramework::TargetedContentLayoutHelpers::Settings *v10; // rax
  wchar_t *v11; // rdx
  HSTRING v12; // r8
  HSTRING v13; // r9
  unsigned int v14; // eax
  int v15; // eax
  int v16; // [rsp+20h] [rbp-28h]

  wil::com_ptr_t<Windows::Services::TargetedContent::Internal::ITargetedContentIdAliasStoreStatics,wil::err_exception_policy>::operator->(a2 + 72);
  v3 = *(_QWORD *)(a2 + 96);
  v4 = Microsoft::WRL::Wrappers::HString::Get((Microsoft::WRL::Wrappers::HString *)(v3 + 8));
  v7 = v5(v6, v4);
  v8 = wil::verify_hresult<long>(v7);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      *(wil::details::in1diag3 **)(a2 + 568),
      280LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\targetedcontentlayoutresolver\\layoutresolver.cpp",
      (const char *)(unsigned int)v8,
      v16);
  }
  v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
         (HSTRING_HEADER *)(a2 + 472),
         (const WCHAR **)&off_1800FE4E0);
  Microsoft::WRL::Wrappers::HStringReference::Get((Microsoft::WRL::Wrappers::HStringReference *)v9);
  v10 = (CreativeFramework::TargetedContentLayoutHelpers::Settings *)Microsoft::WRL::Wrappers::HString::Get((Microsoft::WRL::Wrappers::HString *)(v3 + 8));
  v14 = CreativeFramework::TargetedContentLayoutHelpers::Settings::SetBoundedLayoutType(v10, v11, v12, v13);
  v15 = wil::verify_hresult<long>(v14);
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      *(wil::details::in1diag3 **)(a2 + 568),
      281LL,
      (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\targetedcontentlayoutresolver\\layoutresolver.cpp",
      (const char *)(unsigned int)v15,
      v16);
  }
  throw;
}
