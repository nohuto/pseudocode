/*
 * XREFs of ?InitLayoutOperationHelper@TabletModePositioner@@AEAAJAEBU_GUID@@0PEAPEAX@Z
 * Callers:
 *     ?AppToAppSwitchHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@01W4APP_TO_APP_SWITCH_FLAGS@@@Z
 *     ?ChangeLayoutEnvironmentHelper@TabletModePositioner@@AEAAJAEBULAYOUT_ENVIRONMENT_DETAILS@@@Z
 *     ?EvictAppHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4EVICT_APP_FLAGS@@@Z
 *     ?ForegroundViewChanged@TabletModePositioner@@AEAAJPEAUIApplicationView@@_NPEA_N@Z
 *     ?InitLayoutOperation@TabletModePositioner@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 *     ?OnShellHookMessage@TabletModePositioner@@UEAAJ_K_J@Z
 *     ?ResizeViewHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@H@Z
 *     ?SwitchToAppHelper@TabletModePositioner@@AEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@PEAUtagRECT@@PEA_N@Z
 *     ?SwitchToCustomLayoutHelper@TabletModePositioner@@AEAAJPEAUIAppLayout@@W4SwitchToCustomLayoutFlags@@@Z
 *     ?SwitchToEmptyLayoutHelper@TabletModePositioner@@AEAAJW4SwitchToEmptyLayoutFlags@@@Z
 *     ?SwitchToSanitizedAppLayout@TabletModePositioner@@AEAAJW4ViewOperationFlags@@@Z
 *     _lambda_23023fe66ba1e99252325d41c7c7d54a_::operator()
 *     _lambda_832391a72150fb7c7c8a8e9b809c8004_::operator()
 * Callees:
 *     ?AppResizeOperation_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z
 *     ?AppSwitchOperation_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z
 *     ?BackOperation_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z
 *     ?CastToUnknown@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCWRLObjectWithSite@@@Details@23@UIDropFeedback@@UITemporaryAppVisual@@UIImmersiveApplicationNotification@@UITempAppVisualHost@@@Details@WRL@Microsoft@@IEAAPEAUIUnknown@@XZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsSurfaceHubWithWin32VtcEnabled@@YA_NXZ
 *     ?PPILayoutOperation_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z
 *     ?PPIWin32VtcLayoutOperation_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TabletModePositionerOperation_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z
 *     ?WindowArrangementOperation_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall TabletModePositioner::InitLayoutOperationHelper(
        TabletModePositioner *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v7; // rax
  const struct _GUID *v8; // rcx
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // rax
  const struct _GUID *v14; // rcx
  int v15; // eax
  __int64 v16; // rax
  const struct _GUID *v17; // rcx
  int v18; // eax
  __int64 v19; // rax
  const struct _GUID *v20; // rcx
  int v21; // eax
  __int64 v22; // rax
  const struct _GUID *v23; // rcx
  int v24; // eax
  __int64 v25; // rax
  const struct _GUID *v26; // rcx
  int v27; // eax
  __int64 v28; // rax
  const struct _GUID *v29; // rcx
  int Instance; // eax
  __int64 v31; // rdi
  __int64 (__fastcall *v32)(__int64, GUID *, __int64 *); // rbx
  int v33; // eax
  __int64 v34; // rdx
  IUnknown *v35; // rax
  __int64 v37[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  IUnknown *punk; // [rsp+68h] [rbp+38h] BYREF

  *a4 = 0LL;
  punk = 0LL;
  v7 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&CLSID_AppSwitchOperation.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&CLSID_AppSwitchOperation.Data1 )
  {
    v7 = *(_QWORD *)a2->Data4 - *(_QWORD *)CLSID_AppSwitchOperation.Data4;
  }
  if ( v7 )
  {
    v13 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&CLSID_WindowArrangementOperation.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&CLSID_WindowArrangementOperation.Data1 )
    {
      v13 = *(_QWORD *)a2->Data4 - *(_QWORD *)CLSID_WindowArrangementOperation.Data4;
    }
    if ( v13 )
    {
      v16 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&CLSID_AppResizeOperation.Data1;
      if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&CLSID_AppResizeOperation.Data1 )
      {
        v16 = *(_QWORD *)a2->Data4 - *(_QWORD *)CLSID_AppResizeOperation.Data4;
      }
      if ( v16 )
      {
        v19 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&CLSID_BackOperation.Data1;
        if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&CLSID_BackOperation.Data1 )
        {
          v19 = *(_QWORD *)a2->Data4 - *(_QWORD *)CLSID_BackOperation.Data4;
        }
        if ( v19 )
        {
          v22 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&CLSID_TabletModePositionerOperation.Data1;
          if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&CLSID_TabletModePositionerOperation.Data1 )
          {
            v22 = *(_QWORD *)a2->Data4 - *(_QWORD *)CLSID_TabletModePositionerOperation.Data4;
          }
          if ( v22 )
          {
            v25 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&CLSID_PPILayoutOperation.Data1;
            if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&CLSID_PPILayoutOperation.Data1 )
            {
              v25 = *(_QWORD *)a2->Data4 - *(_QWORD *)CLSID_PPILayoutOperation.Data4;
            }
            if ( v25 )
            {
              v28 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&CLSID_PPIWin32VtcLayoutOperation.Data1;
              if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&CLSID_PPIWin32VtcLayoutOperation.Data1 )
              {
                v28 = *(_QWORD *)a2->Data4 - *(_QWORD *)CLSID_PPIWin32VtcLayoutOperation.Data4;
              }
              if ( v28 || !IsSurfaceHubWithWin32VtcEnabled() )
              {
                v10 = -2147024809;
                v11 = 2147942487LL;
                v12 = 2441LL;
                goto LABEL_45;
              }
              Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&punk);
              Instance = PPIWin32VtcLayoutOperation_CreateInstance(v29, (void **)&punk);
              v10 = Instance;
              if ( Instance < 0 )
              {
                v11 = (unsigned int)Instance;
                v12 = 2436LL;
                goto LABEL_45;
              }
            }
            else
            {
              Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&punk);
              v27 = PPILayoutOperation_CreateInstance(v26, (void **)&punk);
              v10 = v27;
              if ( v27 < 0 )
              {
                v11 = (unsigned int)v27;
                v12 = 2432LL;
                goto LABEL_45;
              }
            }
          }
          else
          {
            Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&punk);
            v24 = TabletModePositionerOperation_CreateInstance(v23, (void **)&punk);
            v10 = v24;
            if ( v24 < 0 )
            {
              v11 = (unsigned int)v24;
              v12 = 2428LL;
              goto LABEL_45;
            }
          }
        }
        else
        {
          Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&punk);
          v21 = BackOperation_CreateInstance(v20, (void **)&punk);
          v10 = v21;
          if ( v21 < 0 )
          {
            v11 = (unsigned int)v21;
            v12 = 2424LL;
            goto LABEL_45;
          }
        }
      }
      else
      {
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&punk);
        v18 = AppResizeOperation_CreateInstance(v17, (void **)&punk);
        v10 = v18;
        if ( v18 < 0 )
        {
          v11 = (unsigned int)v18;
          v12 = 2420LL;
          goto LABEL_45;
        }
      }
    }
    else
    {
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&punk);
      v15 = WindowArrangementOperation_CreateInstance(v14, (void **)&punk);
      v10 = v15;
      if ( v15 < 0 )
      {
        v11 = (unsigned int)v15;
        v12 = 2416LL;
        goto LABEL_45;
      }
    }
  }
  else
  {
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&punk);
    v9 = AppSwitchOperation_CreateInstance(v8, (void **)&punk);
    v10 = v9;
    if ( v9 < 0 )
    {
      v11 = (unsigned int)v9;
      v12 = 2412LL;
LABEL_45:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v12,
        (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
        (const char *)v11);
      goto LABEL_46;
    }
  }
  v37[0] = 0LL;
  v31 = *((_QWORD *)this + 31);
  v32 = *(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v31 + 192LL);
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(v37);
  v33 = v32(v31, &GUID_7baad876_2fc5_4561_93e1_17e868a174ed, v37);
  v10 = v33;
  if ( v33 >= 0 )
  {
    ((void (__fastcall *)(IUnknown *, __int64))punk->lpVtbl[1].QueryInterface)(punk, v37[0]);
    v35 = (IUnknown *)Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IDropFeedback,ITemporaryAppVisual,IImmersiveApplicationNotification,ITempAppVisualHost>::CastToUnknown((__int64)this);
    IUnknown_SetSite(punk, v35);
    v33 = ((__int64 (__fastcall *)(IUnknown *, const struct _GUID *, void **))punk->lpVtbl->QueryInterface)(
            punk,
            a3,
            a4);
    v10 = v33;
    if ( v33 >= 0 )
    {
      v10 = 0;
      goto LABEL_43;
    }
    v34 = 2455LL;
  }
  else
  {
    v34 = 2446LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v34,
    (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
    (const char *)(unsigned int)v33);
LABEL_43:
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(v37);
LABEL_46:
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&punk);
  return v10;
}
