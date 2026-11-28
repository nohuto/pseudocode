/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@44@Z @ 0x18003B310
 * Callers:
 *     ?Stop@ReconcileMonitors@MonitorManagerTelemetry@@QEAAXI@Z @ 0x18003B438 (-Stop@ReconcileMonitors@MonitorManagerTelemetry@@QEAAXI@Z.c)
 *     ?StartActivity@EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QEAAXW4BadgeState@@W4InputMode@23@@Z @ 0x180226B4C (-StartActivity@EnterpriseChromeEDPGlyphDrag@EnterpriseChromeTelemetry@EnterpriseChrome@@QEAAXW4B.c)
 *     ?Stop@CustomApplicationLaunch@PWSExperienceManagerTelemetry@@QEAAX_N@Z @ 0x18023A4D0 (-Stop@CustomApplicationLaunch@PWSExperienceManagerTelemetry@@QEAAX_N@Z.c)
 *     ?Stop@NotesApplicationLaunch@PWSExperienceManagerTelemetry@@QEAAX_N@Z @ 0x18023A738 (-Stop@NotesApplicationLaunch@PWSExperienceManagerTelemetry@@QEAAX_N@Z.c)
 *     ?StartActivity@EM_TransitionToStateActivity@SoftLandingTelemetry@@QEAAXII@Z @ 0x180248CF0 (-StartActivity@EM_TransitionToStateActivity@SoftLandingTelemetry@@QEAAXII@Z.c)
 *     ?Stop@Hide@SingleViewExperienceTelemetry@@QEAAXI@Z @ 0x18025441C (-Stop@Hide@SingleViewExperienceTelemetry@@QEAAXI@Z.c)
 *     ?Stop@OnClientWindowReadinessProcessed@SingleViewExperienceTelemetry@@QEAAXI@Z @ 0x18025467C (-Stop@OnClientWindowReadinessProcessed@SingleViewExperienceTelemetry@@QEAAXI@Z.c)
 *     ?Stop@Show@SingleViewExperienceTelemetry@@QEAAXI@Z @ 0x1802548DC (-Stop@Show@SingleViewExperienceTelemetry@@QEAAXI@Z.c)
 *     ?Stop@RegisterCallback@NotesManagerTelemetry@@QEAAXK@Z @ 0x1802E0184 (-Stop@RegisterCallback@NotesManagerTelemetry@@QEAAXK@Z.c)
 *     ?Stop@InAppBackInvocation@BackTelemetry@@QEAAXW4InAppBackResponse@@@Z @ 0x18039D338 (-Stop@InAppBackInvocation@BackTelemetry@@QEAAXW4InAppBackResponse@@@Z.c)
 *     ?StartActivity@SetMode@TabletModeControllerTelemetry@@QEAAXHH@Z @ 0x1803D8608 (-StartActivity@SetMode@TabletModeControllerTelemetry@@QEAAXHH@Z.c)
 *     ?StartActivity@TMCPrompt@TabletModeControllerTelemetry@@QEAAXHH@Z @ 0x1803D9170 (-StartActivity@TMCPrompt@TabletModeControllerTelemetry@@QEAAXHH@Z.c)
 *     ?Stop@TransitionCoordinationActivity@TransitionCoordinatorTelemetry@@QEAAXW4StopCoordinationReason@2@@Z @ 0x1803DF8B0 (-Stop@TransitionCoordinationActivity@TransitionCoordinatorTelemetry@@QEAAXW4StopCoordinationReas.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180041CFC (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 */

__int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        int a1,
        int a2,
        int a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  _BYTE v9[32]; // [rsp+30h] [rbp-39h] BYREF
  __int64 v10; // [rsp+50h] [rbp-19h]
  __int64 v11; // [rsp+58h] [rbp-11h]
  __int64 v12; // [rsp+60h] [rbp-9h]
  __int64 v13; // [rsp+68h] [rbp-1h]
  __int64 v14; // [rsp+70h] [rbp+7h]
  __int64 v15; // [rsp+78h] [rbp+Fh]
  __int64 v16; // [rsp+80h] [rbp+17h]
  __int64 v17; // [rsp+88h] [rbp+1Fh]

  v16 = a8;
  v14 = a7;
  v12 = a6;
  v10 = a5;
  v17 = 4LL;
  v15 = 4LL;
  v13 = 4LL;
  v11 = 8LL;
  return tlgWriteTransfer_EventWriteTransfer(a1, a2, a3, a4, 6u, (PEVENT_DATA_DESCRIPTOR)v9);
}
