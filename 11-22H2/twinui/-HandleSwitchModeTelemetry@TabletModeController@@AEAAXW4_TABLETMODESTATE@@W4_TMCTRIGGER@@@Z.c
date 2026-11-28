/*
 * XREFs of ?HandleSwitchModeTelemetry@TabletModeController@@AEAAXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x1800210E0
 * Callers:
 *     ?RuntimeClassInitialize@TabletModeController@@QEAAJXZ @ 0x180039260 (-RuntimeClassInitialize@TabletModeController@@QEAAJXZ.c)
 *     _lambda_8c73e4e5561786edb5cad111af861764_::operator() @ 0x1800C281C (_lambda_8c73e4e5561786edb5cad111af861764_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014FA8 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1TMCSwitchMode@TabletModeControllerTelemetry@@QEAA@XZ @ 0x18001FAB4 (--1TMCSwitchMode@TabletModeControllerTelemetry@@QEAA@XZ.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x180039CE4 (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Par.c)
 *     ??$Start@AEAW4_TMCTRIGGER@@AEAW4_TABLETMODESTATE@@AEAIPEBGAEA_NAEAI@TMCSwitchMode@TabletModeControllerTelemetry@@SA?AV01@AEAW4_TMCTRIGGER@@AEAW4_TABLETMODESTATE@@AEAI$$QEAPEBGAEA_N2@Z @ 0x180045CF8 (--$Start@AEAW4_TMCTRIGGER@@AEAW4_TABLETMODESTATE@@AEAIPEBGAEA_NAEAI@TMCSwitchMode@TabletModeCont.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180052CD0 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18005A600 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18005C6E8 (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FCB0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??4TMCSwitchMode@TabletModeControllerTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x180080838 (--4TMCSwitchMode@TabletModeControllerTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A6F8 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$As@UIWinRTApplicationView@@@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWinRTApplicationView@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801A9270 (--$As@UIWinRTApplicationView@@@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall TabletModeController::HandleSwitchModeTelemetry(_BYTE *a1, int a2, int a3)
{
  void (__fastcall *v4)(_BYTE *, GUID *, IUnknown **); // rbx
  void (__fastcall *v5)(_BYTE *, GUID *, IUnknown **); // rbx
  void *v7; // rbx
  int (__fastcall *v8)(void *, IUnknown **); // rdi
  IUnknown *v9; // rbx
  ULONG (__cdecl *AddRef)(IUnknown *__hidden); // rdi
  __int64 v11; // rbx
  void (__fastcall *v12)(__int64, __int64 *); // rdi
  __int64 v13; // [rsp+40h] [rbp-C0h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v15; // [rsp+50h] [rbp-B0h] BYREF
  int v16; // [rsp+58h] [rbp-A8h] BYREF
  int v17; // [rsp+5Ch] [rbp-A4h] BYREF
  __int64 v18; // [rsp+60h] [rbp-A0h] BYREF
  int v19; // [rsp+68h] [rbp-98h]
  int v20; // [rsp+70h] [rbp-90h]
  void *v21; // [rsp+78h] [rbp-88h] BYREF
  void *ppvOut; // [rsp+80h] [rbp-80h] BYREF
  __int64 v23; // [rsp+88h] [rbp-78h] BYREF
  __int64 v24; // [rsp+90h] [rbp-70h]
  __int64 v25; // [rsp+98h] [rbp-68h]
  _QWORD v26[40]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v27[40]; // [rsp+1E0h] [rbp+E0h] BYREF
  _BYTE v28[320]; // [rsp+320h] [rbp+220h] BYREF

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
  v4 = *(void (__fastcall **)(_BYTE *, GUID *, IUnknown **))(*(_QWORD *)a1 + 32LL);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&punk);
  v4(a1, &GUID_00000000_0000_0000_c000_000000000046, &punk);
  LOBYTE(v4) = IUnknown_QueryService(
                 punk,
                 &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
                 &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
                 &ppvOut) >= 0;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&punk);
  if ( (_BYTE)v4 )
  {
    punk = 0LL;
    v7 = ppvOut;
    v8 = *(int (__fastcall **)(void *, IUnknown **))(*(_QWORD *)ppvOut + 32LL);
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&punk);
    if ( v8(v7, &punk) >= 0
      && ((int (__fastcall *)(IUnknown *, int *))punk->__vftable[1].QueryInterface)(punk, &v17) >= 0 )
    {
      v15 = 0LL;
      v9 = punk;
      AddRef = punk->__vftable[1].AddRef;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v15);
      if ( ((int (__fastcall *)(IUnknown *, _QWORD, GUID *, __int64 *))AddRef)(
             v9,
             0LL,
             &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513,
             &v15) >= 0 )
      {
        v11 = v15;
        v12 = *(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v15 + 136LL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v23);
        v24 = -1LL;
        v25 = -1LL;
        v12(v11, &v23);
        v18 = 0LL;
        LOBYTE(v13) = (int)Microsoft::WRL::ComPtr<IApplicationView>::As<IWinRTApplicationView>(&v15, &v18) >= 0;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v15);
    }
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&punk);
  }
  v16 = 0;
  v21 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v21);
  punk = 0LL;
  LODWORD(v15) = 9;
  v5 = *(void (__fastcall **)(_BYTE *, GUID *, IUnknown **))(*(_QWORD *)a1 + 32LL);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&punk);
  v5(a1, &GUID_00000000_0000_0000_c000_000000000046, &punk);
  LOBYTE(v5) = IUnknown_QueryService(
                 punk,
                 (const GUID *const)&SID_VirtualDesktopManager,
                 &GUID_4970ba3d_fd4e_4647_bea3_d89076ef4b9c,
                 &v21) >= 0;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&punk);
  if ( (_BYTE)v5 )
    (*(void (__fastcall **)(void *, int *))(*(_QWORD *)v21 + 24LL))(v21, &v16);
  if ( a1[576] )
  {
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v27);
    v27[0] = &TabletModeControllerTelemetry::TMCSwitchMode::`vftable';
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(v27);
    a1[576] = 0;
    v18 = v23;
    TabletModeControllerTelemetry::TMCSwitchMode::Start<enum _TMCTRIGGER &,enum _TABLETMODESTATE &,unsigned int &,unsigned short const *,bool &,unsigned int &>(
      (TabletModeControllerTelemetry::TMCSwitchMode *)v28,
      (__int64)&v18,
      (__int64)&v13,
      (__int64)&v16);
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v26);
    v26[0] = &TabletModeControllerTelemetry::TMCSwitchMode::`vftable';
    TabletModeControllerTelemetry::TMCSwitchMode::operator=(a1 + 256, v26);
    TabletModeControllerTelemetry::TMCSwitchMode::~TMCSwitchMode((TabletModeControllerTelemetry::TMCSwitchMode *)v26);
    a1[576] = 1;
    TabletModeControllerTelemetry::TMCSwitchMode::~TMCSwitchMode((TabletModeControllerTelemetry::TMCSwitchMode *)v28);
  }
  else
  {
    v18 = v23;
    TabletModeControllerTelemetry::TMCSwitchMode::Start<enum _TMCTRIGGER &,enum _TABLETMODESTATE &,unsigned int &,unsigned short const *,bool &,unsigned int &>(
      (TabletModeControllerTelemetry::TMCSwitchMode *)v27,
      (__int64)&v18,
      (__int64)&v13,
      (__int64)&v16);
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v26);
    v26[0] = &TabletModeControllerTelemetry::TMCSwitchMode::`vftable';
    TabletModeControllerTelemetry::TMCSwitchMode::operator=(a1 + 256, v26);
    TabletModeControllerTelemetry::TMCSwitchMode::~TMCSwitchMode((TabletModeControllerTelemetry::TMCSwitchMode *)v26);
    a1[576] = 1;
  }
  TabletModeControllerTelemetry::TMCSwitchMode::~TMCSwitchMode((TabletModeControllerTelemetry::TMCSwitchMode *)v27);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v21);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&ppvOut);
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v23);
}
