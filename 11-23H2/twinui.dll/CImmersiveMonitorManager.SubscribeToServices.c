/*
 * XREFs of ?SubscribeToServices@CImmersiveMonitorManager@@EEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RemoveAll@?$CTSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@V?$CSimpleArrayStandardMergeHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@QEAAXXZ
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CImmersiveMonitorManager::SubscribeToServices(
        CImmersiveMonitorManager *this,
        struct IServiceProvider *a2)
{
  char *v4; // r12
  _RTL_CRITICAL_SECTION *v5; // r15
  int v6; // r13d
  HRESULT (__cdecl *QueryService)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  int v8; // edi
  HRESULT (__cdecl *v9)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  HRESULT (__cdecl *v10)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  HRESULT (__cdecl *v11)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  int v12; // eax
  HRESULT (__cdecl *v13)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  int v14; // eax
  __int64 v15; // r8
  __int64 v17; // [rsp+80h] [rbp+40h] BYREF
  __int64 v18; // [rsp+88h] [rbp+48h] BYREF

  v4 = (char *)this - 88;
  v5 = (_RTL_CRITICAL_SECTION *)(((unsigned __int64)this + 80) & -(__int64)(this != (CImmersiveMonitorManager *)88));
  v6 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v5);
  AcquireSRWLockExclusive(&SRWLock);
  v18 = 0LL;
  QueryService = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v18);
  v8 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))QueryService)(
         a2,
         &IID_IImmersiveWindowMessageService,
         &GUID_fc62ce95_8396_401a_b74f_88df0d75e112,
         &v18);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned __int64, char *))(*(_QWORD *)v18 + 24LL))(
           v18,
           26LL,
           ((unsigned __int64)this + 32) & -(__int64)(v4 != 0LL),
           (char *)this + 156);
    if ( v8 >= 0 )
    {
      v17 = 0LL;
      v9 = a2->lpVtbl->QueryService;
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v17);
      v8 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))v9)(
             a2,
             &SID_ImmersiveShellHookService,
             &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
             &v17);
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(__int64, void *, __int64, unsigned __int64, char *))(*(_QWORD *)v17 + 24LL))(
               v17,
               &unk_180492838,
               1LL,
               ((unsigned __int64)this + 24) & -(__int64)(v4 != 0LL),
               (char *)this + 160);
      }
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v17);
      if ( v8 >= 0 )
      {
        v17 = 0LL;
        v10 = a2->lpVtbl->QueryService;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
        v8 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))v10)(
               a2,
               &IID_IImmersiveSystemMode,
               &GUID_ac2af908_82b1_40b3_a94d_18c2c0ffee84,
               &v17);
        if ( v8 >= 0 )
        {
          v8 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, char *))(*(_QWORD *)v17 + 24LL))(
                 v17,
                 ((unsigned __int64)this + 40) & -(__int64)(v4 != 0LL),
                 (char *)this + 164);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
        if ( v8 >= 0 )
        {
          v11 = a2->lpVtbl->QueryService;
          Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 22);
          v12 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v11)(
                  a2,
                  &IID_IEdgeUiDeviceManager,
                  &GUID_b2d4644a_a026_4dde_81be_fb471fc419e8,
                  (char *)this + 176);
          v8 = v12;
          if ( v12 == -2147467263 || v12 >= 0 )
          {
            v13 = a2->lpVtbl->QueryService;
            Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 23);
            v14 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v13)(
                    a2,
                    &IID_IProjectionManager,
                    &GUID_d9cd01a5_a926_412d_a6cd_c3b51c2a9bc8,
                    (char *)this + 184);
            v8 = v14;
            if ( v14 == -2147467263 || v14 >= 0 )
            {
              (*(void (__fastcall **)(char *, struct IServiceProvider *))(*((_QWORD *)this - 7) + 24LL))(
                (char *)this - 56,
                a2);
              v8 = CImmersiveMonitorManager::_HandleDisplayChangeNotificationInternal((ULONGLONG)v4, 0, v15);
              (*(void (__fastcall **)(char *, _QWORD))(*((_QWORD *)this - 7) + 24LL))((char *)this - 56, 0LL);
              CTSimpleArray<PENDING_DISPLAY_CHANGE_NOTIFICATION,4294967294,CTPolicyCoTaskMem<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardCompareHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>,CSimpleArrayStandardMergeHelper<PENDING_DISPLAY_CHANGE_NOTIFICATION>>::RemoveAll((__int64)this + 256);
              *((_BYTE *)this + 288) = v8 >= 0;
            }
          }
        }
      }
    }
  }
  ReleaseSRWLockExclusive(&SRWLock);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v18);
  if ( v6 >= 0 )
  {
    LeaveCriticalSection(v5);
  }
  return (unsigned int)v8;
}
