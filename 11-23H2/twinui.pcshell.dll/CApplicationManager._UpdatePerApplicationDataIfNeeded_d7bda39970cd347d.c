/*
 * XREFs of ?_UpdatePerApplicationDataIfNeeded@CApplicationManager@@AEAAXPEAUIImmersiveApplicationInternal@@PEAUHWND__@@W4UpdateAppDataReason@1@@Z
 * Callers:
 *     ?_ForgetApplicationNoLock@CApplicationManager@@AEAAXPEAUIImmersiveApplicationInternal@@W4ForgetReason@@@Z
 *     ?_HandleActivation@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@@Z
 * Callees:
 *     ??4?$ComPtr@UITaskWindow@@@WRL@Microsoft@@QEAAAEAV012@PEAUITaskWindow@@@Z
 *     ?GetItem@?$CSimpleHashTable@_KV?$ComPtr@V?$CRefCountedObject@UPER_APPLICATION_DATA@@@@@WRL@Microsoft@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEB_KAEAV?$ComPtr@V?$CRefCountedObject@UPER_APPLICATION_DATA@@@@@WRL@Microsoft@@@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?ValidateWindowProcess@CApplicationManagerUtility@@YA_NPEAUHWND__@@W4WINDOW_BELONGS_TO_PROCESSTYPE@1@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CApplicationManager::_UpdatePerApplicationDataIfNeeded(
        __int64 a1,
        int (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        CallerIdentity *a3,
        int a4)
{
  int (__fastcall *v8)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v9; // rbx
  unsigned int v10; // eax
  enum PROCESS_UICONTEXT *v11; // r8
  int (__fastcall *v13)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v14; // rdx
  __int64 v15; // [rsp+20h] [rbp-30h] BYREF
  __int64 v16; // [rsp+28h] [rbp-28h] BYREF
  __int64 v17; // [rsp+30h] [rbp-20h] BYREF
  CallerIdentity *v18; // [rsp+38h] [rbp-18h] BYREF
  __int64 v19; // [rsp+40h] [rbp-10h] BYREF
  char v20; // [rsp+48h] [rbp-8h]
  __int64 v21; // [rsp+78h] [rbp+28h] BYREF

  v17 = -1LL;
  v15 = 0LL;
  v8 = **a2;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v15);
  if ( v8(a2, &GUID_b00297dd_eb90_48c8_99c0_f0b2d68213d3, &v15) >= 0
    && (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v15 + 24LL))(v15, &v17) >= 0 )
  {
    v16 = 0LL;
    if ( (int)CSimpleHashTable<unsigned __int64,Microsoft::WRL::ComPtr<CRefCountedObject<PER_APPLICATION_DATA>>,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
                a1 + 1000,
                &v17,
                &v16) >= 0 )
    {
      v9 = v16;
      if ( *(_QWORD *)(v16 + 24) || a4 )
      {
        if ( *(CallerIdentity **)(v16 + 24) == a3 && a4 == 1 )
        {
          *(_QWORD *)(v16 + 24) = 0LL;
          Microsoft::WRL::ComPtr<ITaskWindow>::operator=((__int64 *)(v9 + 16), 0LL);
          *(_BYTE *)(v9 + 32) = 0;
        }
        goto LABEL_8;
      }
      v10 = (unsigned int)GetPropW((HWND)a3, L"Windows.ImmersiveShell.IdentifyAsMainCoreWindow") - 1;
      if ( v10 )
      {
        if ( v10 != 1 )
        {
          goto LABEL_8;
        }
      }
      else
      {
        if ( CApplicationManagerUtility::ValidateWindowProcess(a3, 2, v11) )
        {
          goto LABEL_8;
        }
        SetPropW((HWND)a3, L"Windows.ImmersiveShell.IdentifyAsMainCoreWindow", HANDLE_FLAG_PROTECT_FROM_CLOSE);
      }
      v21 = 0LL;
      v13 = (*a2)[38];
      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v21);
      v18 = a3;
      v19 = 0LL;
      v20 = 0;
      v13(a2, (GUID *)&v18, &v21);
      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v19);
      v14 = v21;
      *(_QWORD *)(v9 + 24) = a3;
      Microsoft::WRL::ComPtr<ITaskWindow>::operator=((__int64 *)(v9 + 16), v14);
      if ( !*(_BYTE *)(v9 + 36) )
      {
        *(_BYTE *)(v9 + 32) = (unsigned int)GetPropW(
                                              (HWND)a3,
                                              L"Windows.ImmersiveShell.DisableShowingMainViewOnActivation") == 0;
      }
      *(_BYTE *)(v9 + 33) = GetPropW((HWND)a3, L"Windows.ImmersiveShell.ForceTerminateOnClose") != 0LL;
      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v21);
    }
LABEL_8:
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v16);
  }
  return Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v15);
}
