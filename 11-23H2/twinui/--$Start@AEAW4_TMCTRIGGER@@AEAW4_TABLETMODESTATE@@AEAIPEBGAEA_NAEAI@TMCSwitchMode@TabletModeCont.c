/*
 * XREFs of ??$Start@AEAW4_TMCTRIGGER@@AEAW4_TABLETMODESTATE@@AEAIPEBGAEA_NAEAI@TMCSwitchMode@TabletModeControllerTelemetry@@SA?AV01@AEAW4_TMCTRIGGER@@AEAW4_TABLETMODESTATE@@AEAI$$QEAPEBGAEA_N2@Z @ 0x180045CD8
 * Callers:
 *     ?HandleSwitchModeTelemetry@TabletModeController@@AEAAXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x1800210D0 (-HandleSwitchModeTelemetry@TabletModeController@@AEAAXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180039EBC (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRef_ea_180039EBC.c)
 *     ?StartActivity@TMCSwitchMode@TabletModeControllerTelemetry@@QEAAXHHIPEBG_NI@Z @ 0x18005C658 (-StartActivity@TMCSwitchMode@TabletModeControllerTelemetry@@QEAAXHHIPEBG_NI@Z.c)
 */

// Hidden C++ exception states: #wind=1
TabletModeControllerTelemetry::TMCSwitchMode *__fastcall TabletModeControllerTelemetry::TMCSwitchMode::Start<enum _TMCTRIGGER &,enum _TABLETMODESTATE &,unsigned int &,unsigned short const *,bool &,unsigned int &>(
        TabletModeControllerTelemetry::TMCSwitchMode *this,
        int *a2,
        int *a3,
        unsigned int *a4,
        LPCWSTR *a5,
        bool *a6,
        unsigned int *a7)
{
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)this,
    (__int64)"TMCSwitchMode");
  *(_QWORD *)this = &TabletModeControllerTelemetry::TMCSwitchMode::`vftable';
  TabletModeControllerTelemetry::TMCSwitchMode::StartActivity(this, *a2, *a3, *a4, *a5, *a6, *a7);
  return this;
}
