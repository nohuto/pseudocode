/*
 * XREFs of ?SubscribeToAllMonitors@QuietHoursService@@AEAAJXZ @ 0x18004BA14
 * Callers:
 *     ?SubscribeToServices@QuietHoursService@@UEAAJPEAUIServiceProvider@@@Z @ 0x18004ABD0 (-SubscribeToServices@QuietHoursService@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014F98 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180039C1C (--0-$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa.c)
 *     ?Stop@?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800414E4 (-Stop@-$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag.c)
 *     ?SubscribeToMonitorEvents@QuietHoursService@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x180043A94 (-SubscribeToMonitorEvents@QuietHoursService@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ??1SubscribeToAllMonitors@QuietHoursServiceTraceProvider@@QEAA@XZ @ 0x18004B9E8 (--1SubscribeToAllMonitors@QuietHoursServiceTraceProvider@@QEAA@XZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ImportantNotifications@@@details@wil@@QEAA_NXZ @ 0x18004D130 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ImportantNotifications@@@details@.c)
 *     ?StartActivity@SubscribeToAllMonitors@QuietHoursServiceTraceProvider@@QEAAXXZ @ 0x18004DE38 (-StartActivity@SubscribeToAllMonitors@QuietHoursServiceTraceProvider@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059224 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$MonitorCouldNotRegister@AEAK_N@SubscribeToAllMonitors@QuietHoursServiceTraceProvider@@QEAAXAEAK$$QEA_N@Z @ 0x180350BBC (--$MonitorCouldNotRegister@AEAK_N@SubscribeToAllMonitors@QuietHoursServiceTraceProvider@@QEAAXAE.c)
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
  int v10; // eax
  int v12; // eax
  __int64 v13; // rdx
  int v14; // eax
  __int64 v15; // [rsp+28h] [rbp-E0h] BYREF
  IUnknown *punk; // [rsp+30h] [rbp-D8h] BYREF
  int v17; // [rsp+38h] [rbp-D0h] BYREF
  int v18; // [rsp+3Ch] [rbp-CCh] BYREF
  unsigned int v19; // [rsp+40h] [rbp-C8h] BYREF
  int v20; // [rsp+44h] [rbp-C4h] BYREF
  __int64 v21[40]; // [rsp+48h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B0h] [rbp+A8h]

  wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v21,
    (__int64)"SubscribeToAllMonitors");
  v21[0] = (__int64)&QuietHoursServiceTraceProvider::SubscribeToAllMonitors::`vftable';
  QuietHoursServiceTraceProvider::SubscribeToAllMonitors::StartActivity((QuietHoursServiceTraceProvider::SubscribeToAllMonitors *)v21);
  v2 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 17) + 24LL))(
         *((_QWORD *)this + 17),
         &v19);
  v4 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x11E,
      (unsigned int)"shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp",
      (const char *)(unsigned int)v2,
      v15);
    goto LABEL_11;
  }
  v5 = 0;
  if ( !v19 )
    goto LABEL_10;
  while ( 1 )
  {
    punk = 0LL;
    v6 = *((_QWORD *)this + 17);
    v7 = *(__int64 (__fastcall **)(__int64, _QWORD, IUnknown **))(*(_QWORD *)v6 + 40LL);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&punk);
    v8 = v7(v6, v5, &punk);
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x123,
        (unsigned int)"shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp",
        (const char *)(unsigned int)v8,
        v15);
    v9 = ((__int64 (__fastcall *)(IUnknown *, int *))punk->__vftable[2].QueryInterface)(punk, &v17);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x129,
        (unsigned int)"shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp",
        (const char *)(unsigned int)v9,
        v15);
LABEL_14:
      v18 = 0;
      v12 = ((__int64 (__fastcall *)(IUnknown *, int *))punk->__vftable[1].QueryInterface)(punk, &v18);
      if ( v12 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x13E,
          (unsigned int)"shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp",
          (const char *)(unsigned int)v12,
          v15);
      LOBYTE(v15) = v17 != 0;
      QuietHoursServiceTraceProvider::SubscribeToAllMonitors::MonitorCouldNotRegister<unsigned long &,bool>(
        v21,
        &v18,
        &v15);
      goto LABEL_9;
    }
    if ( !v17 )
      goto LABEL_14;
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ImportantNotifications>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ImportantNotifications>::GetImpl'::`2'::impl) )
      break;
    v10 = QuietHoursService::SubscribeToMonitorEvents(this, punk);
    if ( v10 < 0 )
    {
      v13 = 312LL;
      goto LABEL_25;
    }
LABEL_9:
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&punk);
    if ( ++v5 >= v19 )
      goto LABEL_10;
  }
  v10 = ((__int64 (__fastcall *)(IUnknown *, int *))punk->__vftable[2].AddRef)(punk, &v20);
  if ( v10 < 0 )
  {
    v13 = 304LL;
LABEL_25:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v13,
      (unsigned int)"shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp",
      (const char *)(unsigned int)v10,
      v15);
    goto LABEL_9;
  }
  if ( !v20 )
    goto LABEL_9;
  v14 = QuietHoursService::SubscribeToMonitorEvents(this, punk);
  if ( v14 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x132,
      (unsigned int)"shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp",
      (const char *)(unsigned int)v14,
      v15);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&punk);
LABEL_10:
  wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    v21,
    v3);
  v4 = 0;
LABEL_11:
  QuietHoursServiceTraceProvider::SubscribeToAllMonitors::~SubscribeToAllMonitors((QuietHoursServiceTraceProvider::SubscribeToAllMonitors *)v21);
  return v4;
}
