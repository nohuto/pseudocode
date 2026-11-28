/*
 * XREFs of ?UnsubscribeFromServices@CImmersiveMonitorManager@@EEAAJPEAUIServiceProvider@@@Z @ 0x1800858C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014FA8 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     DPA_GetPtr @ 0x18008F720 (DPA_GetPtr.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CImmersiveMonitorManager::UnsubscribeFromServices(
        CImmersiveMonitorManager *this,
        struct IServiceProvider *a2)
{
  int i; // ebx
  struct _DPA *v5; // rcx
  int v6; // eax
  _QWORD **Ptr; // rax
  HRESULT (__cdecl *QueryService)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  HRESULT (__cdecl *v9)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  HRESULT (__cdecl *v10)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  __int64 v11; // rcx
  __int64 v13; // [rsp+40h] [rbp+10h] BYREF

  AcquireSRWLockExclusive(&SRWLock);
  for ( i = 0; ; ++i )
  {
    v5 = (struct _DPA *)*((_QWORD *)this + 18);
    if ( v5 )
    {
      v6 = *(_DWORD *)v5;
    }
    else
    {
      v6 = 0;
      v5 = 0LL;
    }
    if ( i >= v6 )
      break;
    Ptr = (_QWORD **)g_pfn_DPA_GetPtr(v5, i);
    (*(void (__fastcall **)(_QWORD *))(*Ptr[2] + 224LL))(Ptr[2]);
  }
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 22);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 23);
  if ( *((_DWORD *)this + 41) )
  {
    v13 = 0LL;
    QueryService = a2->QueryService;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    if ( ((int (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))QueryService)(
           a2,
           &IID_IImmersiveSystemMode,
           &GUID_ac2af908_82b1_40b3_a94d_18c2c0ffee84,
           &v13) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 32LL))(v13, *((unsigned int *)this + 41));
    *((_DWORD *)this + 41) = 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  }
  if ( *((_DWORD *)this + 39) )
  {
    v13 = 0LL;
    v9 = a2->QueryService;
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v13);
    if ( ((int (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))v9)(
           a2,
           &IID_IImmersiveWindowMessageService,
           &GUID_fc62ce95_8396_401a_b74f_88df0d75e112,
           &v13) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 32LL))(v13, *((unsigned int *)this + 39));
    *((_DWORD *)this + 39) = 0;
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v13);
  }
  if ( *((_DWORD *)this + 40) )
  {
    v13 = 0LL;
    v10 = a2->QueryService;
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v13);
    if ( ((int (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))v10)(
           a2,
           &SID_ImmersiveShellHookService,
           &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
           &v13) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 32LL))(v13, *((unsigned int *)this + 40));
    *((_DWORD *)this + 40) = 0;
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v13);
  }
  ReleaseSRWLockExclusive(&SRWLock);
  v11 = **((_QWORD **)this + 39);
  if ( v11 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 224LL))(v11);
  return 0LL;
}
