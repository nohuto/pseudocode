/*
 * XREFs of ?DisplaySettingsChange@QuietHoursService@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180014C00
 * Callers:
 *     <none>
 * Callees:
 *     ??1DisplaySettingsChange@QuietHoursServiceTraceProvider@@QEAA@XZ @ 0x180014BC4 (--1DisplaySettingsChange@QuietHoursServiceTraceProvider@@QEAA@XZ.c)
 *     ??0?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180039C1C (--0-$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa.c)
 *     _tlgKeywordOn @ 0x18003ED8C (_tlgKeywordOn.c)
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18003F620 (-EnsureWatchingCurrentThread@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgR.c)
 *     ?get@?$static_lazy@VQuietHoursServiceTraceProvider@@@details@wil@@QEAAPEAVQuietHoursServiceTraceProvider@@P6AXXZ@Z @ 0x1800411EC (-get@-$static_lazy@VQuietHoursServiceTraceProvider@@@details@wil@@QEAAPEAVQuietHoursServiceTrace.c)
 *     ?zInternalStart@?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180041464 (-zInternalStart@-$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgRe.c)
 *     ?Stop@?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800414E4 (-Stop@-$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180041C04 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     ?SubscribeToMonitorEvents@QuietHoursService@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x180043A94 (-SubscribeToMonitorEvents@QuietHoursService@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059224 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800A57A0 (-zInternalRelatedId@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0CAAAAAA@U_TlgRef.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?UnsubscribeFromOneMonitorEvents@QuietHoursService@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x180113CC8 (-UnsubscribeFromOneMonitorEvents@QuietHoursService@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ??$MonitorConfigurationChanged@_N_N_NAEAKAEAW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@DisplaySettingsChange@QuietHoursServiceTraceProvider@@QEAAX$$QEA_N00AEAKAEAW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180350A8C (--$MonitorConfigurationChanged@_N_N_NAEAKAEAW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@DisplaySe.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall QuietHoursService::DisplaySettingsChange(__int64 a1, struct IImmersiveMonitor *a2, int a3)
{
  char v3; // si
  __int64 v6; // rcx
  __int64 v7; // rax
  _DWORD *v8; // rdi
  unsigned int v9; // edi
  int v11; // eax
  int v12; // eax
  int v13; // eax
  __int64 v14; // rdx
  int v15; // eax
  __int64 v16; // rdx
  int v17; // [rsp+20h] [rbp-E0h]
  bool v18; // [rsp+30h] [rbp-D0h] BYREF
  bool v19; // [rsp+31h] [rbp-CFh] BYREF
  bool v20; // [rsp+32h] [rbp-CEh] BYREF
  DWORD CurrentThreadId; // [rsp+34h] [rbp-CCh] BYREF
  int v22; // [rsp+38h] [rbp-C8h] BYREF
  int v23; // [rsp+3Ch] [rbp-C4h] BYREF
  int v24; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v25; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v26[6]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v27; // [rsp+80h] [rbp-80h]
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+C8h]

  v3 = a3;
  v24 = a3;
  wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v26);
  v26[0] = &QuietHoursServiceTraceProvider::DisplaySettingsChange::`vftable';
  wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(v26);
  v7 = wil::details::static_lazy<QuietHoursServiceTraceProvider>::get(
         v6,
         _lambda_3e99779ae024b4cc2633b5bd58c680c2_::_lambda_invoker_cdecl_);
  v8 = *(_DWORD **)(v7 + 8);
  if ( *v8 > 5u && (unsigned __int8)tlgKeywordOn(*(_QWORD *)(v7 + 8), 0x200000000000LL) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v25 = 0LL;
    v11 = wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,33554432,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(v26);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
      (_DWORD)v8,
      (unsigned int)&unk_1804BD7DA,
      v27 + 8,
      v11,
      (__int64)&v25,
      (__int64)&CurrentThreadId);
  }
  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread(v26);
  if ( (v3 & 0x28) == 0 )
    goto LABEL_5;
  v12 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, DWORD *))(*(_QWORD *)a2 + 48LL))(a2, &CurrentThreadId);
  if ( v12 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x100,
      (unsigned int)"shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp",
      (const char *)(unsigned int)v12,
      v17);
    goto LABEL_9;
  }
  v15 = QuietHoursService::UnsubscribeFromOneMonitorEvents((QuietHoursService *)(a1 - 104), a2);
  v9 = v15;
  if ( v15 < 0 )
  {
    v16 = 258LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (unsigned int)"shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp",
      (const char *)(unsigned int)v15,
      v17);
    goto LABEL_6;
  }
  if ( CurrentThreadId )
  {
    v15 = QuietHoursService::SubscribeToMonitorEvents((QuietHoursService *)(a1 - 104), (IUnknown *)a2);
    v9 = v15;
    if ( v15 < 0 )
    {
      v16 = 262LL;
      goto LABEL_16;
    }
  }
LABEL_9:
  v13 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, int *))(*(_QWORD *)a2 + 64LL))(a2, &v22);
  if ( v13 >= 0 )
  {
    v13 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, int *))(*(_QWORD *)a2 + 56LL))(a2, &v23);
    if ( v13 >= 0 )
    {
      v13 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, __int64 *))(*(_QWORD *)a2 + 24LL))(a2, &v25);
      if ( v13 >= 0 )
      {
        v18 = v22 != 0;
        v19 = v23 != 0;
        v20 = CurrentThreadId != 0;
        QuietHoursServiceTraceProvider::DisplaySettingsChange::MonitorConfigurationChanged<bool,bool,bool,unsigned long &,enum IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS &>(
          (unsigned int)v26,
          (unsigned int)&v20,
          (unsigned int)&v19,
          (unsigned int)&v18,
          (__int64)&v25,
          (__int64)&v24);
        goto LABEL_5;
      }
      v14 = 272LL;
    }
    else
    {
      v14 = 271LL;
    }
  }
  else
  {
    v14 = 270LL;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)v14,
    (unsigned int)"shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp",
    (const char *)(unsigned int)v13,
    v17);
LABEL_5:
  wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v26);
  v9 = 0;
LABEL_6:
  QuietHoursServiceTraceProvider::DisplaySettingsChange::~DisplaySettingsChange((QuietHoursServiceTraceProvider::DisplaySettingsChange *)v26);
  return v9;
}
