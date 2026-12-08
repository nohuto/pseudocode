/*
 * XREFs of ?FxTraceInitialize@@YAJXZ
 * Callers:
 *     FxLibraryCommonCommission
 * Callees:
 *     <none>
 */

__int64 __fastcall FxTraceInitialize()
{
  WPP_GLOBAL_WDF_Control[0].Registration.Next = 0LL;
  WPP_GLOBAL_WDF_Control[0].Registration.ControlGuid = &WdfTraceGuid;
  *(_WORD *)&WPP_GLOBAL_WDF_Control[0].ReserveSpace[56] = 257;
  WPP_GLOBAL_WDF_Control[0].Control.Logger = (unsigned __int64)L"KmdfTraceGuid";
  WPP_GLOBAL_WDF_Control[0].Registration.BitNames = L" TRACINGFULL TRACINGERROR TRACINGDBGPRINT TRACINGFRAMEWORKS TRACINGA"
                                                     "PI TRACINGAPIERROR TRACINGRESOURCES TRACINGLOCKING TRACINGCONTEXT T"
                                                     "RACINGPOOL TRACINGHANDLE TRACINGPNP TRACINGIO TRACINGIOTARGET TRACI"
                                                     "NGDMA TRACINGREQUEST TRACINGDRIVER TRACINGDEVICE TRACINGUSEROBJECT "
                                                     "TRACINGOBJECT TRACINGPNPPOWERSTATES TRACINGIFRCAPTURE";
  WPP_GLOBAL_WDF_Control[0].Registration.Callback = WppTraceCallbackWdf;
  IoWMIRegistrationControl((PDEVICE_OBJECT)WPP_GLOBAL_WDF_Control, 0x80000001);
  return 0LL;
}
