/*
 * XREFs of ?_HandleMonitorChanged@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@@Z
 * Callers:
 *     ?OnShellHookMessage@CApplicationManager@@UEAAJ_K_J@Z
 * Callees:
 *     ??$_FindFirstApplication@VCImmersiveAppFinderByHwnd@@@CApplicationManager@@AEAAJAEBVCImmersiveAppFinderByHwnd@@PEAPEAUIImmersiveApplicationInternal@@PEA_K@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_GetGlobalSyncEventHandler@CApplicationManager@@AEAAJPEAPEAUISyncIAMEventHandler@@@Z
 *     ?_GetSingleMonitorObjectArray@CApplicationManager@@AEAAJPEAUIImmersiveMonitor@@PEAPEAUIObjectArray@@@Z
 *     ?_TryPresentDesktopExperience@CApplicationManager@@AEAAXPEAUHWND__@@W4MODE_CHANGE_REASON@@PEAUIImmersiveMonitor@@@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReleaseAndGetAddressOf@?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAPEAPEAUIImmersiveMonitor@@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=9
void __fastcall CApplicationManager::_HandleMonitorChanged(
        CApplicationManager *this,
        const struct CApplicationManager::HSHELL_DATA *const a2)
{
  __int64 v4; // r12
  PSRWLOCK v5; // rbx
  PVOID Ptr; // rdi
  unsigned int v7; // r13d
  __int64 v8; // rbx
  _DWORD *v9; // rax
  _QWORD *v10; // r14
  int v11; // eax
  HWND v12; // rbx
  HWND v13; // rsi
  __int64 *AddressOf; // rdi
  __int64 *v15; // rcx
  __int64 v16; // rdi
  int (__fastcall *v17)(__int64, _QWORD, GUID *, GUID *, struct ISyncIAMEventHandler **); // rbx
  char *v18; // r8
  __int64 v19; // rdi
  int (__fastcall *v20)(__int64, _QWORD, GUID *, GUID *, struct IObjectArray **); // rbx
  char *v21; // r8
  struct ISyncIAMEventHandler *v22; // [rsp+40h] [rbp-30h] BYREF
  int v23; // [rsp+48h] [rbp-28h]
  _DWORD v24[2]; // [rsp+50h] [rbp-20h] BYREF
  char v25; // [rsp+58h] [rbp-18h] BYREF
  struct ISyncIAMEventHandler *v26; // [rsp+B8h] [rbp+48h] BYREF
  struct IObjectArray *v27; // [rsp+C0h] [rbp+50h] BYREF
  struct IObjectArray *v28; // [rsp+C8h] [rbp+58h] BYREF

  v4 = *((_QWORD *)a2 + 1);
  v5 = CApplicationManagerUtility::g_pIAMGlobals;
  Ptr = CApplicationManagerUtility::g_pIAMGlobals[14].Ptr;
  if ( Ptr )
  {
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 8LL))(CApplicationManagerUtility::g_pIAMGlobals[14].Ptr);
    v7 = (unsigned int)v5[15].Ptr;
    v8 = 0LL;
    v9 = operator new(32LL, (const struct std::nothrow_t *)&std::nothrow);
    v10 = v9;
    if ( v9 )
    {
      v9[3] = 1;
      *(_QWORD *)v9 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::`vftable';
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
      {
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
      }
      v10[2] = 0LL;
      if ( v10 + 2 != (_QWORD *)&v25 )
      {
        v10[2] = Ptr;
        Ptr = 0LL;
      }
      v10[3] = v4;
      *v10 = off_1807A17B0;
      v8 = (__int64)v10;
    }
    SHTaskPoolQueueTask(3LL, 2LL, v7, 0LL, v8, 0LL);
    if ( v8 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    if ( Ptr )
    {
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
    }
  }
  v11 = *((_DWORD *)a2 + 4);
  if ( v11 == 1 )
  {
    v12 = (HWND)*((_QWORD *)a2 + 5);
    if ( !v12 )
    {
      v12 = (HWND)*((_QWORD *)a2 + 1);
    }
    v13 = (HWND)*((_QWORD *)a2 + 1);
    v26 = 0LL;
    AddressOf = Microsoft::WRL::ComPtr<IImmersiveMonitor>::ReleaseAndGetAddressOf((__int64 *)&v26);
    *AddressOf = 0LL;
    if ( GetShellWindow() != v12
      && !(unsigned int)GetPropW(v12, L"MultimonitorActivationException")
      && (HWND)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 94) + 24LL))(*((_QWORD *)this + 94)) != v12 )
    {
      (*(void (__fastcall **)(_QWORD, HWND, GUID *, GUID *, __int64 *))(**((_QWORD **)this + 70) + 88LL))(
        *((_QWORD *)this + 70),
        v12,
        &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
        &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
        AddressOf);
    }
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD, HWND, struct ISyncIAMEventHandler *))(**((_QWORD **)this + 67) + 32LL))(
           *((_QWORD *)this + 67),
           v13,
           v26) )
    {
      if ( v26 )
      {
        CApplicationManager::_TryPresentDesktopExperience(this, v13, 2, v26);
      }
    }
    v15 = (__int64 *)&v26;
LABEL_21:
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v15);
    return;
  }
  if ( v11 == 2 )
  {
    if ( (unsigned int)IsShellFrameWindow(*((_QWORD *)a2 + 1)) )
    {
      v27 = 0LL;
      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v27);
      v22 = (struct ISyncIAMEventHandler *)*((_QWORD *)a2 + 1);
      v23 = 2;
      if ( (int)CApplicationManager::_FindFirstApplication<CImmersiveAppFinderByHwnd>(
                  (__int64)this,
                  (__int64 *)&v22,
                  &v27,
                  0LL) >= 0 )
      {
        v26 = 0LL;
        v16 = *((_QWORD *)this + 70);
        v17 = *(int (__fastcall **)(__int64, _QWORD, GUID *, GUID *, struct ISyncIAMEventHandler **))(*(_QWORD *)v16 + 88LL);
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v26);
        if ( v17(
               v16,
               *((_QWORD *)a2 + 1),
               &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
               &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
               &v26) >= 0 )
        {
          v24[0] = *((_DWORD *)this + 240);
          v24[1] = 0;
          ((void (__fastcall *)(struct IObjectArray *, struct ISyncIAMEventHandler *, _DWORD *, __int64))v27->lpVtbl[11].Release)(
            v27,
            v26,
            v24,
            4LL);
          if ( ((unsigned __int8 (__fastcall *)(struct IObjectArray *))v27->lpVtbl[10].Release)(v27) )
          {
            v22 = 0LL;
            Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v22);
            if ( (int)CApplicationManager::_GetGlobalSyncEventHandler(this, &v22) >= 0 )
            {
              v28 = 0LL;
              Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v28);
              if ( (int)CApplicationManager::_GetSingleMonitorObjectArray(this, v26, &v28) >= 0 )
              {
                v18 = (char *)this + 248;
                if ( !this )
                {
                  v18 = 0LL;
                }
                (*(void (__fastcall **)(struct ISyncIAMEventHandler *, struct IObjectArray *, char *, _QWORD, _DWORD, int, int))(*(_QWORD *)v22 + 24LL))(
                  v22,
                  v28,
                  v18,
                  0LL,
                  *((_DWORD *)a2 + 6),
                  2,
                  0xFFFF);
              }
              Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v28);
            }
            Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v22);
          }
        }
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v26);
      }
      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v27);
    }
  }
  else if ( *((_QWORD *)a2 + 1) == *((_QWORD *)this + 96) )
  {
    v28 = 0LL;
    v19 = *((_QWORD *)this + 70);
    v20 = *(int (__fastcall **)(__int64, _QWORD, GUID *, GUID *, struct IObjectArray **))(*(_QWORD *)v19 + 88LL);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v28);
    if ( v20(
           v19,
           *((_QWORD *)a2 + 1),
           &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
           &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
           &v28) >= 0 )
    {
      v27 = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v27);
      if ( (int)CApplicationManager::_GetSingleMonitorObjectArray(this, (struct IImmersiveMonitor *)v28, &v27) >= 0 )
      {
        v26 = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v26);
        if ( (int)CApplicationManager::_GetGlobalSyncEventHandler(this, &v26) >= 0 )
        {
          v21 = (char *)this + 248;
          if ( !this )
          {
            v21 = 0LL;
          }
          (*(void (__fastcall **)(struct ISyncIAMEventHandler *, struct IObjectArray *, char *, _QWORD, _DWORD, int, int))(*(_QWORD *)v26 + 24LL))(
            v26,
            v27,
            v21,
            0LL,
            *((_DWORD *)a2 + 6),
            2,
            0xFFFF);
        }
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v26);
      }
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v27);
    }
    v15 = (__int64 *)&v28;
    goto LABEL_21;
  }
}
