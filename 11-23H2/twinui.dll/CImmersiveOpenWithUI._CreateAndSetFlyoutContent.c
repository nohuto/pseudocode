/*
 * XREFs of ?_CreateAndSetFlyoutContent@CImmersiveOpenWithUI@@AEAAJXZ
 * Callers:
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ
 *     ?AssignListener@?$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCSafeElementListenerCB@@@Z
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z
 *     ?InitializeFocus@CImmersiveOpenWithUI@@AEAAXXZ
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Register@?$ClassInfo@VAppItemList@@VSelector@DirectUI@@V?$StandardCreator@VAppItemList@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z
 *     ?Register@?$ClassInfo@VAppItemListContainer@@VElement@DirectUI@@V?$StandardCreator@VAppItemListContainer@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z
 *     ?Register@?$ClassInfo@VCShellItemThumbnailElement@@VElement@DirectUI@@V?$StandardCreator@VCShellItemThumbnailElement@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CImmersiveOpenWithUI::_CreateAndSetFlyoutContent(CImmersiveOpenWithUI *this)
{
  unsigned int v1; // edx
  int inited; // edi
  struct DirectUI::IClassInfo *v4; // rdx
  __int64 v5; // rcx
  DirectUI *v6; // r8
  struct DirectUI::IClassInfo *v7; // rdx
  __int64 v8; // rcx
  DirectUI *v9; // r8
  struct DirectUI::IClassInfo *v10; // rdx
  __int64 v11; // rcx
  DirectUI *v12; // r8
  __int64 v13; // rdx
  __int64 *v14; // r14
  IImmersiveRawInputTouchNotification *v15; // rax
  __int64 v16; // rdi
  __int64 v17; // r14
  __int64 (__fastcall *v18)(__int64, __int64); // r15
  IImmersiveRawInputTouchNotification *v19; // rax
  __int64 v20; // rdi
  __int64 v22; // [rsp+38h] [rbp-28h]
  __int128 v23; // [rsp+40h] [rbp-20h]
  __int128 v24; // [rsp+40h] [rbp-20h]
  unsigned int v25; // [rsp+90h] [rbp+30h] BYREF
  __int64 v26; // [rsp+98h] [rbp+38h] BYREF
  __int64 v27; // [rsp+A0h] [rbp+40h] BYREF

  v1 = 65538;
  if ( *((_DWORD *)this + 131) != 1 )
  {
    v1 = 196610;
  }
  inited = CDUIResourceManager::InitThread((__int64)&g_ImmersiveOpenWithDUILifetimeManager, v1, 0);
  if ( inited >= 0 )
  {
    *((_BYTE *)this + 64) = 1;
    inited = RegisterPVLBehaviorFactory();
    if ( inited >= 0 )
    {
      inited = DirectUI::ClassInfo<AppItemList,DirectUI::Selector,DirectUI::StandardCreator<AppItemList>>::Register(
                 v5,
                 v4,
                 v6);
      if ( inited >= 0 )
      {
        inited = DirectUI::ClassInfo<AppItemListContainer,DirectUI::Element,DirectUI::StandardCreator<AppItemListContainer>>::Register(
                   v8,
                   v7,
                   v9);
        if ( inited >= 0 )
        {
          inited = DirectUI::ClassInfo<CShellItemThumbnailElement,DirectUI::Element,DirectUI::StandardCreator<CShellItemThumbnailElement>>::Register(
                     v11,
                     v10,
                     v12);
          if ( inited < 0 )
          {
            goto LABEL_21;
          }
          v25 = 0;
          v14 = (__int64 *)((char *)this + 80);
          inited = CDUIResourceManager::CreateElement(
                     (CDUIResourceManager *)&g_ImmersiveOpenWithDUILifetimeManager,
                     L"ImmersiveOpenWithFlyout",
                     0LL,
                     0LL,
                     &v25,
                     (struct DirectUI::Element **)this + 10);
          if ( inited < 0 )
          {
            goto LABEL_21;
          }
          inited = CSafeElementListenerPtr<DirectUI::Element>::AssignListener(
                     (__int64)this + 456,
                     *v14,
                     ((unsigned __int64)this + 48) & -(__int64)(this != 0LL));
          if ( inited < 0 )
          {
            goto LABEL_21;
          }
          inited = CImmersiveOpenWithUI::_InitializeTopologies(this);
          if ( inited < 0 )
          {
            goto LABEL_21;
          }
          LOBYTE(v13) = 1;
          inited = DirectUI::Element::SetVisible(*v14, v13);
          if ( inited < 0 )
          {
            goto LABEL_21;
          }
          DirectUI::Element::EndDefer(*v14, v25);
          inited = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 9) + 352LL))(
                     *((_QWORD *)this + 9),
                     *v14);
          if ( inited < 0 )
          {
            goto LABEL_21;
          }
          CImmersiveOpenWithUI::InitializeFocus(this, v13);
          LODWORD(v22) = 0;
          *(_QWORD *)&v23 = this;
          *((_QWORD *)&v23 + 1) = CImmersiveOpenWithUI::OnDismissCommand;
          v15 = (IImmersiveRawInputTouchNotification *)operator new(
                                                         0x28uLL,
                                                         (const struct std::nothrow_t *)&std::nothrow);
          v16 = (__int64)v15;
          if ( v15 )
          {
            Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>(v15);
            v26 = v16;
            *(_OWORD *)(v16 + 16) = v23;
            *(_QWORD *)v16 = &Microsoft::WRL::Details::DelegateArgTraits<long (IPopupEventHandler::*)(IPopupWindow *)>::DelegateInvokeHelper<IPopupEventHandler,_lambda_d53c76df12f709d7782cc07c4a1fb92e_,-1,IPopupWindow *>::`vftable';
            *(_QWORD *)(v16 + 32) = v22;
            inited = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 9) + 168LL))(
                       *((_QWORD *)this + 9),
                       v16);
            if ( inited >= 0 )
            {
              v17 = *((_QWORD *)this + 9);
              LODWORD(v22) = 0;
              *(_QWORD *)&v24 = this;
              v18 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v17 + 320LL);
              *((_QWORD *)&v24 + 1) = CImmersiveOpenWithUI::OnDestroyEvent;
              v19 = (IImmersiveRawInputTouchNotification *)operator new(
                                                             0x28uLL,
                                                             (const struct std::nothrow_t *)&std::nothrow);
              v20 = (__int64)v19;
              if ( v19 )
              {
                Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>(v19);
                *(_QWORD *)v20 = &Microsoft::WRL::Details::DelegateArgTraits<long (IPopupEventHandler::*)(IPopupWindow *)>::DelegateInvokeHelper<IPopupEventHandler,_lambda_d53c76df12f709d7782cc07c4a1fb92e_,-1,IPopupWindow *>::`vftable';
                *(_OWORD *)(v20 + 16) = v24;
                *(_QWORD *)(v20 + 32) = v22;
              }
              else
              {
                v20 = 0LL;
              }
              v27 = v20;
              inited = v18(v17, v20);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v27);
            }
          }
          else
          {
            v26 = 0LL;
            inited = -2147024882;
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v26);
          if ( inited < 0 )
          {
LABEL_21:
            LOBYTE(v13) = 1;
            DirectUI::Element::Destroy(*((_QWORD *)this + 10), v13);
          }
        }
      }
    }
  }
  return (unsigned int)inited;
}
