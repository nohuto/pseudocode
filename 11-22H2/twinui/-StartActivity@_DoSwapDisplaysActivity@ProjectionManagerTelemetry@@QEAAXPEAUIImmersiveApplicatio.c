/*
 * XREFs of ?StartActivity@_DoSwapDisplaysActivity@ProjectionManagerTelemetry@@QEAAXPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@KK@Z @ 0x18034BF14
 * Callers:
 *     ?_DoSwapDisplays@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@W4GlomFlags@1@2@Z @ 0x18034E620 (-_DoSwapDisplays@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@W4G.c)
 * Callees:
 *     ?zInternalStart@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18000D4C4 (-zInternalStart@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflecto.c)
 *     _tlgKeywordOn @ 0x18003EDAC (_tlgKeywordOn.c)
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18003F640 (-EnsureWatchingCurrentThread@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgR.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180041CFC (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?get@?$static_lazy@VProjectionManagerLogging@@@details@wil@@QEAAPEAVProjectionManagerLogging@@P6AXXZ@Z @ 0x1800426B0 (-get@-$static_lazy@VProjectionManagerLogging@@@details@wil@@QEAAPEAVProjectionManagerLogging@@P6.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800A58F0 (-zInternalRelatedId@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgRef.c)
 */

void __fastcall ProjectionManagerTelemetry::_DoSwapDisplaysActivity::StartActivity(
        ProjectionManagerTelemetry::_DoSwapDisplaysActivity *this,
        struct IImmersiveApplication *a2,
        struct IImmersiveApplication *a3,
        struct IImmersiveMonitor *a4,
        unsigned int a5,
        unsigned int a6)
{
  __int64 v10; // rcx
  _QWORD *v11; // rax
  _DWORD *v12; // rdi
  const GUID *v13; // rax
  const GUID *v14; // r8
  unsigned int v15; // [rsp+38h] [rbp-99h] BYREF
  unsigned int v16; // [rsp+3Ch] [rbp-95h] BYREF
  __int64 v17; // [rsp+40h] [rbp-91h] BYREF
  struct IImmersiveMonitor *v18; // [rsp+48h] [rbp-89h] BYREF
  struct IImmersiveApplication *v19; // [rsp+50h] [rbp-81h] BYREF
  struct IImmersiveApplication *v20; // [rsp+58h] [rbp-79h] BYREF
  __int64 v21; // [rsp+60h] [rbp-71h] BYREF
  _BYTE v22[32]; // [rsp+68h] [rbp-69h] BYREF
  __int64 *v23; // [rsp+88h] [rbp-49h]
  int v24; // [rsp+90h] [rbp-41h]
  int v25; // [rsp+94h] [rbp-3Dh]
  __int64 *v26; // [rsp+98h] [rbp-39h]
  int v27; // [rsp+A0h] [rbp-31h]
  int v28; // [rsp+A4h] [rbp-2Dh]
  struct IImmersiveApplication **v29; // [rsp+A8h] [rbp-29h]
  int v30; // [rsp+B0h] [rbp-21h]
  int v31; // [rsp+B4h] [rbp-1Dh]
  struct IImmersiveApplication **v32; // [rsp+B8h] [rbp-19h]
  int v33; // [rsp+C0h] [rbp-11h]
  int v34; // [rsp+C4h] [rbp-Dh]
  struct IImmersiveMonitor **v35; // [rsp+C8h] [rbp-9h]
  int v36; // [rsp+D0h] [rbp-1h]
  int v37; // [rsp+D4h] [rbp+3h]
  unsigned int *v38; // [rsp+D8h] [rbp+7h]
  int v39; // [rsp+E0h] [rbp+Fh]
  int v40; // [rsp+E4h] [rbp+13h]
  unsigned int *v41; // [rsp+E8h] [rbp+17h]
  int v42; // [rsp+F0h] [rbp+1Fh]
  int v43; // [rsp+F4h] [rbp+23h]

  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)this);
  v11 = wil::details::static_lazy<ProjectionManagerLogging>::get(
          v10,
          (void (__cdecl *)())_lambda_f91caad204f685e449df192ad7a6bc04_::_lambda_invoker_cdecl_);
  v12 = (_DWORD *)v11[1];
  if ( *v12 > 5u && tlgKeywordOn(v11[1], 0x200000000000LL) )
  {
    v15 = a6;
    v16 = a5;
    v18 = a4;
    v19 = a3;
    v20 = a2;
    v21 = 0LL;
    LODWORD(v17) = GetCurrentThreadId();
    v13 = (const GUID *)wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    v43 = 0;
    v40 = 0;
    v37 = 0;
    v34 = 0;
    v31 = 0;
    v28 = 0;
    v25 = 0;
    v41 = &v15;
    v38 = &v16;
    v35 = &v18;
    v32 = &v19;
    v29 = &v20;
    v26 = &v17;
    v23 = &v21;
    v42 = 4;
    v39 = 4;
    v27 = 4;
    v14 = (const GUID *)(*((_QWORD *)this + 6) + 8LL);
    v36 = 8;
    v33 = 8;
    v30 = 8;
    v24 = 8;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)v12,
      (unsigned __int8 *)dword_1804BD752,
      v14,
      v13,
      9u,
      (PEVENT_DATA_DESCRIPTOR)v22);
  }
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread((__int64)this);
}
