/*
 * XREFs of ?AnimateOperation2@VirtualDesktopSwitchAnimator@@AEAAJPEAUIVirtualDesktop@@W4VirtualDesktopSwitchDirection@@W4VirtualDesktopSwitchType@@@Z
 * Callers:
 *     ?SwitchDesktop2@VirtualDesktopSwitchAnimator@@UEAAJPEAUIVirtualDesktop@@W4VirtualDesktopSwitchDirection@@PEAUISwitchThumbnailDeviceManager@@PEAUIImmersiveSettingsCache@@PEAUIApplicationViewCollection@@PEAUIImmersiveMonitorManager@@W4VirtualDesktopSwitchType@@@Z
 * Callees:
 *     ??$Make@VVirtualDesktopHotKeyWindow@@PEAUIVirtualDesktopManagerPrivate@@PEAUISwitchThumbnailDeviceManager@@PEAUIApplicationViewCollection@@PEAUIImmersiveSettingsCache@@AEAUCRect@Geometry@@AEAPEAUHMONITOR__@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VVirtualDesktopHotKeyWindow@@@12@$$QEAPEAUIVirtualDesktopManagerPrivate@@$$QEAPEAUISwitchThumbnailDeviceManager@@$$QEAPEAUIApplicationViewCollection@@$$QEAPEAUIImmersiveSettingsCache@@AEAUCRect@Geometry@@AEAPEAUHMONITOR__@@@Z
 *     ??$open_and_watch_errors@V?$tip_test@U_tip_VDSlideAnimationPerfTest@@@tip@@@tip@@YA?A_PXZ
 *     ??0?$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@details@@QEAA@PEAUIObjectArray@@@Z
 *     ??0?$shared_ptr@V?$test_merged_data@U_tip_DeactivateRemoteDesktopTipTest@@@details@tip@@@std@@QEAA@AEBV01@@Z
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z
 *     ??0Iterator@?$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@details@@QEAA@QEAV12@I@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$ComPtr@UICreatingProcess@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$ComPtr@VVirtualDesktopGestureWindow@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$test_watcher@U_tip_DiscoverabilityManagerTipTest@@@tip@@QEAA@XZ
 *     ??1?$tip_test@U_tip_OnLaunchedTest@XamlExplorerHostTipTests@@@tip@@QEAA@XZ
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ
 *     ??1Iterator@?$ObjectArrayAdapterImpl@UITabletModePositionerManagerNotification@@V?$ComPtr@UITabletModePositionerManagerNotification@@@WRL@Microsoft@@@details@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??4?$shared_ptr@UKBViewInfo@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??B?$test_watcher@U_tip_RemoteSessionOnStateChangedTipTest@@@tip@@QEBA_NXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?begin_update@?$test_common_data@$00@details@tip@@QEAA_NXZ
 *     ?Commit@VirtualDesktopHotKeyWindow@@QEAAJPEAUIVirtualDesktopSwitchAnimator2@@M@Z
 *     ?complete@?$test_common_data@$00@details@tip@@QEAAXXZ
 *     ?CreateAdjacentDesktop@VirtualDesktopHotKeyWindow@@QEAAJPEA_NPEAUIVirtualDesktop@@V?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@IH@Z
 *     ?DismissContextMenuIfPresent@VirtualDesktopGestureHandler@@AEAAXXZ
 *     ?end_update@?$test_common_data@$00@details@tip@@QEAAXXZ
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@details@@AEAAXXZ
 *     ?Initialize@VirtualDesktopHotKeyWindow@@QEAAJXZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReleaseAndGetAddressOf@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@QEAAPEAPEAUIObjectArray@@XZ
 *     ?reset@?$shared_ptr@UPeoplePaneViewInfo@@@std@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall VirtualDesktopSwitchAnimator::AnimateOperation2(
        __int64 a1,
        struct IVirtualDesktop *a2,
        int a3,
        unsigned int a4)
{
  VirtualDesktopGestureHandler *v7; // rcx
  int AdjacentDesktop; // edi
  __int64 v9; // rdi
  __int64 (__fastcall *v10)(__int64, __int64 *); // rbx
  __int64 *AddressOf; // rax
  int v12; // eax
  int v13; // eax
  __int64 v14; // rbx
  int v15; // eax
  int v16; // eax
  void *v17; // r8
  const char *v18; // r9
  __int64 v19; // rdx
  int v20; // eax
  __int64 v21; // rcx
  VirtualDesktopHotKeyWindow **v22; // rdx
  int v23; // r12d
  __int64 (__fastcall **v24)(struct IVirtualDesktop *, GUID *, __int64 *); // rax
  int v25; // eax
  wil::details::in1diag3 *v26; // rcx
  __int64 v27; // rdx
  __int64 (__fastcall *v28)(struct IVirtualDesktop *, _QWORD); // rbx
  _DWORD *v29; // rcx
  int v30; // eax
  VirtualDesktopGestureWindow **v31; // rbx
  VirtualDesktopGestureWindow **v32; // r15
  __int64 v33; // rsi
  VirtualDesktopGestureWindow *v34; // rcx
  int v35; // edx
  __int64 v36; // rbx
  __int64 v37; // rax
  __int64 v38; // rax
  int *v39; // r9
  VirtualDesktopHotKeyWindow **v40; // rbx
  VirtualDesktopHotKeyWindow **v41; // rsi
  __int64 v42; // rbx
  __int64 v43; // rax
  __int64 v44; // rbx
  __int64 v45; // rax
  __int64 v46; // rbx
  __int64 v47; // rax
  __int64 v48; // rdx
  VirtualDesktopHotKeyWindow *v50; // [rsp+48h] [rbp-C0h] BYREF
  _DWORD *v51; // [rsp+50h] [rbp-B8h] BYREF
  std::_Ref_count_base *v52; // [rsp+58h] [rbp-B0h]
  int v53; // [rsp+60h] [rbp-A8h]
  int v54; // [rsp+64h] [rbp-A4h]
  __int128 v55; // [rsp+68h] [rbp-A0h] BYREF
  int v56; // [rsp+78h] [rbp-90h] BYREF
  int v57; // [rsp+7Ch] [rbp-8Ch] BYREF
  int v58; // [rsp+80h] [rbp-88h] BYREF
  unsigned int v59; // [rsp+84h] [rbp-84h]
  __int64 v60; // [rsp+88h] [rbp-80h] BYREF
  __int64 v61; // [rsp+90h] [rbp-78h] BYREF
  __int64 v62; // [rsp+98h] [rbp-70h] BYREF
  HMONITOR v63; // [rsp+A0h] [rbp-68h] BYREF
  __int128 v64; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v65; // [rsp+B8h] [rbp-50h] BYREF
  int v66; // [rsp+C0h] [rbp-48h]
  unsigned int v67; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v68; // [rsp+D0h] [rbp-38h]
  __int64 v69; // [rsp+D8h] [rbp-30h]
  _BYTE v70[48]; // [rsp+E8h] [rbp-20h] BYREF
  _QWORD v71[2]; // [rsp+118h] [rbp+10h] BYREF
  int v72[2]; // [rsp+128h] [rbp+20h] BYREF
  struct IApplicationViewCollection *v73; // [rsp+130h] [rbp+28h] BYREF
  struct ISwitchThumbnailDeviceManager *v74; // [rsp+138h] [rbp+30h] BYREF
  struct IVirtualDesktopManagerInternal *v75; // [rsp+140h] [rbp+38h] BYREF
  _DWORD v76[4]; // [rsp+148h] [rbp+40h] BYREF
  __int64 v77; // [rsp+158h] [rbp+50h]
  std::_Ref_count_base *v78[2]; // [rsp+160h] [rbp+58h] BYREF
  __int64 v79[2]; // [rsp+170h] [rbp+68h] BYREF
  struct tagRECT v80; // [rsp+180h] [rbp+78h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E0h] [rbp+D8h]

  v59 = a4;
  v53 = a3;
  tip::open_and_watch_errors<tip::tip_test<_tip_VDSlideAnimationPerfTest>>((struct wil::details::IFailureCallback *)v70);
  if ( !*(_QWORD *)(a1 + 48) )
  {
    AdjacentDesktop = -2147019873;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      219LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopswitchanimator.cpp",
      (const char *)0x8007139FLL);
    goto LABEL_100;
  }
  VirtualDesktopGestureHandler::DismissContextMenuIfPresent(v7);
  v62 = 0LL;
  v9 = *(_QWORD *)(a1 + 72);
  v10 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 112LL);
  AddressOf = Microsoft::WRL::ComPtr<IObjectArray>::ReleaseAndGetAddressOf(&v62);
  v12 = v10(v9, AddressOf);
  AdjacentDesktop = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      223LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopswitchanimator.cpp",
      (const char *)(unsigned int)v12);
    goto LABEL_99;
  }
  v13 = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(a1 + 80) + 32LL))(
          *(_QWORD *)(a1 + 80),
          8LL,
          &v56);
  if ( v13 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      226LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopswitchanimator.cpp",
      (const char *)(unsigned int)v13);
  }
  *(_BYTE *)(a1 + 152) = v56 == 0;
  details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>(
    (__int64)&v65,
    v62);
  details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>::Iterator::Iterator(
    (__int64)&v67,
    (__int64)&v65,
    0);
  details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>::Iterator::Iterator(
    (__int64)v76,
    (__int64)&v65,
    v66);
  while ( 1 )
  {
    if ( v67 == v76[0] && v69 == v77 )
    {
      details::ObjectArrayAdapterImpl<ITabletModePositionerManagerNotification,Microsoft::WRL::ComPtr<ITabletModePositionerManagerNotification>>::Iterator::~Iterator((__int64)v76);
      details::ObjectArrayAdapterImpl<ITabletModePositionerManagerNotification,Microsoft::WRL::ComPtr<ITabletModePositionerManagerNotification>>::Iterator::~Iterator((__int64)&v67);
      Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>(&v65);
      *(_BYTE *)(a1 + 153) = 0;
      v23 = -1;
      v54 = a3 != 0 ? 1 : -1;
      v55 = 0LL;
      v58 = 0;
      v24 = *(__int64 (__fastcall ***)(struct IVirtualDesktop *, GUID *, __int64 *))a2;
      v60 = 0LL;
      v25 = (*v24)(a2, &GUID_a871910e_6cc0_4e65_8b9b_458ce9115e30, &v60);
      v26 = retaddr;
      if ( v25 >= 0 )
      {
        v25 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v60 + 56LL))(v60, &v58);
        v26 = retaddr;
        if ( v25 >= 0 )
        {
          goto LABEL_30;
        }
        v27 = 278LL;
      }
      else
      {
        v27 = 276LL;
      }
      wil::details::in1diag3::_Log_Hr(
        v26,
        v27,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopswitchanimator.cpp",
        (const char *)(unsigned int)v25);
LABEL_30:
      v28 = *(__int64 (__fastcall **)(struct IVirtualDesktop *, _QWORD))(*(_QWORD *)a2 + 48LL);
      *(_OWORD *)v78 = 0LL;
      std::shared_ptr<KBViewInfo>::operator=(&v55, (__int64 *)v78);
      if ( v78[1] )
      {
        std::_Ref_count_base::_Decref(v78[1]);
      }
      if ( !(_QWORD)v55 )
      {
        v29 = operator new(24LL);
        *(_QWORD *)&v64 = v29;
        *(_OWORD *)v29 = 0LL;
        v29[2] = 1;
        v29[3] = 1;
        *(_QWORD *)v29 = &std::_Ref_count_obj2<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>::`vftable';
        *((_QWORD *)v29 + 2) = 0LL;
        v51 = v29 + 4;
        v52 = (std::_Ref_count_base *)v29;
        std::shared_ptr<KBViewInfo>::operator=(&v55, (__int64 *)&v51);
        if ( v52 )
        {
          std::_Ref_count_base::_Decref(v52);
        }
      }
      v30 = v28(a2, v55);
      AdjacentDesktop = v30;
      if ( v30 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          281LL,
          (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopswitchanimator.cpp",
          (const char *)(unsigned int)v30);
        goto LABEL_66;
      }
      v31 = *(VirtualDesktopGestureWindow ***)(a1 + 160);
      v32 = &v31[*(_QWORD *)(a1 + 168)];
      if ( v31 == v32 )
      {
LABEL_43:
        AdjacentDesktop = (*(__int64 (__fastcall **)(_QWORD, struct IVirtualDesktop *, _QWORD))(**(_QWORD **)(a1 + 200)
                                                                                              + 328LL))(
                            *(_QWORD *)(a1 + 200),
                            a2,
                            v59);
        if ( AdjacentDesktop >= 0 )
        {
          if ( v53 != 1 )
          {
            v23 = 1;
          }
          v50 = *(VirtualDesktopHotKeyWindow **)(a1 + 48);
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v50);
          DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(
            v79,
            (__int64 *)&v50,
            (__int64)&GUID_NULL,
            0LL);
          Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v50);
          v40 = *(VirtualDesktopHotKeyWindow ***)(a1 + 160);
          v41 = &v40[*(_QWORD *)(a1 + 168)];
          if ( v40 == v41 )
          {
LABEL_64:
            AdjacentDesktop = 0;
          }
          else
          {
            while ( 1 )
            {
              AdjacentDesktop = VirtualDesktopHotKeyWindow::Commit(
                                  *v40,
                                  (struct IVirtualDesktopSwitchAnimator2 *)(a1 + 24),
                                  (float)v23,
                                  v39);
              if ( AdjacentDesktop < 0 )
              {
                break;
              }
              if ( ++v40 == v41 )
              {
                goto LABEL_64;
              }
            }
            if ( tip::test_watcher<_tip_RemoteSessionOnStateChangedTipTest>::operator bool((__int64)v70) )
            {
              std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
                &v51,
                v71);
              v42 = (__int64)v51;
              tip::details::test_common_data<1>::begin_update((__int64)(v51 + 2));
              if ( v42 )
              {
                v43 = v42 + 176;
              }
              else
              {
                v43 = 0LL;
              }
              *(_BYTE *)(v43 + 12) = 1;
              if ( v42 )
              {
                tip::details::test_common_data<1>::end_update(v42 + 8);
                std::shared_ptr<PeoplePaneViewInfo>::reset(&v51);
              }
              if ( v52 )
              {
                std::_Ref_count_base::_Decref(v52);
              }
              tip::details::test_common_data<1>::complete(v71[0] + 8LL);
            }
          }
          DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)v79);
          goto LABEL_66;
        }
        if ( !tip::test_watcher<_tip_RemoteSessionOnStateChangedTipTest>::operator bool((__int64)v70) )
        {
LABEL_66:
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v60);
          tip::tip_test<XamlExplorerHostTipTests::_tip_OnLaunchedTest>::~tip_test<XamlExplorerHostTipTests::_tip_OnLaunchedTest>((__int64)&v55);
          goto LABEL_99;
        }
        std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
          &v51,
          v71);
        v36 = (__int64)v51;
        tip::details::test_common_data<1>::begin_update((__int64)(v51 + 2));
        if ( v36 )
        {
          v37 = v36 + 176;
        }
        else
        {
          v37 = 0LL;
        }
        *(_BYTE *)(v37 + 11) = 1;
      }
      else
      {
        v33 = *((_QWORD *)&v55 + 1);
        while ( 1 )
        {
          v34 = *v31;
          v35 = (v53 != 0) + 3;
          v64 = 0LL;
          if ( v33 )
          {
            _InterlockedAdd((volatile signed __int32 *)(v33 + 8), 1u);
            v33 = *((_QWORD *)&v55 + 1);
          }
          v64 = v55;
          AdjacentDesktop = VirtualDesktopHotKeyWindow::CreateAdjacentDesktop(
                              v34,
                              (_BYTE *)(a1 + 153),
                              a2,
                              (__int64)&v64,
                              v35,
                              v54);
          if ( AdjacentDesktop < 0 )
          {
            break;
          }
          if ( ++v31 == v32 )
          {
            goto LABEL_43;
          }
        }
        if ( !tip::test_watcher<_tip_RemoteSessionOnStateChangedTipTest>::operator bool((__int64)v70) )
        {
          goto LABEL_66;
        }
        std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
          &v51,
          v71);
        v36 = (__int64)v51;
        tip::details::test_common_data<1>::begin_update((__int64)(v51 + 2));
        if ( v36 )
        {
          v38 = v36 + 176;
        }
        else
        {
          v38 = 0LL;
        }
        *(_BYTE *)(v38 + 10) = 1;
      }
      if ( v36 )
      {
        tip::details::test_common_data<1>::end_update(v36 + 8);
        std::shared_ptr<PeoplePaneViewInfo>::reset(&v51);
      }
      if ( v52 )
      {
        std::_Ref_count_base::_Decref(v52);
      }
      tip::details::test_common_data<1>::complete(v71[0] + 8LL);
      goto LABEL_66;
    }
    v14 = v68;
    v61 = v68;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v61);
    v15 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v14 + 48LL))(v14, &v57);
    if ( v15 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        232LL,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopswitchanimator.cpp",
        (const char *)(unsigned int)v15);
      goto LABEL_24;
    }
    if ( v57 )
    {
      break;
    }
LABEL_24:
    Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>(&v61);
    ++v67;
    details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>::Iterator::GetCurrentObject(&v67);
  }
  v16 = (*(__int64 (__fastcall **)(__int64, HMONITOR *))(*(_QWORD *)v14 + 40LL))(v14, &v63);
  AdjacentDesktop = v16;
  if ( v16 < 0 )
  {
    v48 = 235LL;
    goto LABEL_97;
  }
  *(_QWORD *)(a1 + 144) = v63;
  v80 = 0LL;
  v16 = (*(__int64 (__fastcall **)(__int64, struct tagRECT *))(*(_QWORD *)v14 + 72LL))(v14, &v80);
  AdjacentDesktop = v16;
  if ( v16 < 0 )
  {
    v48 = 238LL;
LABEL_97:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v48,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopswitchanimator.cpp",
      (const char *)(unsigned int)v16);
    goto LABEL_98;
  }
  *(struct tagRECT *)(a1 + 128) = v80;
  *(_QWORD *)v72 = *(_QWORD *)(a1 + 80);
  v73 = *(struct IApplicationViewCollection **)(a1 + 56);
  v74 = *(struct ISwitchThumbnailDeviceManager **)(a1 + 48);
  v75 = *(struct IVirtualDesktopManagerInternal **)(a1 + 200);
  Microsoft::WRL::Details::Make<VirtualDesktopHotKeyWindow,IVirtualDesktopManagerPrivate *,ISwitchThumbnailDeviceManager *,IApplicationViewCollection *,IImmersiveSettingsCache *,Geometry::CRect &,HMONITOR__ * &>(
    (__int64)&v50,
    &v75,
    &v74,
    &v73,
    (struct IImmersiveSettingsCache **)v72,
    &v80,
    &v63);
  if ( !v50 )
  {
    AdjacentDesktop = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      241LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopswitchanimator.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_94;
  }
  *((_BYTE *)v50 + 224) = 1;
  AdjacentDesktop = VirtualDesktopHotKeyWindow::Initialize(v50);
  if ( AdjacentDesktop >= 0 )
  {
    v18 = 0LL;
    v19 = *(_QWORD *)(a1 + 168);
    if ( v19 != *(_QWORD *)(a1 + 184)
      || (v20 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                  a1 + 160,
                  v19 + 1,
                  v17),
          v18 = (const char *)(unsigned int)v20,
          v20 >= 0) )
    {
      v21 = *(_QWORD *)(a1 + 168);
      *(_QWORD *)(a1 + 168) = v21 + 1;
      v22 = (VirtualDesktopHotKeyWindow **)(*(_QWORD *)(a1 + 160) + 8 * v21);
      if ( v22 )
      {
        *v22 = 0LL;
        if ( v22 != &v50 )
        {
          *v22 = v50;
          v50 = 0LL;
        }
      }
    }
    if ( (int)v18 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        255LL,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopswitchanimator.cpp",
        v18);
      if ( tip::test_watcher<_tip_RemoteSessionOnStateChangedTipTest>::operator bool((__int64)v70) )
      {
        std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
          &v51,
          v71);
        v44 = (__int64)v51;
        tip::details::test_common_data<1>::begin_update((__int64)(v51 + 2));
        v45 = v44 + 176;
        if ( !v44 )
        {
          v45 = 0LL;
        }
        *(_BYTE *)(v45 + 9) = 1;
        if ( v44 )
        {
          tip::details::test_common_data<1>::end_update(v44 + 8);
          std::shared_ptr<PeoplePaneViewInfo>::reset(&v51);
        }
        if ( v52 )
        {
          std::_Ref_count_base::_Decref(v52);
        }
        tip::details::test_common_data<1>::complete(v71[0] + 8LL);
      }
      DestroyWindow(*((HWND *)v50 + 1));
      AdjacentDesktop = -2147024882;
      goto LABEL_94;
    }
    Microsoft::WRL::ComPtr<VirtualDesktopGestureWindow>::~ComPtr<VirtualDesktopGestureWindow>((__int64 *)&v50);
    goto LABEL_24;
  }
  if ( tip::test_watcher<_tip_RemoteSessionOnStateChangedTipTest>::operator bool((__int64)v70) )
  {
    std::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>::shared_ptr<tip::details::test_merged_data<_tip_DeactivateRemoteDesktopTipTest>>(
      &v51,
      v71);
    v46 = (__int64)v51;
    tip::details::test_common_data<1>::begin_update((__int64)(v51 + 2));
    v47 = v46 + 176;
    if ( !v46 )
    {
      v47 = 0LL;
    }
    *(_BYTE *)(v47 + 8) = 1;
    if ( v46 )
    {
      tip::details::test_common_data<1>::end_update(v46 + 8);
      std::shared_ptr<PeoplePaneViewInfo>::reset(&v51);
    }
    if ( v52 )
    {
      std::_Ref_count_base::_Decref(v52);
    }
    tip::details::test_common_data<1>::complete(v71[0] + 8LL);
  }
LABEL_94:
  Microsoft::WRL::ComPtr<VirtualDesktopGestureWindow>::~ComPtr<VirtualDesktopGestureWindow>((__int64 *)&v50);
LABEL_98:
  Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>(&v61);
  details::ObjectArrayAdapterImpl<ITabletModePositionerManagerNotification,Microsoft::WRL::ComPtr<ITabletModePositionerManagerNotification>>::Iterator::~Iterator((__int64)v76);
  details::ObjectArrayAdapterImpl<ITabletModePositionerManagerNotification,Microsoft::WRL::ComPtr<ITabletModePositionerManagerNotification>>::Iterator::~Iterator((__int64)&v67);
  Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>(&v65);
LABEL_99:
  Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>(&v62);
LABEL_100:
  tip::test_watcher<_tip_DiscoverabilityManagerTipTest>::~test_watcher<_tip_DiscoverabilityManagerTipTest>((__int64)v70);
  return (unsigned int)AdjacentDesktop;
}
