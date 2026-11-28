/*
 * XREFs of ?UnsubscribeFromServices@ModalWindowExperienceManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180016EF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014FA8 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?swap@?$_Hash@V?$_Umap_traits@_JV?$shared_ptr@UViewInfoAuto@@@std@@V?$_Uhash_compare@_JU?$hash@_J@std@@U?$equal_to@_J@2@@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@$0A@@std@@@std@@QEAAXAEAV12@@Z @ 0x18001600C (-swap@-$_Hash@V-$_Umap_traits@_JV-$shared_ptr@UViewInfoAuto@@@std@@V-$_Uhash_compare@_JU-$hash@_.c)
 *     ?clear@?$list@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@@std@@QEAAXXZ @ 0x1800160F0 (-clear@-$list@U-$pair@$$CB_JV-$shared_ptr@UViewInfoAuto@@@std@@@std@@V-$allocator@U-$pair@$$CB_J.c)
 *     ??4?$ComPtr@UIImmersiveLayout@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180016204 (--4-$ComPtr@UIImmersiveLayout@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??4?$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180016264 (--4-$ComPtr@UIHolographicViewTransitionNotificationService@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@.c)
 *     ?_Init@?$_Hash@V?$_Umap_traits@_JV?$shared_ptr@UViewInfoAuto@@@std@@V?$_Uhash_compare@_JU?$hash@_J@std@@U?$equal_to@_J@2@@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@$0A@@std@@@std@@IEAAX_K@Z @ 0x1800167F0 (-_Init@-$_Hash@V-$_Umap_traits@_JV-$shared_ptr@UViewInfoAuto@@@std@@V-$_Uhash_compare@_JU-$hash@.c)
 *     ??4?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180016E44 (--4-$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??4?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180016E94 (--4-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEA.c)
 *     ?EnterCriticalSection@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x1800196E4 (-EnterCriticalSection@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_CRI.c)
 *     ?_Tidy@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@std@@@std@@@2@@std@@IEAAXXZ @ 0x180073D30 (-_Tidy@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CB_JV-$.c)
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@PEAX@2@PEAU32@0@Z @ 0x180089798 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@U-$pair@$$CB_JV-$shared_ptr@UViewInfoAuto@@@std.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall ModalWindowExperienceManager::UnsubscribeFromServices(
        ModalWindowExperienceManager *this,
        struct IServiceProvider *a2)
{
  __int64 v3; // rbx
  __int64 *v4; // r13
  int v6; // [rsp+20h] [rbp-69h]
  int v7; // [rsp+24h] [rbp-65h]
  int v8; // [rsp+28h] [rbp-61h]
  __int64 v9; // [rsp+30h] [rbp-59h] BYREF
  __int64 v10; // [rsp+38h] [rbp-51h] BYREF
  __int64 v11; // [rsp+40h] [rbp-49h] BYREF
  __int64 v12; // [rsp+48h] [rbp-41h] BYREF
  __int64 v13; // [rsp+50h] [rbp-39h] BYREF
  __int64 v14; // [rsp+58h] [rbp-31h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+60h] [rbp-29h] BYREF
  __int64 v16; // [rsp+68h] [rbp-21h] BYREF
  void *v17[2]; // [rsp+70h] [rbp-19h] BYREF
  __int128 v18; // [rsp+80h] [rbp-9h] BYREF
  __int64 v19; // [rsp+90h] [rbp+7h]
  float v20; // [rsp+A8h] [rbp+1Fh]
  int v22; // [rsp+100h] [rbp+77h]
  int v23; // [rsp+108h] [rbp+7Fh]

  v17[1] = 0LL;
  v17[0] = (void *)std::_List_alloc<0,std::_List_base_types<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>>::_Buynode0(
                     this,
                     0LL,
                     0LL);
  v18 = 0LL;
  v19 = 0LL;
  v20 = FLOAT_1_0;
  std::_Hash<std::_Umap_traits<__int64,std::shared_ptr<ViewInfoAuto>,std::_Uhash_compare<__int64,std::hash<__int64>,std::equal_to<__int64>>,std::allocator<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>,0>>::_Init(
    (__int64 *)v17,
    8LL);
  v14 = 0LL;
  v13 = 0LL;
  v16 = 0LL;
  v12 = 0LL;
  v11 = 0LL;
  v10 = 0LL;
  v9 = 0LL;
  wil::EnterCriticalSection(&lpCriticalSection, (char *)this + 288);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::operator=(
    &v14,
    (__int64 *)this + 29);
  v3 = *((_QWORD *)this + 41);
  Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>::operator=(&v13, (__int64 *)this + 50);
  v6 = *((_DWORD *)this + 52);
  Microsoft::WRL::ComPtr<IImmersiveLayout>::operator=(&v12, (__int64 *)this + 33);
  v23 = *((_DWORD *)this + 53);
  Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>::operator=(&v11, (__int64 *)this + 34);
  v22 = *((_DWORD *)this + 54);
  Microsoft::WRL::ComPtr<IHolographicViewTransitionNotificationService>::operator=(&v10, (__int64 *)this + 52);
  v7 = *((_DWORD *)this + 55);
  Microsoft::WRL::ComPtr<IImmersiveShellHookService>::operator=(&v9, (__int64 *)this + 35);
  v8 = *((_DWORD *)this + 56);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 29);
  *((_QWORD *)this + 41) = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 50);
  *((_DWORD *)this + 52) = 0;
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 33);
  *((_DWORD *)this + 53) = 0;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 34);
  *((_DWORD *)this + 54) = 0;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 52);
  *((_DWORD *)this + 55) = 0;
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 35);
  *((_DWORD *)this + 56) = 0;
  v4 = (__int64 *)((char *)this + 336);
  if ( v17 != (void **)((char *)this + 336) )
  {
    std::_Hash<std::_Umap_traits<__int64,std::shared_ptr<ViewInfoAuto>,std::_Uhash_compare<__int64,std::hash<__int64>,std::equal_to<__int64>>,std::allocator<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>,0>>::swap(
      v4,
      (__int64 *)v17);
    std::list<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>::clear((__int64)v4);
    std::_Hash<std::_Umap_traits<__int64,std::shared_ptr<ViewInfoAuto>,std::_Uhash_compare<__int64,std::hash<__int64>,std::equal_to<__int64>>,std::allocator<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>,0>>::_Init(
      v4,
      8LL);
  }
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
  if ( v11 && v22 )
    (*(void (**)(void))(*(_QWORD *)v11 + 40LL))();
  if ( v12 && v23 )
    (*(void (**)(void))(*(_QWORD *)v12 + 48LL))();
  if ( v13 && v6 )
    (*(void (**)(void))(*(_QWORD *)v13 + 48LL))();
  if ( v10 && v7 )
    (*(void (**)(void))(*(_QWORD *)v10 + 32LL))();
  if ( v9 && v8 )
    (*(void (**)(void))(*(_QWORD *)v9 + 32LL))();
  if ( v14 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 56LL))(v14, v3);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v9);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v10);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v11);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v12);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v16);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v13);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v14);
  std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>>>>>>::_Tidy(&v18);
  std::list<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>::clear((__int64)v17);
  operator delete(v17[0]);
  return 0LL;
}
