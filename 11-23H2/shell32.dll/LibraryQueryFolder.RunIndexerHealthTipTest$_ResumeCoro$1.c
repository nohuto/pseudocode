/*
 * XREFs of LibraryQueryFolder::RunIndexerHealthTipTest$_ResumeCoro$1
 * Callers:
 *     LibraryQueryFolder::RunIndexerHealthTipTest$_InitCoro$2
 * Callees:
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@U_GUID@@@experimental@std@@@?$notify_awaiter@Uawaitable@?1??resume_background@winrt@@YA@XZ@@impl@winrt@@QEAA?A_PU?$coroutine_handle@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@U_GUID@@@experimental@std@@@experimental@std@@@Z
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@U_GUID@@@experimental@std@@@?$notify_awaiter@V?$duration@_JU?$ratio@$00$00@std@@@chrono@std@@@impl@winrt@@QEAA?A_PU?$coroutine_handle@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@U_GUID@@@experimental@std@@@experimental@std@@@Z
 *     ??$await_transform@V?$duration@_JU?$ratio@$00$00@std@@@chrono@std@@@promise_type@?$coroutine_traits@Ufire_and_forget@winrt@@U_GUID@@@experimental@std@@QEAA?A_P$$QEAV?$duration@_JU?$ratio@$00$00@std@@@chrono@3@@Z
 *     ??$query_to@UISearchCatalogManagerInternal@@@?$com_ptr_t@UISearchCatalogManager@@Uerr_exception_policy@wil@@@wil@@QEBAXPEAPEAUISearchCatalogManagerInternal@@@Z
 *     ??$start@V?$tip_test@U_tip_IndexerUpToDateForFolderScope@@@tip@@@tip@@YA?AV?$tip_test@U_tip_IndexerUpToDateForFolderScope@@@0@XZ
 *     ??0?$tip_test@U_tip_IndexerUpToDateForFolderScope@@@tip@@QEAA@AEBV01@@Z
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ??1?$notify_awaiter@V?$duration@_JU?$ratio@$00$00@std@@@chrono@std@@@impl@winrt@@QEAA@XZ
 *     ??1?$test_data_control@U_tip_PaintWallpaperTest@@@tip@@QEAA@XZ
 *     ??1?$test_watcher@U_tip_ApplyFilterTip@@@tip@@QEAA@XZ
 *     ??1?$tip_test@U_tip_PreviewPaneTest@PreviewPaneTip@@@tip@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ??C?$test_data_control@U_tip_IndexerUpToDateForFolderScope@@@tip@@QEBAPEAU_tip_IndexerUpToDateForFolderScope@@XZ
 *     ??C?$tip_test@U_tip_IndexerUpToDateForFolderScope@@@tip@@QEAA?AV?$test_data_control@U_tip_IndexerUpToDateForFolderScope@@@1@XZ
 *     ?await_ready@?$notify_awaiter@U?$IAsyncOperation@U?$IVectorView@UWebAccount@Credentials@Security@Windows@winrt@@@Collections@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@QEAA_NXZ
 *     ?await_ready@?$notify_awaiter@V?$duration@_JU?$ratio@$00$00@std@@@chrono@std@@@impl@winrt@@QEAA_NXZ
 *     ?await_resume@?$notify_awaiter@Uawaitable@?1??resume_background@winrt@@YA@XZ@@impl@winrt@@QEAA@XZ
 *     ?await_resume@?$notify_awaiter@V?$duration@_JU?$ratio@$00$00@std@@@chrono@std@@@impl@winrt@@QEAA@XZ
 *     ?complete@?$tip_test@U_tip_SetSpotlightCollectionTest@@@tip@@QEAAXXZ
 *     ?CreateISearchCatalogManager@@YAJPEAPEAUISearchCatalogManager@@@Z
 *     ?final_suspend@promise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEBG@experimental@std@@QEBA?AUsuspend_never@34@XZ
 *     ?LogIndexerStatusAndQueuedItemsCount@LibraryQueryFolder@@CAXPEAUISearchCatalogManager@@V?$tip_test@U_tip_IndexerUpToDateForFolderScope@@@tip@@@Z
 *     ?LogWhetherAllGalleryItemsAreIndexed@LibraryQueryFolder@@CAXPEAUISearchCatalogManagerInternal@@AEBU_GUID@@V?$tip_test@U_tip_IndexerUpToDateForFolderScope@@@tip@@@Z
 *     ?ReIndexAllItemsInLibrary@LibraryQueryFolder@@CAXAEBU_GUID@@V?$tip_test@U_tip_IndexerUpToDateForFolderScope@@@tip@@@Z
 *     ?reset@?$com_ptr_t@UICreateObject@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?SHRegGetDWORDWithDefault@@YAXPEAUHKEY__@@PEBG1KPEAK@Z
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?watch_errors@?$tip_test@U_tip_IndexerUpToDateForFolderScope@@@tip@@QEAA?AV?$test_watcher@U_tip_IndexerUpToDateForFolderScope@@@2@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=5
void __fastcall LibraryQueryFolder::RunIndexerHealthTipTest__ResumeCoro_1(char *a1)
{
  char *v1; // rdi
  int v2; // eax
  __int64 v3; // rcx
  __int16 v4; // ax
  _QWORD *v5; // rax
  __int64 v6; // rcx
  char *v7; // rbx
  __int64 v8; // r15
  int ISearchCatalogManager; // r13d
  _QWORD *v10; // rax
  _QWORD *v11; // rax
  _QWORD *v12; // rax
  const char *v13; // r9
  int v15; // [rsp+20h] [rbp-A8h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  try
  {
    v1 = a1;
    switch ( *((_WORD *)a1 + 4) )
    {
      case 0xFFFF:
      case 3:
        goto LABEL_23;
      case 2:
        tip::start<tip::tip_test<_tip_IndexerUpToDateForFolderScope>>((_QWORD *)a1 + 2);
        *((_DWORD *)v1 + 8) = 0;
        SHRegGetDWORDWithDefault(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Gallery",
          L"GalleryReIndexingAttempted",
          0,
          (unsigned int *)v1 + 8);
        if ( *((_DWORD *)v1 + 8) )
        {
          v1[64] = 0;
          *((_QWORD *)v1 + 9) = v1 + 64;
          if ( !winrt::impl::notify_awaiter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Security::Credentials::WebAccount>>>::await_ready((__int64)(v1 + 72)) )
          {
            v4 = 6;
            goto LABEL_8;
          }
LABEL_13:
          _await_resume___notify_awaiter_Uawaitable__1__resume_background_winrt__YA_XZ__impl_winrt__QEAA_XZ((__int64)(v1 + 72));
          *((_QWORD *)v1 + 11) = 60LL;
          v7 = (char *)std::experimental::coroutine_traits<winrt::fire_and_forget,_GUID>::promise_type::await_transform<std::chrono::duration<__int64,std::ratio<1,1>>>(
                         v6,
                         (__int64)(v1 + 96),
                         (_QWORD *)v1 + 11);
          *((_QWORD *)v1 + 10) = v7;
          if ( !winrt::impl::notify_awaiter<std::chrono::duration<__int64,std::ratio<1,1>>>::await_ready((__int64)v7) )
          {
            *((_WORD *)v1 + 4) = 8;
            winrt::impl::notify_awaiter<std::chrono::duration<__int64,std::ratio<1,1>>>::await_suspend<std::experimental::coroutine_traits<winrt::fire_and_forget,_GUID>::promise_type>(
              v7,
              (__int64)v1);
            return;
          }
LABEL_16:
          winrt::impl::notify_awaiter<std::chrono::duration<__int64,std::ratio<1,1>>>::await_resume(*((_QWORD *)v1 + 10));
          winrt::impl::notify_awaiter<std::chrono::duration<__int64,std::ratio<1,1>>>::~notify_awaiter<std::chrono::duration<__int64,std::ratio<1,1>>>((__int64)(v1 + 96));
          v8 = (__int64)(v1 + 144);
          tip::tip_test<_tip_IndexerUpToDateForFolderScope>::watch_errors((_QWORD *)v1 + 2, (__int64)(v1 + 144));
          *((_QWORD *)v1 + 26) = 0LL;
          wil::com_ptr_t<ICreateObject,wil::err_returncode_policy>::reset((__int64 *)v1 + 26);
          try
          {
            ISearchCatalogManager = CreateISearchCatalogManager((struct ISearchCatalogManager **)v1 + 26);
            if ( ISearchCatalogManager < 0 )
            {
              v12 = tip::tip_test<_tip_IndexerUpToDateForFolderScope>::operator->((_QWORD *)v1 + 2, (_QWORD *)v1 + 32);
              *(_DWORD *)(tip::test_data_control<_tip_IndexerUpToDateForFolderScope>::operator->(v12) + 32) = ISearchCatalogManager;
              tip::test_data_control<_tip_PaintWallpaperTest>::~test_data_control<_tip_PaintWallpaperTest>((__int64 *)v1 + 32);
            }
            else
            {
              v10 = tip::tip_test<_tip_IndexerUpToDateForFolderScope>::tip_test<_tip_IndexerUpToDateForFolderScope>(
                      (_QWORD *)v1 + 27,
                      (_QWORD *)v1 + 2);
              LibraryQueryFolder::LogIndexerStatusAndQueuedItemsCount(*((_QWORD *)v1 + 26), v10);
              *((_QWORD *)v1 + 29) = 0LL;
              wil::com_ptr_t<ICreateObject,wil::err_returncode_policy>::reset((__int64 *)v1 + 29);
              wil::com_ptr_t<ISearchCatalogManager,wil::err_exception_policy>::query_to<ISearchCatalogManagerInternal>(
                (_QWORD *)v1 + 26,
                (__int64)(v1 + 232));
              v11 = tip::tip_test<_tip_IndexerUpToDateForFolderScope>::tip_test<_tip_IndexerUpToDateForFolderScope>(
                      (_QWORD *)v1 + 30,
                      (_QWORD *)v1 + 2);
              LibraryQueryFolder::LogWhetherAllGalleryItemsAreIndexed(*((_QWORD *)v1 + 29), (__int64)(v1 + 274), v11);
              ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)v1 + 29);
            }
            ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)v1 + 26);
          }
          catch ( ... )
          {
            wil::details::in1diag3::Log_CaughtException(
              retaddr,
              (void *)0x3EC,
              (__int64)"shell\\shell32\\libraryqueryfolder.cpp",
              v13);
            v8 = (__int64)(v1 + 144);
            v1 = a1;
          }
          tip::test_watcher<_tip_ApplyFilterTip>::~test_watcher<_tip_ApplyFilterTip>(v8);
        }
        else
        {
          v2 = SHRegSetBOOL(
                 HKEY_CURRENT_USER,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Gallery",
                 L"GalleryReIndexingAttempted",
                 1);
          if ( v2 < 0 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              974LL,
              (__int64)"shell\\shell32\\libraryqueryfolder.cpp",
              (const char *)(unsigned int)v2,
              v15);
          }
          v1[36] = 0;
          *((_QWORD *)v1 + 5) = v1 + 36;
          if ( !winrt::impl::notify_awaiter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Security::Credentials::WebAccount>>>::await_ready((__int64)(v1 + 40)) )
          {
            v4 = 4;
LABEL_8:
            *((_WORD *)v1 + 4) = v4;
            ___await_suspend_Upromise_type___coroutine_traits_Ufire_and_forget_winrt__U_GUID___experimental_std_____notify_awaiter_Uawaitable__1__resume_background_winrt__YA_XZ__impl_winrt__QEAA_A_PU__coroutine_handle_Upromise_type___coroutine_traits_Ufire_and_forget_winrt__U_GUID___experimental_std___experimental_std___Z(
              v3,
              v1);
            return;
          }
LABEL_12:
          _await_resume___notify_awaiter_Uawaitable__1__resume_background_winrt__YA_XZ__impl_winrt__QEAA_XZ((__int64)(v1 + 40));
          v5 = tip::tip_test<_tip_IndexerUpToDateForFolderScope>::tip_test<_tip_IndexerUpToDateForFolderScope>(
                 (_QWORD *)v1 + 6,
                 (_QWORD *)v1 + 2);
          LibraryQueryFolder::ReIndexAllItemsInLibrary((__int64)(v1 + 274), v5);
        }
        tip::tip_test<_tip_SetSpotlightCollectionTest>::complete((__int64 *)v1 + 2);
        tip::tip_test<PreviewPaneTip::_tip_PreviewPaneTest>::~tip_test<PreviewPaneTip::_tip_PreviewPaneTest>((__int64)(v1 + 16));
        std::experimental::coroutine_traits<winrt::fire_and_forget,unsigned short const *>::promise_type::final_suspend(
          (__int64)v1,
          v1 + 272);
LABEL_23:
        if ( *((_WORD *)v1 + 5) )
        {
          operator delete(v1);
        }
        break;
      case 4:
        goto LABEL_12;
      case 5:
      case 7:
        tip::tip_test<PreviewPaneTip::_tip_PreviewPaneTest>::~tip_test<PreviewPaneTip::_tip_PreviewPaneTest>((__int64)(a1 + 16));
        goto LABEL_23;
      case 6:
        goto LABEL_13;
      case 8:
        goto LABEL_16;
      case 9:
        winrt::impl::notify_awaiter<std::chrono::duration<__int64,std::ratio<1,1>>>::~notify_awaiter<std::chrono::duration<__int64,std::ratio<1,1>>>((__int64)(a1 + 96));
        tip::tip_test<PreviewPaneTip::_tip_PreviewPaneTest>::~tip_test<PreviewPaneTip::_tip_PreviewPaneTest>((__int64)(v1 + 16));
        goto LABEL_23;
      default:
        __debugbreak();
        return;
    }
  }
  catch ( ... )
  {
    *((_WORD *)a1 + 4) = -1;
    std::experimental::coroutine_traits<winrt::fire_and_forget,_GUID>::promise_type::unhandled_exception();
  }
}
