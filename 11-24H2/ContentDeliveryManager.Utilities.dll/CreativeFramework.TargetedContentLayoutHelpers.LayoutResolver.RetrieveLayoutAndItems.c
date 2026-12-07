/*
 * XREFs of ?RetrieveLayoutAndItems@LayoutResolver@TargetedContentLayoutHelpers@CreativeFramework@@AEAAXPEAUITargetedContentIdAliasStore@Internal@TargetedContent@Services@Windows@@V1ShellPlacementTelemetry@Logging@3@@Z
 * Callers:
 *     ?ProcessLayoutBindings@LayoutResolver@TargetedContentLayoutHelpers@CreativeFramework@@QEAAXPEAUHSTRING__@@V1ShellPlacementTelemetry@Logging@3@@Z
 * Callees:
 *     ??$ActivateInstance@UITargetedContentSubscriptionInternal@Internal@TargetedContent@Services@Windows@@@wil@@YA?AV?$com_ptr_t@UITargetedContentSubscriptionInternal@Internal@TargetedContent@Services@Windows@@Uerr_exception_policy@wil@@@0@PEB_W@Z
 *     ??$call_and_wait_for_completion@UITargetedContentSubscriptionInternal@Internal@TargetedContent@Services@Windows@@PEAUHSTRING__@@PEAPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@@Foundation@5@$$ZPEAU6@@wil@@YA?A_PPEAUITargetedContentSubscriptionInternal@Internal@TargetedContent@Services@Windows@@P812345@EAAJPEAUHSTRING__@@PEAPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@@Foundation@5@@Z$$QEAPEAU6@@Z
 *     ??$ContentIdsReceived@AEAI@LayoutResolver@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAAXAEAI@Z
 *     ??$end@PEAUHSTRING__@@@Collections@Foundation@Windows@@YA?AVvector_iterator@?$vector_range@U?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@Uerr_exception_policy@wil@@@wil@@PEAU?$IVectorView@PEAUHSTRING__@@@012@@Z
 *     ??1?$com_ptr_t@UIStorageFolder@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1LayoutResolver@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAA@XZ
 *     ??Dvector_iterator@?$vector_range@U?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@Uerr_exception_policy@wil@@@wil@@QEAAAEBVHStringWithRelease@?$MapToSmartType@PEAUHSTRING__@@X@details@2@XZ
 *     ?ActivateSubscription@LayoutResolver@TargetedContentLayoutHelpers@CreativeFramework@@AEAAXXZ
 *     ?GetSubscriptionContainer@LayoutResolver@TargetedContentLayoutHelpers@CreativeFramework@@AEAA?AV?$com_ptr_t@UITargetedContentContainer@TargetedContent@Services@Windows@@Uerr_exception_policy@wil@@@wil@@PEAUHSTRING__@@@Z
 *     ?ProcessContainer@LayoutResolver@TargetedContentLayoutHelpers@CreativeFramework@@AEAAXPEAUITargetedContentContainer@TargetedContent@Services@Windows@@PEAUHSTRING__@@PEAUITargetedContentIdAliasStore@Internal@567@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=9 #try_helpers=1
void __fastcall CreativeFramework::TargetedContentLayoutHelpers::LayoutResolver::RetrieveLayoutAndItems(
        CreativeFramework::TargetedContentLayoutHelpers::LayoutResolver *a1,
        struct Windows::Services::TargetedContent::Internal::ITargetedContentIdAliasStore *a2,
        CreativeFramework::Logging::ShellPlacementTelemetry::LayoutResolver *a3)
{
  CreativeFramework::TargetedContentLayoutHelpers::LayoutResolver *v3; // r14
  __int64 *v4; // rax
  __int64 v5; // r8
  __int64 *v6; // rbx
  int v7; // eax
  char v8; // si
  int i; // eax
  HSTRING *v10; // rax
  __int64 v11; // rcx
  int v12; // eax
  int j; // eax
  HSTRING *v14; // rax
  __int64 v15; // rcx
  HSTRING *v16; // rbx
  PCWSTR StringRawBuffer; // rbx
  const char *v18; // rax
  const char *v19; // rax
  int v20; // [rsp+20h] [rbp-B8h]
  struct Windows::Services::TargetedContent::ITargetedContentContainer *v21; // [rsp+38h] [rbp-A0h] BYREF
  HSTRING *v22; // [rsp+40h] [rbp-98h] BYREF
  int v23; // [rsp+48h] [rbp-90h] BYREF
  __int64 *v24; // [rsp+50h] [rbp-88h] BYREF
  int v25; // [rsp+58h] [rbp-80h]
  HSTRING v26; // [rsp+60h] [rbp-78h]
  CreativeFramework::TargetedContentLayoutHelpers::LayoutResolver *v27; // [rsp+70h] [rbp-68h]
  __int64 *v28; // [rsp+80h] [rbp-58h] BYREF
  _BYTE v29[8]; // [rsp+88h] [rbp-50h] BYREF
  int v30; // [rsp+90h] [rbp-48h]
  HSTRING string; // [rsp+98h] [rbp-40h]
  struct Windows::Services::TargetedContent::Internal::ITargetedContentIdAliasStore *v32; // [rsp+A0h] [rbp-38h]
  CreativeFramework::Logging::ShellPlacementTelemetry::LayoutResolver *v33; // [rsp+A8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  try
  {
    v3 = a1;
    v27 = a1;
    v32 = a2;
    v33 = a3;
    CreativeFramework::TargetedContentLayoutHelpers::LayoutResolver::ActivateSubscription(a1);
    v28 = (__int64 *)*((_QWORD *)v3 + 1);
    v4 = wil::ActivateInstance<Windows::Services::TargetedContent::Internal::ITargetedContentSubscriptionInternal>(&v22);
    ___call_and_wait_for_completion_UITargetedContentSubscriptionInternal_Internal_TargetedContent_Services_Windows__PEAUHSTRING____PEAPEAU__IAsyncOperation_PEAU__IVectorView_PEAUHSTRING_____Collections_Foundation_Windows___Foundation_5___ZPEAU6__wil__YA_A_PPEAUITargetedContentSubscriptionInternal_Internal_TargetedContent_Services_Windows__P812345_EAAJPEAUHSTRING____PEAPEAU__IAsyncOperation_PEAU__IVectorView_PEAUHSTRING_____Collections_Foundation_Windows___Foundation_5__Z__QEAPEAU6__Z(
      &v21,
      *v4,
      v5,
      (__int64 *)&v28);
    v6 = (__int64 *)v21;
    v21 = 0LL;
    v28 = v6;
    wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((__int64 *)&v22);
    v23 = 0;
    v7 = (*(__int64 (__fastcall **)(__int64 *, int *))(*v6 + 56))(v6, &v23);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        427LL,
        (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\targetedcontentlayoutresolver\\layoutresolver.cpp",
        (const char *)(unsigned int)v7,
        v20);
    }
    CreativeFramework::Logging::ShellPlacementTelemetry::LayoutResolver::ContentIdsReceived<unsigned int &>(
      (__int64)v33,
      &v23);
    v8 = 1;
    v24 = v6;
    v25 = 0;
    v26 = 0LL;
    Windows::Foundation::Collections::end<HSTRING__ *>((__int64)v29, v6);
    for ( i = v25; i != v30; i = ++v25 )
    {
      v10 = (HSTRING *)wil::vector_range<Windows::Foundation::Collections::IVectorView<HSTRING__ *>,wil::err_exception_policy>::vector_iterator::operator*((__int64 *)&v24);
      CreativeFramework::TargetedContentLayoutHelpers::LayoutResolver::GetSubscriptionContainer(v11, &v21, *v10);
      if ( v21 )
      {
        LODWORD(v22) = 0;
        v12 = (*(__int64 (__fastcall **)(struct Windows::Services::TargetedContent::ITargetedContentContainer *, HSTRING **))(*(_QWORD *)v21 + 64LL))(
                v21,
                &v22);
        if ( v12 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            439LL,
            (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\targetedcontentlayoutresolver\\layoutresolver.cpp",
            (const char *)(unsigned int)v12,
            v20);
        }
        if ( (_DWORD)v22 != 2 )
        {
          v8 = 0;
          wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((__int64 *)&v21);
          break;
        }
        v8 = 1;
      }
      wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((__int64 *)&v21);
    }
    WindowsDeleteString(string);
    string = 0LL;
    WindowsDeleteString(v26);
    if ( v8 )
    {
      v24 = v6;
      v25 = 0;
      v26 = 0LL;
      Windows::Foundation::Collections::end<HSTRING__ *>((__int64)v29, v6);
      for ( j = v25; j != v30; j = ++v25 )
      {
        v14 = (HSTRING *)wil::vector_range<Windows::Foundation::Collections::IVectorView<HSTRING__ *>,wil::err_exception_policy>::vector_iterator::operator*((__int64 *)&v24);
        try
        {
          v16 = v14;
          v22 = v14;
          CreativeFramework::TargetedContentLayoutHelpers::LayoutResolver::GetSubscriptionContainer(v15, &v21, *v14);
          if ( v21 )
          {
            CreativeFramework::TargetedContentLayoutHelpers::LayoutResolver::ProcessContainer(
              (HSTRING *)v3,
              v21,
              *v16,
              v32);
          }
          wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((__int64 *)&v21);
        }
        catch ( ... )
        {
          StringRawBuffer = WindowsGetStringRawBuffer(*v22, 0LL);
          v18 = (const char *)WindowsGetStringRawBuffer(*((HSTRING *)v27 + 1), 0LL);
          wil::details::in1diag3::Log_CaughtExceptionMsg(
            retaddr,
            (void *)0x1CD,
            (unsigned int)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\targetedcontentlayoutresolver\\layoutresolver.cpp",
            "Subscription ID: %ls, Content ID: %ls",
            v18,
            StringRawBuffer);
          v3 = v27;
        }
      }
      WindowsDeleteString(string);
      string = 0LL;
      WindowsDeleteString(v26);
    }
    wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>((__int64 *)&v28);
  }
  catch ( ... )
  {
    v19 = (const char *)WindowsGetStringRawBuffer(*((HSTRING *)v27 + 1), 0LL);
    wil::details::in1diag3::Log_CaughtExceptionMsg(
      retaddr,
      (void *)0x1D1,
      (unsigned int)"shellcommon\\shell\\contentdeliverymanager\\utils\\lib\\targetedcontentlayoutresolver\\layoutresolver.cpp",
      "Subscription ID: %ls",
      v19);
  }
  CreativeFramework::Logging::ShellPlacementTelemetry::LayoutResolver::~LayoutResolver((volatile signed __int32 **)v33);
}
