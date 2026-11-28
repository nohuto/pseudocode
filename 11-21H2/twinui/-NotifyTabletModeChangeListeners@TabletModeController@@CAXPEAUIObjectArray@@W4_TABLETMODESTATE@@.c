/*
 * XREFs of ?NotifyTabletModeChangeListeners@TabletModeController@@CAXPEAUIObjectArray@@W4_TABLETMODESTATE@@@Z @ 0x1803DACE0
 * Callers:
 *     _lambda_a27433ebf3a4158068749ca98eba61b6_::operator() @ 0x1803D9700 (_lambda_a27433ebf3a4158068749ca98eba61b6_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800104F8 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800134EC (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180048618 (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflector_ea_180048618.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18006E2F0 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1TMChangeListener@TabletModeControllerTelemetry@@QEAA@XZ @ 0x1803D9314 (--1TMChangeListener@TabletModeControllerTelemetry@@QEAA@XZ.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UITabletModeChangeListener@@V?$ComPtr@UITabletModeChangeListener@@@WRL@Microsoft@@@details@@AEAAXXZ @ 0x1803DA44C (-GetCurrentObject@Iterator@-$ObjectArrayAdapterImpl@UITabletModeChangeListener@@V-$ComPtr@UITabl.c)
 *     ?StartActivity@TMChangeListener@TabletModeControllerTelemetry@@QEAAXH@Z @ 0x1803DB7B0 (-StartActivity@TMChangeListener@TabletModeControllerTelemetry@@QEAAXH@Z.c)
 */

__int64 __fastcall TabletModeController::NotifyTabletModeChangeListeners(__int64 *a1, unsigned int a2)
{
  __int64 v4; // rax
  int v5; // eax
  unsigned int *v6; // rcx
  __int64 v7; // rbx
  DWORD v8; // edx
  int v10[2]; // [rsp+20h] [rbp-E0h] BYREF
  int v11; // [rsp+28h] [rbp-D8h] BYREF
  unsigned int v12; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v13; // [rsp+38h] [rbp-C8h] BYREF
  int *v14; // [rsp+40h] [rbp-C0h]
  int v15; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v16; // [rsp+50h] [rbp-B0h] BYREF
  int *v17; // [rsp+58h] [rbp-A8h]
  __int64 v18; // [rsp+60h] [rbp-A0h] BYREF
  volatile signed __int32 *v19[40]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+C8h]

  *(_QWORD *)v10 = a1;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)v10);
  v4 = *a1;
  v11 = 0;
  v5 = (*(__int64 (__fastcall **)(__int64 *, int *))(v4 + 24))(a1, &v11);
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x10,
      (int)"Shell\\inc\\ObjectArrayAdapter.h",
      (const char *)(unsigned int)v5);
  v12 = 0;
  v13 = 0LL;
  v14 = v10;
  details::ObjectArrayAdapterImpl<ITabletModeChangeListener,Microsoft::WRL::ComPtr<ITabletModeChangeListener>>::Iterator::GetCurrentObject(&v12);
  v6 = (unsigned int *)&v15;
  v16 = 0LL;
  v15 = v11;
  v17 = v10;
  while ( 1 )
  {
    details::ObjectArrayAdapterImpl<ITabletModeChangeListener,Microsoft::WRL::ComPtr<ITabletModeChangeListener>>::Iterator::GetCurrentObject(v6);
    if ( v12 == v15 && v14 == v17 )
      break;
    v7 = v13;
    v18 = v13;
    if ( v13 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v19,
      (__int64)"TMChangeListener");
    v19[0] = (volatile signed __int32 *)&TabletModeControllerTelemetry::TMChangeListener::`vftable';
    TabletModeControllerTelemetry::TMChangeListener::StartActivity(
      (TabletModeControllerTelemetry::TMChangeListener *)v19,
      a2);
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 24LL))(v7, a2);
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64)v19,
      v8);
    TabletModeControllerTelemetry::TMChangeListener::~TMChangeListener(v19);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
    ++v12;
    v6 = &v12;
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
  return Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)v10);
}
