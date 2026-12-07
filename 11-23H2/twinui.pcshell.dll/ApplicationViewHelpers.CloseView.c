/*
 * XREFs of ?CloseView@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAUIImmersiveAppCrusher@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@@Z
 * Callers:
 *     ?_CloseView@CDesktopPositioner@@AEAAJPEAUIApplicationView@@@Z
 *     ?_CloseView@HolographicPositioner@@AEAAJPEAUIApplicationView@@@Z
 *     ?CloseApplicationView@KioskPositioner@@AEAAJPEAUIApplicationView@@@Z
 *     ?CloseSwitchItem@?QIXamlMultitaskingViewController@@XamlBaseViewController@@UE$AAAXPE$AAUISwitchItem@Multitasking@ComposableShell@Internal@Windows@@@Z
 *     ?CloseSwitchItem@CMultitaskingViewControllerBase@@UEAAXPEAUISwitchItem@@@Z
 *     ?CloseWinRTApplicationView@@YAXPEAUIWinRTApplicationView@@@Z
 *     ?ProcessDrop@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@@Z
 *     ?SetViewStateForDesiredAppState@FullScreenPositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_DESIRED_STATE@@@Z
 *     ?SetViewStateForDesiredAppState@TabletModePositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_DESIRED_STATE@@@Z
 *     ?SetViewStateForDesiredAppState@VoiceAssistantPositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_DESIRED_STATE@@@Z
 * Callees:
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z
 *     ??I?$ComPtr@UIImmersiveApplicationArrayService@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIImmersiveApplicationArrayService@@@WRL@Microsoft@@@Details@12@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReleaseAndGetAddressOf@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAPEAPEAUIImmersiveApplication@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_1a5eae780b6c1663d254d797c20a7e0a___
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ApplicationViewHelpers::CloseView(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        IUnknown *a2,
        int a3,
        int a4,
        int a5)
{
  unsigned int v9; // esi
  int (__fastcall *v10)(_QWORD, GUID *, __int64 *); // rdi
  __int64 *v11; // rbx
  __int64 (__fastcall *v12)(_QWORD, GUID *, __int64 *); // rdi
  __int64 *v13; // rbx
  int v14; // eax
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, __int64 *); // rdi
  __int64 **v17; // rax
  __int64 *AddressOf; // rax
  int v19; // eax
  int v20; // ebx
  __int64 *v21; // rbx
  int v22; // eax
  __int64 v23; // rcx
  int v25; // eax
  __int64 v26; // r9
  __int64 v27; // rdx
  unsigned __int64 v28; // r9
  __int64 v29; // rdx
  __int64 v30; // [rsp+20h] [rbp-50h] BYREF
  HWND hWnd; // [rsp+28h] [rbp-48h] BYREF
  __int64 v32; // [rsp+30h] [rbp-40h] BYREF
  __int64 v33; // [rsp+38h] [rbp-38h] BYREF
  IUnknown *v34; // [rsp+40h] [rbp-30h] BYREF
  __int64 v35; // [rsp+48h] [rbp-28h] BYREF
  __int64 v36; // [rsp+50h] [rbp-20h] BYREF
  HWND v37; // [rsp+58h] [rbp-18h] BYREF
  int v38; // [rsp+60h] [rbp-10h]
  int v39; // [rsp+64h] [rbp-Ch]
  int v40; // [rsp+68h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  __int64 pvAttribute; // [rsp+A0h] [rbp+30h] BYREF

  v9 = 0;
  v33 = 0LL;
  v32 = 0LL;
  v10 = (int (__fastcall *)(_QWORD, GUID *, __int64 *))**a1;
  v11 = (__int64 *)*Microsoft::WRL::ComPtr<IImmersiveApplicationArrayService>::operator&((__int64)&v33, &pvAttribute);
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(v11);
  if ( v10(a1, &GUID_f3527610_c76d_4316_ac8e_28651acf3df3, v11) < 0 )
  {
    v12 = **a1;
    v13 = (__int64 *)*Microsoft::WRL::ComPtr<IImmersiveApplicationArrayService>::operator&((__int64)&v32, &pvAttribute);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v13);
    v14 = v12(a1, &GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b, v13);
    if ( v14 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        148LL,
        (__int64)"shell\\twinui\\applicationviewhelper\\applicationviewhelpers.cpp",
        (const char *)(unsigned int)v14);
      goto LABEL_10;
    }
    if ( a2 )
    {
      hWnd = 0LL;
      v15 = v32;
      v16 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v32 + 24LL);
      v17 = (__int64 **)Microsoft::WRL::ComPtr<IImmersiveApplicationArrayService>::operator&(
                          (__int64)&hWnd,
                          &pvAttribute);
      AddressOf = Microsoft::WRL::ComPtr<IImmersiveApplication>::ReleaseAndGetAddressOf(*v17);
      v19 = v16(v15, AddressOf);
      v20 = v19;
      if ( v19 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          153LL,
          (__int64)"shell\\twinui\\applicationviewhelper\\applicationviewhelpers.cpp",
          (const char *)(unsigned int)v19);
        goto LABEL_8;
      }
      v30 = 0LL;
      LODWORD(pvAttribute) = 2;
      v34 = a2;
      v21 = (__int64 *)*Microsoft::WRL::ComPtr<IImmersiveApplicationArrayService>::operator&((__int64)&v30, &v35);
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v21);
      v22 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
              v21,
              &GUID_103231ae_04cb_4e5e_b63d_e3ce47cd0f0a,
              &v34,
              (int *)&pvAttribute);
      v20 = v22;
      if ( v22 < 0 )
      {
        v28 = (unsigned int)v22;
        v29 = 160LL;
      }
      else
      {
        v36 = v30;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v36);
        v37 = hWnd;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v37);
        v38 = a3;
        v39 = a4;
        v40 = a5;
        v20 = Windows::Internal::ComTaskPool::QueueTask__lambda_1a5eae780b6c1663d254d797c20a7e0a___(v23, (__int64)&v36);
        Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v37);
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v36);
        if ( v20 >= 0 )
        {
LABEL_7:
          Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v30);
LABEL_8:
          Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&hWnd);
LABEL_9:
          v9 = v20;
          goto LABEL_10;
        }
        v28 = (unsigned int)v20;
        v29 = 168LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v29,
        (__int64)"shell\\twinui\\applicationviewhelper\\applicationviewhelpers.cpp",
        (const char *)v28);
      goto LABEL_7;
    }
    v20 = -2147019873;
    v26 = 2147947423LL;
    v27 = 150LL;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v27,
      (__int64)"shell\\twinui\\applicationviewhelper\\applicationviewhelpers.cpp",
      (const char *)v26);
    goto LABEL_9;
  }
  v25 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v33 + 24LL))(v33, &hWnd);
  v20 = v25;
  if ( v25 < 0 )
  {
    v26 = (unsigned int)v25;
    v27 = 132LL;
    goto LABEL_18;
  }
  if ( (a5 & 1) != 0 )
  {
    LODWORD(pvAttribute) = 1;
    DwmSetWindowAttribute(hWnd, 3u, &pvAttribute, 4u);
  }
  PostMessageW(hWnd, 0x112u, 0xF060uLL, 0LL);
LABEL_10:
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v32);
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v33);
  return v9;
}
