/*
 * XREFs of ?SubscribeToAllMonitors@QuietHoursService@@AEAAJXZ
 * Callers:
 *     ?SubscribeToServices@QuietHoursService@@UEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ??$MonitorCouldNotRegister@AEAK_N@SubscribeToAllMonitors@QuietHoursServiceTraceProvider@@QEAAXAEAK$$QEA_N@Z
 *     ??0?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1SubscribeToAllMonitors@QuietHoursServiceTraceProvider@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ImportantNotifications@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@SubscribeToAllMonitors@QuietHoursServiceTraceProvider@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?SubscribeToMonitorEvents@QuietHoursService@@AEAAJPEAUIImmersiveMonitor@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall QuietHoursService::SubscribeToAllMonitors(QuietHoursService *this)
{
  int v2; // eax
  int v3; // edx
  unsigned int v4; // ebx
  unsigned int v5; // r14d
  __int64 v6; // rdi
  __int64 (__fastcall *v7)(__int64, _QWORD, IUnknown **); // rbx
  int v8; // eax
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // r8
  int *v12; // r9
  int v13; // eax
  int v15; // eax
  __int64 v16; // rdx
  int v17; // eax
  __int64 v18; // [rsp+28h] [rbp-E0h] BYREF
  IUnknown *punk; // [rsp+30h] [rbp-D8h] BYREF
  int v20; // [rsp+38h] [rbp-D0h] BYREF
  int v21; // [rsp+3Ch] [rbp-CCh] BYREF
  unsigned int v22; // [rsp+40h] [rbp-C8h] BYREF
  int v23; // [rsp+44h] [rbp-C4h] BYREF
  volatile signed __int32 *v24[40]; // [rsp+48h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B0h] [rbp+A8h]

  wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v24,
    (__int64)"SubscribeToAllMonitors");
  v24[0] = (volatile signed __int32 *)&QuietHoursServiceTraceProvider::SubscribeToAllMonitors::`vftable';
  QuietHoursServiceTraceProvider::SubscribeToAllMonitors::StartActivity((QuietHoursServiceTraceProvider::SubscribeToAllMonitors *)v24);
  v2 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 17) + 24LL))(
         *((_QWORD *)this + 17),
         &v22);
  v4 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      286LL,
      (__int64)"shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp",
      (const char *)(unsigned int)v2);
    goto LABEL_11;
  }
  v5 = 0;
  if ( !v22 )
  {
    goto LABEL_10;
  }
  while ( 1 )
  {
    punk = 0LL;
    v6 = *((_QWORD *)this + 17);
    v7 = *(__int64 (__fastcall **)(__int64, _QWORD, IUnknown **))(*(_QWORD *)v6 + 40LL);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&punk);
    v8 = v7(v6, v5, &punk);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        291LL,
        (__int64)"shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp",
        (const char *)(unsigned int)v8);
    }
    v9 = ((__int64 (__fastcall *)(IUnknown *, int *))punk->lpVtbl[2].QueryInterface)(punk, &v20);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        297LL,
        (__int64)"shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp",
        (const char *)(unsigned int)v9);
LABEL_14:
      v21 = 0;
      v15 = ((__int64 (__fastcall *)(IUnknown *, int *))punk->lpVtbl[1].QueryInterface)(punk, &v21);
      if ( v15 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          318LL,
          (__int64)"shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp",
          (const char *)(unsigned int)v15);
      }
      LOBYTE(v18) = v20 != 0;
      QuietHoursServiceTraceProvider::SubscribeToAllMonitors::MonitorCouldNotRegister<unsigned long &,bool>(
        (__int64)v24,
        &v21,
        (char *)&v18);
      goto LABEL_9;
    }
    if ( !v20 )
    {
      goto LABEL_14;
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ImportantNotifications>::__private_IsEnabled(
           `wil::Feature<__WilFeatureTraits_Feature_ImportantNotifications>::GetImpl'::`2'::impl,
           v10,
           v11,
           v12) )
    {
      break;
    }
    v13 = QuietHoursService::SubscribeToMonitorEvents((__int64 **)this, punk);
    if ( v13 < 0 )
    {
      v16 = 312LL;
      goto LABEL_25;
    }
LABEL_9:
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&punk);
    if ( ++v5 >= v22 )
    {
      goto LABEL_10;
    }
  }
  v13 = ((__int64 (__fastcall *)(IUnknown *, int *))punk->lpVtbl[2].AddRef)(punk, &v23);
  if ( v13 < 0 )
  {
    v16 = 304LL;
LABEL_25:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v16,
      (__int64)"shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp",
      (const char *)(unsigned int)v13);
    goto LABEL_9;
  }
  if ( !v23 )
  {
    goto LABEL_9;
  }
  v17 = QuietHoursService::SubscribeToMonitorEvents((__int64 **)this, punk);
  if ( v17 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      306LL,
      (__int64)"shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp",
      (const char *)(unsigned int)v17);
  }
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&punk);
LABEL_10:
  wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64 *)v24,
    v3);
  v4 = 0;
LABEL_11:
  QuietHoursServiceTraceProvider::SubscribeToAllMonitors::~SubscribeToAllMonitors(v24);
  return v4;
}
