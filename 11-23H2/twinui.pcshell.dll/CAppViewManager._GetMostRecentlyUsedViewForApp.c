/*
 * XREFs of ?_GetMostRecentlyUsedViewForApp@CAppViewManager@@AEAAJPEBGPEAUIImmersiveMonitor@@PEAPEAUIImmersiveApplicationInternal@@@Z
 * Callers:
 *     ?_GetViewForSwitchInternal@CAppViewManager@@AEAAJW4GET_VIEW_FOR_SWITCH_TYPE@@PEBGPEAUIImmersiveMonitor@@PEAPEAUIImmersiveApplicationInternal@@@Z
 * Callees:
 *     ??$As@UIImmersiveApplication@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@@Details@12@@Z
 *     ??0?$ObjectArrayAdapterImpl@UIApplicationViewChangeListener@@V?$ComPtr@UIApplicationViewChangeListener@@@WRL@Microsoft@@@details@@QEAA@PEAUIObjectArray@@@Z
 *     ??0Iterator@?$ObjectArrayAdapterImpl@UIImmersiveApplicationInternal@@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@@details@@QEAA@QEAV12@I@Z
 *     ??4?$ComPtr@UIAppLayout@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?_IsMultiViewOperationAllowed@CAppViewManager@@AEAA_NPEAUIImmersiveApplicationInternal@@@Z
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIImmersiveApplicationInternal@@V?$ComPtr@UIImmersiveApplicationInternal@@@WRL@Microsoft@@@details@@AEAAXXZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 *     WPP_SF_
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall CAppViewManager::_GetMostRecentlyUsedViewForApp(
        CAppViewManager *this,
        const unsigned __int16 *a2,
        struct IImmersiveMonitor *a3,
        struct IImmersiveApplicationInternal **a4)
{
  int v7; // r14d
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, const unsigned __int16 *, struct IObjectArray **); // rdi
  bool v10; // cc
  struct IObjectArray *v11; // rbx
  HRESULT (__stdcall *GetAt)(IObjectArray *, UINT, const IID *const, void **); // rdi
  void *v13; // rbx
  __int64 (__fastcall *v14)(void *, __int64 *); // rdi
  __int64 v15; // rdi
  __int64 v16; // rsi
  struct IImmersiveApplicationInternal *v17; // rbx
  CAppViewManager *v18; // rcx
  PVOID Ptr; // r14
  __int64 (__fastcall *v20)(PVOID, __int64, __int64 *); // rbx
  __int64 *v21; // rcx
  struct IObjectArray *v22; // rbx
  HRESULT (__stdcall *v23)(IObjectArray *, UINT, const IID *const, void **); // rdi
  struct IObjectArray *v25; // [rsp+30h] [rbp-69h] BYREF
  struct IImmersiveApplicationInternal *v26; // [rsp+38h] [rbp-61h] BYREF
  __int64 v27; // [rsp+40h] [rbp-59h] BYREF
  __int64 v28; // [rsp+48h] [rbp-51h] BYREF
  __int64 v29; // [rsp+50h] [rbp-49h] BYREF
  __int64 v30; // [rsp+58h] [rbp-41h] BYREF
  __int64 v31; // [rsp+60h] [rbp-39h] BYREF
  void *ppvOut; // [rsp+68h] [rbp-31h] BYREF
  __int64 v33; // [rsp+70h] [rbp-29h] BYREF
  unsigned int v34; // [rsp+78h] [rbp-21h] BYREF
  struct IImmersiveApplicationInternal *v35[2]; // [rsp+80h] [rbp-19h] BYREF
  __int64 v36; // [rsp+90h] [rbp-9h] BYREF
  int v37; // [rsp+98h] [rbp-1h]
  int v38; // [rsp+A0h] [rbp+7h] BYREF
  __int64 v39[9]; // [rsp+A8h] [rbp+Fh] BYREF
  int v40; // [rsp+100h] [rbp+67h] BYREF
  unsigned int v41; // [rsp+110h] [rbp+77h] BYREF
  int v42; // [rsp+114h] [rbp+7Bh]
  __int64 (__fastcall ***v43)(_QWORD, GUID *, struct IImmersiveApplicationInternal **); // [rsp+118h] [rbp+7Fh] BYREF

  v42 = HIDWORD(a3);
  *a4 = 0LL;
  v43 = 0LL;
  v25 = 0LL;
  v41 = 0;
  v33 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v33);
  v7 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 15))(
         *((_QWORD *)this + 15),
         &GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a,
         &v33);
  if ( v7 < 0 )
  {
    goto LABEL_38;
  }
  v8 = v33;
  v9 = *(__int64 (__fastcall **)(__int64, const unsigned __int16 *, struct IObjectArray **))(*(_QWORD *)v33 + 40LL);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v25);
  v7 = v9(v8, a2, &v25);
  if ( v7 < 0 )
  {
    goto LABEL_38;
  }
  v7 = ((__int64 (__fastcall *)(struct IObjectArray *, unsigned int *))v25->lpVtbl->GetCount)(v25, &v41);
  if ( v7 < 0 )
  {
    goto LABEL_38;
  }
  v10 = v41 <= 1;
  if ( v41 == 1 )
  {
    v11 = v25;
    GetAt = v25->lpVtbl->GetAt;
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v43);
    v7 = ((__int64 (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 (__fastcall ****)(_QWORD, GUID *, struct IImmersiveApplicationInternal **)))GetAt)(
           v11,
           0LL,
           &GUID_8b14e88b_5663_4caf_b196_c31479262831,
           &v43);
    if ( v7 < 0 )
    {
      goto LABEL_38;
    }
    v10 = v41 <= 1;
  }
  if ( v10 )
  {
LABEL_37:
    v7 = (**v43)(v43, &GUID_c9301630_27da_428e_a432_0a5e49c0ffee, a4);
    goto LABEL_38;
  }
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&ppvOut);
  v7 = IUnknown_QueryService(
         *((IUnknown **)this + 15),
         (const GUID *const)&SID_VirtualDesktopManager,
         &GUID_4970ba3d_fd4e_4647_bea3_d89076ef4b9c,
         &ppvOut);
  if ( v7 >= 0 )
  {
    v31 = 0LL;
    v13 = ppvOut;
    v14 = *(__int64 (__fastcall **)(void *, __int64 *))(*(_QWORD *)ppvOut + 48LL);
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v31);
    v7 = v14(v13, &v31);
    if ( v7 < 0 )
    {
LABEL_30:
      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v31);
      goto LABEL_31;
    }
    v15 = 0LL;
    v30 = 0LL;
    v16 = 0LL;
    v29 = 0LL;
    details::ObjectArrayAdapterImpl<IApplicationViewChangeListener,Microsoft::WRL::ComPtr<IApplicationViewChangeListener>>::ObjectArrayAdapterImpl<IApplicationViewChangeListener,Microsoft::WRL::ComPtr<IApplicationViewChangeListener>>(
      (__int64)&v36,
      v25);
    details::ObjectArrayAdapterImpl<IImmersiveApplicationInternal,Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>>::Iterator::Iterator(
      (__int64)&v34,
      (__int64)&v36,
      0);
    details::ObjectArrayAdapterImpl<IImmersiveApplicationInternal,Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>>::Iterator::Iterator(
      (__int64)&v38,
      (__int64)&v36,
      v37);
    while ( v34 != v38 || v35[1] != (struct IImmersiveApplicationInternal *)v39[1] )
    {
      v17 = v35[0];
      v26 = v35[0];
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v26);
      AcquireSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
      LOBYTE(v17) = CAppViewManager::_IsMultiViewOperationAllowed(v18, v17);
      ReleaseSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
      if ( (_BYTE)v17 )
      {
        if ( !v15 )
        {
          Microsoft::WRL::ComPtr<IAppLayout>::operator=(&v30, (__int64 *)&v26);
          v15 = v30;
        }
        v28 = 0LL;
        v7 = Microsoft::WRL::ComPtr<IUnknown>::As<IImmersiveApplication>(
               (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v26,
               &v28);
        if ( v7 >= 0 )
        {
          v27 = 0LL;
          Ptr = CApplicationManagerUtility::g_pIAMGlobals[14].Ptr;
          v20 = *(__int64 (__fastcall **)(PVOID, __int64, __int64 *))(*(_QWORD *)Ptr + 56LL);
          Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v27);
          v7 = v20(Ptr, v28, &v27);
          if ( v7 >= 0 )
          {
            v7 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v31 + 24LL))(v31, v27, &v40);
            if ( v7 >= 0 )
            {
              if ( v40 )
              {
                Microsoft::WRL::ComPtr<IAppLayout>::operator=(&v29, (__int64 *)&v26);
                Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v27);
                Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v28);
                Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v26);
                v16 = v29;
                break;
              }
            }
          }
          Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v27);
        }
        Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v28);
      }
      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v26);
      ++v34;
      details::ObjectArrayAdapterImpl<IImmersiveApplicationInternal,Microsoft::WRL::ComPtr<IImmersiveApplicationInternal>>::Iterator::GetCurrentObject(&v34);
    }
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(v39);
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)v35);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v36);
    if ( v16 )
    {
      v21 = &v29;
    }
    else
    {
      if ( !v15 )
      {
LABEL_29:
        Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v29);
        Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v30);
        goto LABEL_30;
      }
      v21 = &v30;
    }
    Microsoft::WRL::ComPtr<IUnknown>::As<IImmersiveApplication>(
      (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v21,
      (__int64 *)&v43);
    goto LABEL_29;
  }
LABEL_31:
  if ( !v43 )
  {
    if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x1Cu, &WPP_29b7c553b8593986cdf6175cf369b117_Traceguids);
    }
    v22 = v25;
    v23 = v25->lpVtbl->GetAt;
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v43);
    v7 = ((__int64 (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 (__fastcall ****)(_QWORD, GUID *, struct IImmersiveApplicationInternal **)))v23)(
           v22,
           0LL,
           &GUID_8b14e88b_5663_4caf_b196_c31479262831,
           &v43);
  }
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&ppvOut);
  if ( v7 >= 0 )
  {
    goto LABEL_37;
  }
LABEL_38:
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v33);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v25);
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v43);
  return (unsigned int)v7;
}
