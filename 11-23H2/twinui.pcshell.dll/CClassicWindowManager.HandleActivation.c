/*
 * XREFs of ?HandleActivation@CClassicWindowManager@@UEAAJPEAUHWND__@@W4ClassicWindowActivationOptions@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID45035559@@@details@wil@@QEAA_NXZ
 *     ?_EnsureMonitorManager@CClassicWindowManager@@AEAAJXZ
 *     ?_FindClassicWindow@CClassicWindowManager@@AEAAJPEAUHWND__@@PEAPEAUIClassicWindow@@PEA_K@Z
 *     ?_HandleActivation@CClassicWindowManager@@AEAAJPEAUHWND__@@V?$optional@UHandleActivationHints@CClassicWindowManager@@@std@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?s_CreateInstance@CClassicWindow@@SAJPEAUHWND__@@PEAUIClassicWindow@@PEAUIImmersiveMonitor@@W4CLASSIC_WINDOW_STATE@@PEAPEAU3@@Z
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CClassicWindowManager::HandleActivation(__int64 a1, HWND a2, char a3)
{
  CClassicWindowManager *v6; // r12
  _RTL_CRITICAL_SECTION *v7; // r13
  int Instance; // ebx
  __int64 v9; // rdx
  __int64 v10; // r8
  int *v11; // r9
  struct IClassicWindow *v12; // rcx
  struct IClassicWindow *v14; // rdx
  __int64 v15; // rdi
  void (__fastcall *v16)(__int64, HWND, GUID *, GUID *, unsigned __int64 *); // rbx
  __int64 v17[3]; // [rsp+30h] [rbp-50h] BYREF
  int v18; // [rsp+48h] [rbp-38h]
  struct IClassicWindow *v19; // [rsp+50h] [rbp-30h] BYREF
  unsigned __int64 v20; // [rsp+58h] [rbp-28h]
  char v21; // [rsp+60h] [rbp-20h]
  struct IClassicWindow *v22; // [rsp+68h] [rbp-18h] BYREF
  unsigned __int64 v23; // [rsp+70h] [rbp-10h]
  char v24; // [rsp+78h] [rbp-8h]
  struct IClassicWindow *v25; // [rsp+C0h] [rbp+40h] BYREF
  unsigned __int64 v26; // [rsp+D8h] [rbp+58h] BYREF

  v6 = (CClassicWindowManager *)(a1 - 72);
  v7 = (_RTL_CRITICAL_SECTION *)((a1 + 64) & -(__int64)(a1 != 72));
  v17[2] = (__int64)v7;
  v18 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v7, 1);
  v21 = 0;
  Instance = 0;
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID45035559>::__private_IsEnabled(
                           `wil::Feature<__WilFeatureTraits_Feature_ID45035559>::GetImpl'::`2'::impl,
                           v9,
                           v10,
                           v11) )
  {
    v25 = 0LL;
    if ( (a3 & 1) != 0
      && (GetShellWindow() != a2
       || !(*(unsigned __int8 (__fastcall **)(_QWORD, HWND))(***(_QWORD ***)(a1 + 120) + 192LL))(
             **(_QWORD **)(a1 + 120),
             a2)) )
    {
      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v25);
      Instance = CClassicWindow::s_CreateInstance((__int64)a2, 0LL, 0LL, 0, (volatile signed __int32 *)&v25);
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(__int64, struct IClassicWindow **))(*(_QWORD *)(a1 + 112) + 8LL))(
                     a1 + 112,
                     &v25);
      }
    }
    v12 = v25;
    if ( v25 )
    {
      v25 = 0LL;
      (*(void (__fastcall **)(struct IClassicWindow *))(*(_QWORD *)v12 + 16LL))(v12);
    }
    goto LABEL_5;
  }
  if ( (a3 & 1) != 0 && GetShellWindow() != a2 )
  {
    v25 = 0LL;
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v25);
    if ( (int)CClassicWindowManager::_FindClassicWindow(v6, a2, &v25, &v26) < 0 )
    {
      v26 = 0LL;
      if ( (a3 & 3) == 3 && (int)CClassicWindowManager::_EnsureMonitorManager(v6) >= 0 )
      {
        v15 = *(_QWORD *)(a1 + 200);
        v16 = *(void (__fastcall **)(__int64, HWND, GUID *, GUID *, unsigned __int64 *))(*(_QWORD *)v15 + 88LL);
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v26);
        v16(v15, a2, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, &v26);
      }
      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v25);
      Instance = CClassicWindow::s_CreateInstance((__int64)a2, 0LL, v26, 0, (volatile signed __int32 *)&v25);
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(__int64, struct IClassicWindow **))(*(_QWORD *)(a1 + 112) + 8LL))(
                     a1 + 112,
                     &v25);
      }
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v26);
    }
    else
    {
      v14 = v25;
      v25 = 0LL;
      v17[1] = v26;
      v17[0] = 0LL;
      v23 = v26;
      v24 = 1;
      v19 = v14;
      v22 = 0LL;
      v20 = v26;
      v21 = 1;
      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v22);
      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(v17);
    }
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v25);
LABEL_5:
    if ( Instance < 0 )
    {
      goto LABEL_9;
    }
  }
  v24 = 0;
  if ( v21 )
  {
    v22 = v19;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v22);
    v23 = v20;
    v24 = 1;
  }
  Instance = CClassicWindowManager::_HandleActivation((__int64 **)v6, (__int64)a2, (__int64)&v22);
LABEL_9:
  if ( v21 )
  {
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v19);
  }
  if ( v18 >= 0 )
  {
    LeaveCriticalSection(v7);
  }
  return (unsigned int)Instance;
}
