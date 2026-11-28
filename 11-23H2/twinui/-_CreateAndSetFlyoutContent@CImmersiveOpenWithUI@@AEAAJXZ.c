/*
 * XREFs of ?_CreateAndSetFlyoutContent@CImmersiveOpenWithUI@@AEAAJXZ @ 0x1802822A0
 * Callers:
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180282560 (-_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x1800FFD7C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@@WRL@Microsoft@@Q.c)
 *     ?AssignListener@?$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCSafeElementListenerCB@@@Z @ 0x180100640 (-AssignListener@-$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCS.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x18011A4B0 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 *     ?InitializeFocus@CImmersiveOpenWithUI@@AEAAXXZ @ 0x18027E098 (-InitializeFocus@CImmersiveOpenWithUI@@AEAAXXZ.c)
 *     ?_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ @ 0x1802843A8 (-_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ.c)
 *     ?Register@?$ClassInfo@VAppItemList@@VSelector@DirectUI@@V?$StandardCreator@VAppItemList@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x180286874 (-Register@-$ClassInfo@VAppItemList@@VSelector@DirectUI@@V-$StandardCreator@VAppItemList@@@3@@Dir.c)
 *     ?Register@?$ClassInfo@VAppItemListContainer@@VElement@DirectUI@@V?$StandardCreator@VAppItemListContainer@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x180286DCC (-Register@-$ClassInfo@VAppItemListContainer@@VElement@DirectUI@@V-$StandardCreator@VAppItemListC.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x1803F4720 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     ?Register@?$ClassInfo@VCShellItemThumbnailElement@@VElement@DirectUI@@V?$StandardCreator@VCShellItemThumbnailElement@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18040EB64 (-Register@-$ClassInfo@VCShellItemThumbnailElement@@VElement@DirectUI@@V-$StandardCreator@VCShell.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_CreateAndSetFlyoutContent(CImmersiveOpenWithUI *this)
{
  __int64 v1; // rdx
  int inited; // edi
  __int64 *v4; // r14
  IImmersiveRawInputTouchNotification *v5; // rax
  __int64 v6; // rdi
  __int64 v7; // r14
  __int64 (__fastcall *v8)(__int64, __int64); // r15
  IImmersiveRawInputTouchNotification *v9; // rax
  __int64 v10; // rdi
  __int64 v12; // [rsp+38h] [rbp-28h]
  __int128 v13; // [rsp+40h] [rbp-20h]
  __int128 v14; // [rsp+40h] [rbp-20h]
  unsigned int v15; // [rsp+90h] [rbp+30h] BYREF
  __int64 v16; // [rsp+98h] [rbp+38h] BYREF
  __int64 v17; // [rsp+A0h] [rbp+40h] BYREF

  v1 = 65538LL;
  if ( *((_DWORD *)this + 131) != 1 )
    v1 = 196610LL;
  inited = CDUIResourceManager::InitThread(&g_ImmersiveOpenWithDUILifetimeManager, v1, 0LL);
  if ( inited >= 0 )
  {
    *((_BYTE *)this + 64) = 1;
    inited = RegisterPVLBehaviorFactory();
    if ( inited >= 0 )
    {
      inited = DirectUI::ClassInfo<AppItemList,DirectUI::Selector,DirectUI::StandardCreator<AppItemList>>::Register();
      if ( inited >= 0 )
      {
        inited = DirectUI::ClassInfo<AppItemListContainer,DirectUI::Element,DirectUI::StandardCreator<AppItemListContainer>>::Register();
        if ( inited >= 0 )
        {
          inited = DirectUI::ClassInfo<CShellItemThumbnailElement,DirectUI::Element,DirectUI::StandardCreator<CShellItemThumbnailElement>>::Register();
          if ( inited < 0 )
            goto LABEL_21;
          v15 = 0;
          v4 = (__int64 *)((char *)this + 80);
          inited = CDUIResourceManager::CreateElement(
                     (CDUIResourceManager *)&g_ImmersiveOpenWithDUILifetimeManager,
                     L"ImmersiveOpenWithFlyout",
                     0LL,
                     0LL,
                     &v15,
                     (struct DirectUI::Element **)this + 10);
          if ( inited < 0 )
            goto LABEL_21;
          inited = CSafeElementListenerPtr<DirectUI::Element>::AssignListener(
                     (__int64)this + 456,
                     *v4,
                     ((unsigned __int64)this + 48) & -(__int64)(this != 0LL));
          if ( inited < 0 )
            goto LABEL_21;
          inited = CImmersiveOpenWithUI::_InitializeTopologies(this);
          if ( inited < 0 )
            goto LABEL_21;
          inited = DirectUI::Element::SetVisible((DirectUI::Element *)*v4, 1);
          if ( inited < 0 )
            goto LABEL_21;
          DirectUI::Element::EndDefer((DirectUI::Element *)*v4, v15);
          inited = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 9) + 352LL))(
                     *((_QWORD *)this + 9),
                     *v4);
          if ( inited < 0 )
            goto LABEL_21;
          CImmersiveOpenWithUI::InitializeFocus(this);
          LODWORD(v12) = 0;
          *(_QWORD *)&v13 = this;
          *((_QWORD *)&v13 + 1) = CImmersiveOpenWithUI::OnDismissCommand;
          v5 = (IImmersiveRawInputTouchNotification *)operator new(
                                                        0x28uLL,
                                                        (const struct std::nothrow_t *)&std::nothrow);
          v6 = (__int64)v5;
          if ( v5 )
          {
            Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>(v5);
            v16 = v6;
            *(_OWORD *)(v6 + 16) = v13;
            *(_QWORD *)v6 = &Microsoft::WRL::Details::DelegateArgTraits<long (IPopupEventHandler::*)(IPopupWindow *)>::DelegateInvokeHelper<IPopupEventHandler,_lambda_d53c76df12f709d7782cc07c4a1fb92e_,-1,IPopupWindow *>::`vftable';
            *(_QWORD *)(v6 + 32) = v12;
            inited = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 9) + 168LL))(
                       *((_QWORD *)this + 9),
                       v6);
            if ( inited >= 0 )
            {
              v7 = *((_QWORD *)this + 9);
              LODWORD(v12) = 0;
              *(_QWORD *)&v14 = this;
              v8 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 320LL);
              *((_QWORD *)&v14 + 1) = CImmersiveOpenWithUI::OnDestroyEvent;
              v9 = (IImmersiveRawInputTouchNotification *)operator new(
                                                            0x28uLL,
                                                            (const struct std::nothrow_t *)&std::nothrow);
              v10 = (__int64)v9;
              if ( v9 )
              {
                Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>(v9);
                *(_QWORD *)v10 = &Microsoft::WRL::Details::DelegateArgTraits<long (IPopupEventHandler::*)(IPopupWindow *)>::DelegateInvokeHelper<IPopupEventHandler,_lambda_d53c76df12f709d7782cc07c4a1fb92e_,-1,IPopupWindow *>::`vftable';
                *(_OWORD *)(v10 + 16) = v14;
                *(_QWORD *)(v10 + 32) = v12;
              }
              else
              {
                v10 = 0LL;
              }
              v17 = v10;
              inited = v8(v7, v10);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
            }
          }
          else
          {
            v16 = 0LL;
            inited = -2147024882;
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
          if ( inited < 0 )
LABEL_21:
            DirectUI::Element::Destroy(*((DirectUI::Element **)this + 10), 1);
        }
      }
    }
  }
  return (unsigned int)inited;
}
