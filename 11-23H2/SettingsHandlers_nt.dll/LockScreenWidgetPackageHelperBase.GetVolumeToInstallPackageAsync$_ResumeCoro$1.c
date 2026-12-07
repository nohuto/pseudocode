/*
 * XREFs of LockScreenWidgetPackageHelperBase::GetVolumeToInstallPackageAsync$_ResumeCoro$1
 * Callers:
 *     LockScreenWidgetPackageHelperBase::GetVolumeToInstallPackageAsync$_InitCoro$2
 * Callees:
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@PEAVLockScreenWidgetPackageHelperBase@@@experimental@std@@@?$notify_awaiter@U?$IAsyncOperation@UPackageVolume@Deployment@Management@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@QEAA?A_PU?$coroutine_handle@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@PEAVLockScreenWidgetPackageHelperBase@@@experimental@std@@@experimental@std@@@Z
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@PEAVSaveCustomThemeHelper@Personalization@SystemSettings@@@experimental@std@@@?$notify_awaiter@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@QEAA?A_PU?$coroutine_handle@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@PEAVSaveCustomThemeHelper@Personalization@SystemSettings@@@experimental@std@@@experimental@std@@@Z
 *     ??$await_transform@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@@?$promise_base@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@UPackageVolume@Deployment@Management@Windows@winrt@@@Foundation@Windows@winrt@@PEAVLockScreenWidgetPackageHelperBase@@@experimental@std@@U?$IAsyncOperation@UPackageVolume@Deployment@Management@Windows@winrt@@@Foundation@Windows@winrt@@X@impl@winrt@@QEAA?A_P$$QEAU?$IAsyncOperation@_N@Foundation@Windows@2@@Z
 *     ??0?$notify_awaiter@U?$IAsyncOperation@UPackageVolume@Deployment@Management@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@QEAA@$$QEAU?$IAsyncOperation@UPackageVolume@Deployment@Management@Windows@winrt@@@Foundation@Windows@2@PEAUcancellable_promise@2@@Z
 *     ??0hresult_canceled@winrt@@QEAA@XZ
 *     ??0PackageManager@Deployment@Management@Windows@winrt@@QEAA@XZ
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ
 *     ??1enable_await_cancellation@winrt@@QEAA@XZ
 *     ??1promise_type@?$coroutine_traits@U?$IAsyncOperation@UPackageVolume@Deployment@Management@Windows@winrt@@@Foundation@Windows@winrt@@PEAVLockScreenWidgetPackageHelperBase@@@experimental@std@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z
 *     ??4PackageVolume@Deployment@Management@Windows@winrt@@QEAAAEAU01234@AEBU01234@@Z
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ??D?$consume_Windows_Foundation_Collections_IIterator@U?$IIterator@UPackageVolume@Deployment@Management@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UPackageVolume@Deployment@Management@45@@impl@winrt@@QEBA?AUPackageVolume@Deployment@Management@Windows@2@XZ
 *     ??E?$consume_Windows_Foundation_Collections_IIterator@U?$IIterator@U?$IKeyValuePair@Uguid@winrt@@UICuratedTile@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@2@@Collections@Foundation@Windows@winrt@@@Collections@Foundation@Windows@winrt@@U?$IKeyValuePair@Uguid@winrt@@UICuratedTile@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@2@@2345@@impl@winrt@@QEAA@XZ
 *     ??Hwinrt@@YA?AUhstring@0@AEBU10@PEBG@Z
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?AddPackageVolumeAsync@?$consume_Windows_Management_Deployment_IPackageManager3@UPackageManager@Deployment@Management@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?await_ready@?$notify_awaiter@U?$IAsyncOperationWithProgress@UDeploymentResult@Deployment@Management@Windows@winrt@@UDeploymentProgress@2345@@Foundation@Windows@winrt@@@impl@winrt@@QEAA_NXZ
 *     ?await_resume@?$notify_awaiter@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@QEAA@XZ
 *     ?await_resume@?$notify_awaiter@U?$IAsyncOperation@UPackageVolume@Deployment@Management@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@QEAA@XZ
 *     ?await_suspend@final_suspend_awaiter@?$promise_base@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@UPackageVolume@Deployment@Management@Windows@winrt@@@Foundation@Windows@winrt@@PEAVLockScreenWidgetPackageHelperBase@@@experimental@std@@U?$IAsyncOperation@UPackageVolume@Deployment@Management@Windows@winrt@@@Foundation@Windows@winrt@@X@impl@winrt@@QEBA_NU?$coroutine_handle@X@experimental@std@@@Z
 *     ?begin@?$consume_Windows_Foundation_Collections_IIterable@U?$IIterable@UPackageVolume@Deployment@Management@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UPackageVolume@Deployment@Management@45@@impl@winrt@@QEBA@XZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?FindPackageVolumes@?$consume_Windows_Management_Deployment_IPackageManager3@UPackageManager@Deployment@Management@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?GetDefaultPackageVolume@?$consume_Windows_Management_Deployment_IPackageManager3@UPackageManager@Deployment@Management@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?IsFileSystemSupported@LockScreenWidgetPackageHelperBase@@IEAA_NUPackageVolume@Deployment@Management@Windows@winrt@@@Z
 *     ?IsPackageVolumeSupportedForInstallAsync@LockScreenWidgetPackageHelperBase@@IEAA?AU?$IAsyncOperation@_N@Foundation@Windows@winrt@@UPackageVolume@Deployment@Management@45@@Z
 *     ?MountPoint@?$consume_Windows_Management_Deployment_IPackageVolume@UIPackageVolume@Deployment@Management@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     _CxxThrowException_0
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=20 #try_helpers=1
void __fastcall LockScreenWidgetPackageHelperBase::GetVolumeToInstallPackageAsync__ResumeCoro_1(__int64 a1)
{
  __int16 *v2; // r12
  WCHAR *v3; // rdx
  winrt::Windows::Foundation::IUnknown *v4; // rax
  __int64 v5; // rbx
  __int16 v6; // ax
  char v7; // bl
  __int64 *v8; // r15
  __int64 *v9; // r14
  __int64 *v10; // rbx
  winrt *v11; // r15
  winrt::Windows::Foundation::IUnknown *v12; // r13
  __int64 v13; // r14
  char v14; // bl
  winrt::Windows::Foundation::IUnknown *v15; // rax
  __int64 *v16; // r15
  __int64 *v17; // rbx
  __int64 v18; // rcx
  __int64 *v19; // rax
  _QWORD *v20; // rdx
  __int64 v21; // rcx
  __int64 *v22; // rax
  __int64 v23; // rbx
  __int64 v24; // rdx
  _BYTE pExceptionObject[232]; // [rsp+40h] [rbp-E8h] BYREF

  v2 = (__int16 *)(a1 + 8);
  v3 = &_ImageBase;
  switch ( *(_WORD *)(a1 + 8) )
  {
    case 0xFFFF:
    case 1:
    case 3:
      goto LABEL_33;
    case 2:
      winrt::Windows::Management::Deployment::PackageManager::PackageManager((struct IUnknown *)(a1 + 16));
      *(_QWORD *)(a1 + 24) = 0LL;
      winrt::impl::consume_Windows_Management_Deployment_IPackageManager3<winrt::Windows::Management::Deployment::PackageManager>::GetDefaultPackageVolume(
        (__int64 *)(a1 + 16),
        (_QWORD *)(a1 + 32));
      *(_QWORD *)(a1 + 208) = a1 - 112;
      *(_QWORD *)(a1 + 336) = a1 - 112;
      *(_QWORD *)(a1 + 40) = *(_QWORD *)(a1 + 32);
      winrt::Windows::Foundation::IUnknown::add_ref((winrt::Windows::Foundation::IUnknown *)(a1 + 40));
      v4 = LockScreenWidgetPackageHelperBase::IsPackageVolumeSupportedForInstallAsync(
             *(_QWORD *)(a1 + 385),
             (winrt::Windows::Foundation::IUnknown *)(a1 + 48),
             (__int64 *)(a1 + 40));
      v5 = winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Management::Deployment::PackageVolume>,LockScreenWidgetPackageHelperBase *>::promise_type,winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Management::Deployment::PackageVolume>,void>::await_transform<winrt::Windows::Foundation::IAsyncOperation<bool>>(
             a1 - 112,
             a1 + 56,
             (__int64)v4);
      *(_QWORD *)(a1 + 352) = v5;
      if ( (unsigned __int8)winrt::impl::notify_awaiter<winrt::Windows::Foundation::IAsyncOperationWithProgress<winrt::Windows::Management::Deployment::DeploymentResult,winrt::Windows::Management::Deployment::DeploymentProgress>>::await_ready(v5) )
      {
        goto LABEL_6;
      }
      v6 = 4;
      goto LABEL_4;
    case 4:
LABEL_6:
      v7 = winrt::impl::notify_awaiter<winrt::Windows::Foundation::IAsyncOperation<bool>>::await_resume(
             *(_QWORD *)(a1 + 352),
             (enum AsyncStatus)v3);
      winrt::enable_await_cancellation::~enable_await_cancellation((volatile __int64 **)(a1 + 56));
      winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)(a1 + 48));
      if ( v7 )
      {
        v8 = (__int64 *)(a1 + 32);
        v9 = (__int64 *)(a1 + 24);
        winrt::Windows::Management::Deployment::PackageVolume::operator=(
          (winrt::Windows::Foundation::IUnknown *)(a1 + 24),
          (winrt::Windows::Foundation::IUnknown *)(a1 + 32));
        goto LABEL_30;
      }
      winrt::impl::consume_Windows_Management_Deployment_IPackageManager3<winrt::Windows::Management::Deployment::PackageManager>::FindPackageVolumes(
        (__int64 *)(a1 + 16),
        (_QWORD *)(a1 + 88));
      *(_BYTE *)(a1 + 96) = 0;
      v10 = (__int64 *)(a1 + 104);
      winrt::impl::consume_Windows_Foundation_Collections_IIterable<winrt::Windows::Foundation::Collections::IIterable<winrt::Windows::Management::Deployment::PackageVolume>,winrt::Windows::Management::Deployment::PackageVolume>::begin(
        (_QWORD *)(a1 + 88),
        (__int64 *)(a1 + 104));
      *(_QWORD *)(a1 + 112) = 0LL;
      v11 = (winrt *)(a1 + 120);
      v12 = (winrt::Windows::Foundation::IUnknown *)(a1 + 136);
      v13 = a1 + 144;
      break;
    case 5:
      winrt::enable_await_cancellation::~enable_await_cancellation((volatile __int64 **)(a1 + 56));
      winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)(a1 + 48));
      winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)(a1 + 32));
      winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)(a1 + 24));
      winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)(a1 + 16));
      goto LABEL_33;
    case 6:
      goto LABEL_10;
    case 7:
      winrt::enable_await_cancellation::~enable_await_cancellation((volatile __int64 **)(a1 + 144));
      winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)(a1 + 136));
      winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)(a1 + 120));
      winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)(a1 + 112));
      winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)(a1 + 104));
      winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)(a1 + 88));
      winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)(a1 + 32));
      winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)(a1 + 24));
      winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)(a1 + 16));
      goto LABEL_33;
    case 8:
      goto LABEL_27;
    case 9:
      winrt::enable_await_cancellation::~enable_await_cancellation((volatile __int64 **)(a1 + 280));
      winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)(a1 + 272));
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)(a1 + 232));
      winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)(a1 + 192));
      winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)(a1 + 184));
      winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)(a1 + 176));
      winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)(a1 + 88));
      winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)(a1 + 32));
      winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)(a1 + 24));
      winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)(a1 + 16));
      goto LABEL_33;
    default:
      __debugbreak();
      return;
  }
  while ( 1 )
  {
    if ( winrt::Windows::Foundation::operator==(
           (void (__fastcall ****)(_QWORD, __int64 *, __int64 *))v10,
           (_QWORD *)(a1 + 112)) )
    {
      v9 = (__int64 *)(a1 + 24);
      goto LABEL_17;
    }
    winrt::impl::consume_Windows_Foundation_Collections_IIterator<winrt::Windows::Foundation::Collections::IIterator<winrt::Windows::Management::Deployment::PackageVolume>,winrt::Windows::Management::Deployment::PackageVolume>::operator*(
      v10,
      v11);
    *(_QWORD *)(a1 + 128) = *(_QWORD *)v11;
    winrt::Windows::Foundation::IUnknown::add_ref((winrt::Windows::Foundation::IUnknown *)(a1 + 128));
    v15 = LockScreenWidgetPackageHelperBase::IsPackageVolumeSupportedForInstallAsync(
            *(_QWORD *)(a1 + 385),
            v12,
            (__int64 *)(a1 + 128));
    v5 = winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Management::Deployment::PackageVolume>,LockScreenWidgetPackageHelperBase *>::promise_type,winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Management::Deployment::PackageVolume>,void>::await_transform<winrt::Windows::Foundation::IAsyncOperation<bool>>(
           *(_QWORD *)(a1 + 208),
           v13,
           (__int64)v15);
    *(_QWORD *)(a1 + 368) = v5;
    if ( !(unsigned __int8)winrt::impl::notify_awaiter<winrt::Windows::Foundation::IAsyncOperationWithProgress<winrt::Windows::Management::Deployment::DeploymentResult,winrt::Windows::Management::Deployment::DeploymentProgress>>::await_ready(v5) )
    {
      break;
    }
LABEL_10:
    v14 = winrt::impl::notify_awaiter<winrt::Windows::Foundation::IAsyncOperation<bool>>::await_resume(
            *(_QWORD *)(a1 + 368),
            (enum AsyncStatus)v3);
    v13 = a1 + 144;
    winrt::enable_await_cancellation::~enable_await_cancellation((volatile __int64 **)(a1 + 144));
    v12 = (winrt::Windows::Foundation::IUnknown *)(a1 + 136);
    winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)(a1 + 136));
    v11 = (winrt *)(a1 + 120);
    if ( v14 )
    {
      *(_BYTE *)(a1 + 96) = 1;
      v9 = (__int64 *)(a1 + 24);
      winrt::Windows::Management::Deployment::PackageVolume::operator=(
        (winrt::Windows::Foundation::IUnknown *)(a1 + 24),
        (winrt::Windows::Foundation::IUnknown *)(a1 + 120));
      winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)(a1 + 120));
      v10 = (__int64 *)(a1 + 104);
LABEL_17:
      winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)(a1 + 112));
      winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(v10);
      if ( !*(_BYTE *)(a1 + 96) )
      {
        v16 = (__int64 *)(a1 + 176);
        winrt::impl::consume_Windows_Foundation_Collections_IIterable<winrt::Windows::Foundation::Collections::IIterable<winrt::Windows::Management::Deployment::PackageVolume>,winrt::Windows::Management::Deployment::PackageVolume>::begin(
          (_QWORD *)(a1 + 88),
          (__int64 *)(a1 + 176));
        v17 = (__int64 *)(a1 + 184);
        *(_QWORD *)(a1 + 184) = 0LL;
        while ( 1 )
        {
          if ( winrt::Windows::Foundation::operator==(
                 (void (__fastcall ****)(_QWORD, __int64 *, __int64 *))(a1 + 176),
                 v17) )
          {
            goto LABEL_28;
          }
          winrt::impl::consume_Windows_Foundation_Collections_IIterator<winrt::Windows::Foundation::Collections::IIterator<winrt::Windows::Management::Deployment::PackageVolume>,winrt::Windows::Management::Deployment::PackageVolume>::operator*(
            (__int64 *)(a1 + 176),
            (winrt *)(a1 + 192));
          *(_QWORD *)(a1 + 200) = *(_QWORD *)(a1 + 192);
          winrt::Windows::Foundation::IUnknown::add_ref((winrt::Windows::Foundation::IUnknown *)(a1 + 200));
          if ( LockScreenWidgetPackageHelperBase::IsFileSystemSupported(v18, (volatile signed __int32 *)(a1 + 200)) )
          {
            break;
          }
          winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)(a1 + 192));
          winrt::impl::consume_Windows_Foundation_Collections_IIterator<winrt::Windows::Foundation::Collections::IIterator<winrt::Windows::Foundation::Collections::IKeyValuePair<winrt::guid,winrt::WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::ICuratedTile>>,winrt::Windows::Foundation::Collections::IKeyValuePair<winrt::guid,winrt::WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::ICuratedTile>>::operator++((__int64 *)(a1 + 176));
          v17 = (__int64 *)(a1 + 184);
        }
        v19 = winrt::impl::consume_Windows_Management_Deployment_IPackageVolume<winrt::Windows::Management::Deployment::IPackageVolume>::MountPoint(
                (__int64 *)(a1 + 192),
                (_QWORD *)(a1 + 224));
        winrt::operator+((struct winrt::impl::shared_hstring_header **)(a1 + 232), v19, (__int64)L"\\DefaultApps");
        winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)(a1 + 224));
        *(_QWORD *)(a1 + 240) = *(_QWORD *)(a1 + 232);
        v20 = winrt::impl::consume_Windows_Management_Deployment_IPackageManager3<winrt::Windows::Management::Deployment::PackageManager>::AddPackageVolumeAsync(
                (__int64 *)(a1 + 16),
                (_QWORD *)(a1 + 272),
                (_QWORD *)(a1 + 240));
        if ( *(_DWORD *)(a1 - 24) == 2 )
        {
          winrt::hresult_canceled::hresult_canceled((winrt::hresult_canceled *)pExceptionObject);
          throw (winrt::hresult_canceled *)pExceptionObject;
        }
        winrt::impl::notify_awaiter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Management::Deployment::PackageVolume>>::notify_awaiter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Management::Deployment::PackageVolume>>(
          a1 + 280,
          (__int64)v20,
          (_QWORD *)((a1 - 40) & -(__int64)(*(_BYTE *)(a1 - 19) != 0)));
        if ( !(unsigned __int8)winrt::impl::notify_awaiter<winrt::Windows::Foundation::IAsyncOperationWithProgress<winrt::Windows::Management::Deployment::DeploymentResult,winrt::Windows::Management::Deployment::DeploymentProgress>>::await_ready(v21) )
        {
          *v2 = 8;
          winrt::impl::notify_awaiter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Management::Deployment::PackageVolume>>::await_suspend<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<bool>,LockScreenWidgetPackageHelperBase *>::promise_type>(
            a1 + 280,
            (void (__fastcall **)(_QWORD))a1);
          return;
        }
LABEL_27:
        v22 = (__int64 *)winrt::impl::notify_awaiter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Management::Deployment::PackageVolume>>::await_resume(
                           a1 + 280,
                           (winrt *)(a1 + 312));
        v9 = (__int64 *)(a1 + 24);
        winrt::Windows::Foundation::IUnknown::operator=((__int64 *)(a1 + 24), v22);
        winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)(a1 + 312));
        winrt::enable_await_cancellation::~enable_await_cancellation((volatile __int64 **)(a1 + 280));
        winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)(a1 + 272));
        winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)(a1 + 232));
        winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)(a1 + 192));
        v17 = (__int64 *)(a1 + 184);
        v16 = (__int64 *)(a1 + 176);
LABEL_28:
        winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(v17);
        winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(v16);
      }
      winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)(a1 + 88));
      v8 = (__int64 *)(a1 + 32);
LABEL_30:
      v23 = *(_QWORD *)(a1 + 336);
      winrt::Windows::Foundation::IUnknown::operator=((__int64 *)(v23 + 96), v9);
      winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(v8);
      winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(v9);
      winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)(a1 + 16));
      if ( winrt_suspend_handler )
      {
        winrt_suspend_handler(v23);
      }
      *(_QWORD *)(a1 + 320) = v23;
      *v2 = 0;
      if ( !winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Management::Deployment::PackageVolume>,LockScreenWidgetPackageHelperBase *>::promise_type,winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Management::Deployment::PackageVolume>,void>::final_suspend_awaiter::await_suspend(
              (__int64 *)(a1 + 320),
              v24) )
      {
LABEL_33:
        std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Management::Deployment::PackageVolume>,LockScreenWidgetPackageHelperBase *>::promise_type::~promise_type(a1 - 112);
        if ( *(_WORD *)(a1 + 10) )
        {
          operator delete((void *)(a1 - 112));
        }
      }
      return;
    }
    winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)(a1 + 120));
    v10 = (__int64 *)(a1 + 104);
    winrt::impl::consume_Windows_Foundation_Collections_IIterator<winrt::Windows::Foundation::Collections::IIterator<winrt::Windows::Foundation::Collections::IKeyValuePair<winrt::guid,winrt::WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::ICuratedTile>>,winrt::Windows::Foundation::Collections::IKeyValuePair<winrt::guid,winrt::WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::ICuratedTile>>::operator++((__int64 *)(a1 + 104));
  }
  v6 = 6;
LABEL_4:
  *v2 = v6;
  winrt::impl::notify_awaiter<winrt::Windows::Foundation::IAsyncOperation<bool>>::await_suspend<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<bool>,SystemSettings::Personalization::SaveCustomThemeHelper *>::promise_type>(
    v5,
    (void (__fastcall **)(_QWORD))a1);
}
