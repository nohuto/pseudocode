/*
 * XREFs of ?HandleSwitchModeTelemetry@TabletModeController@@AEAAXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z
 * Callers:
 *     ?RuntimeClassInitialize@TabletModeController@@QEAAJXZ
 *     _lambda_dd677135df9986214786fe3670aa83ee_::operator()
 * Callees:
 *     ??$As@UIWinRTApplicationView@@@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWinRTApplicationView@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$Start@AEAW4_TMCTRIGGER@@AEAW4_TABLETMODESTATE@@AEAIPEBGAEA_NAEAI@TMCSwitchMode@TabletModeControllerTelemetry@@SA?AV01@AEAW4_TMCTRIGGER@@AEAW4_TABLETMODESTATE@@AEAI$$QEAPEBGAEA_N2@Z
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z
 *     ??1TMCSwitchMode@TabletModeControllerTelemetry@@QEAA@XZ
 *     ??4TMCSwitchMode@TabletModeControllerTelemetry@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=7
void __fastcall TabletModeController::HandleSwitchModeTelemetry(__int64 a1, int a2, int a3)
{
  void (__fastcall *v4)(__int64, GUID *, IUnknown **); // rbx
  void (__fastcall *v5)(__int64, GUID *, IUnknown **); // rbx
  void *v6; // rbx
  int (__fastcall *v7)(void *, IUnknown **); // rdi
  IUnknown *v8; // rbx
  ULONG (__cdecl *AddRef)(IUnknown *); // rdi
  __int64 (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v11)(_QWORD, GUID *, __int64 *); // rdi
  int v12; // edx
  __int64 v13; // [rsp+40h] [rbp-C0h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-B8h] BYREF
  __int64 (__fastcall ***v15)(_QWORD, GUID *, __int64 *); // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v16; // [rsp+58h] [rbp-A8h] BYREF
  int v17; // [rsp+5Ch] [rbp-A4h] BYREF
  __int64 v18; // [rsp+60h] [rbp-A0h] BYREF
  int v19; // [rsp+68h] [rbp-98h] BYREF
  int v20; // [rsp+70h] [rbp-90h] BYREF
  void *v21; // [rsp+78h] [rbp-88h] BYREF
  void *ppvOut; // [rsp+80h] [rbp-80h] BYREF
  __int64 v23; // [rsp+88h] [rbp-78h] BYREF
  __int64 v24; // [rsp+90h] [rbp-70h]
  __int64 v25; // [rsp+98h] [rbp-68h]
  volatile signed __int32 *v26[40]; // [rsp+A0h] [rbp-60h] BYREF
  volatile signed __int32 *v27[40]; // [rsp+1E0h] [rbp+E0h] BYREF
  volatile signed __int32 *v28[40]; // [rsp+320h] [rbp+220h] BYREF

  v19 = a2;
  v20 = a3;
  v17 = 0;
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  LOBYTE(v13) = 0;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&ppvOut);
  punk = 0LL;
  LODWORD(v15) = 2;
  v4 = *(void (__fastcall **)(__int64, GUID *, IUnknown **))(*(_QWORD *)a1 + 32LL);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&punk);
  v4(a1, &GUID_00000000_0000_0000_c000_000000000046, &punk);
  LOBYTE(v4) = IUnknown_QueryService(
                 punk,
                 &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
                 &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
                 &ppvOut) >= 0;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&punk);
  if ( (_BYTE)v4 )
  {
    punk = 0LL;
    v6 = ppvOut;
    v7 = *(int (__fastcall **)(void *, IUnknown **))(*(_QWORD *)ppvOut + 32LL);
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&punk);
    if ( v7(v6, &punk) >= 0 && ((int (__fastcall *)(IUnknown *, int *))punk->lpVtbl[1].QueryInterface)(punk, &v17) >= 0 )
    {
      v15 = 0LL;
      v8 = punk;
      AddRef = punk->lpVtbl[1].AddRef;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
      if ( ((int (__fastcall *)(IUnknown *, _QWORD, GUID *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))AddRef)(
             v8,
             0LL,
             &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513,
             &v15) >= 0 )
      {
        v10 = v15;
        v11 = (*v15)[17];
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
        v24 = -1LL;
        v25 = -1LL;
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 *))v11)(v10, &v23);
        v18 = 0LL;
        LOBYTE(v13) = (int)Microsoft::WRL::ComPtr<IApplicationView>::As<IWinRTApplicationView>(&v15, &v18) >= 0;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
    }
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&punk);
  }
  v16 = 0;
  v21 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v21);
  punk = 0LL;
  LODWORD(v15) = 9;
  v5 = *(void (__fastcall **)(__int64, GUID *, IUnknown **))(*(_QWORD *)a1 + 32LL);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&punk);
  v5(a1, &GUID_00000000_0000_0000_c000_000000000046, &punk);
  LOBYTE(v5) = IUnknown_QueryService(
                 punk,
                 (const GUID *const)&SID_VirtualDesktopManager,
                 &GUID_4970ba3d_fd4e_4647_bea3_d89076ef4b9c,
                 &v21) >= 0;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&punk);
  if ( (_BYTE)v5 )
  {
    (*(void (__fastcall **)(void *, unsigned int *))(*(_QWORD *)v21 + 24LL))(v21, &v16);
  }
  if ( *(_BYTE *)(a1 + 576) )
  {
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v27,
      a1 + 256,
      **(_DWORD **)(a1 + 304) == 1);
    v27[0] = (volatile signed __int32 *)&TabletModeControllerTelemetry::TMCSwitchMode::`vftable';
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64)v27,
      v12);
    *(_BYTE *)(a1 + 576) = 0;
    v18 = v23;
    TabletModeControllerTelemetry::TMCSwitchMode::Start<enum _TMCTRIGGER &,enum _TABLETMODESTATE &,unsigned int &,unsigned short const *,bool &,unsigned int &>(
      (TabletModeControllerTelemetry::TMCSwitchMode *)v28,
      &v20,
      &v19,
      &v17,
      (LPCWSTR *)&v18,
      (bool *)&v13,
      &v16);
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v26,
      (__int64)v28,
      0);
    v26[0] = (volatile signed __int32 *)&TabletModeControllerTelemetry::TMCSwitchMode::`vftable';
    TabletModeControllerTelemetry::TMCSwitchMode::operator=(a1 + 256, (__int64)v26);
    TabletModeControllerTelemetry::TMCSwitchMode::~TMCSwitchMode(v26);
    *(_BYTE *)(a1 + 576) = 1;
    TabletModeControllerTelemetry::TMCSwitchMode::~TMCSwitchMode(v28);
  }
  else
  {
    v18 = v23;
    TabletModeControllerTelemetry::TMCSwitchMode::Start<enum _TMCTRIGGER &,enum _TABLETMODESTATE &,unsigned int &,unsigned short const *,bool &,unsigned int &>(
      (TabletModeControllerTelemetry::TMCSwitchMode *)v27,
      &v20,
      &v19,
      &v17,
      (LPCWSTR *)&v18,
      (bool *)&v13,
      &v16);
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v26,
      (__int64)v27,
      0);
    v26[0] = (volatile signed __int32 *)&TabletModeControllerTelemetry::TMCSwitchMode::`vftable';
    TabletModeControllerTelemetry::TMCSwitchMode::operator=(a1 + 256, (__int64)v26);
    TabletModeControllerTelemetry::TMCSwitchMode::~TMCSwitchMode(v26);
    *(_BYTE *)(a1 + 576) = 1;
  }
  TabletModeControllerTelemetry::TMCSwitchMode::~TMCSwitchMode(v27);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v21);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&ppvOut);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
}
