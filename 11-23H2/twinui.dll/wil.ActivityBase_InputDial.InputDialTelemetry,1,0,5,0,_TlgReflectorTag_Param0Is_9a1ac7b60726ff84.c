/*
 * XREFs of ??0?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 * Callers:
 *     ??$?0$$V@DeleteFontFileCacheActivity@InputDialTelemetry@InputDial@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??$?0$$V@FindApplicationControllerActivity@InputDialTelemetry@InputDial@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??$?0$$V@InitializeDisplayChangeNotificationActivity@InputDialTelemetry@InputDial@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??$?0$$V@InitializeGlobalToolsActivity@InputDialTelemetry@InputDial@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??$?0$$V@InitializeMessageServiceEventsSourceActivity@InputDialTelemetry@InputDial@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??$?0$$V@OnActivationChangedActivity@InputDialTelemetry@InputDial@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??$?0$$V@OnAppidChangedActivity@InputDialTelemetry@InputDial@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??$?0$$V@OnViewPropertiesChangingActivity@InputDialTelemetry@InputDial@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??$?0$$V@PopulateMenuActivity@InputDialTelemetry@InputDial@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??$?0$$V@ProcessItemClickDownEventActivity@InputDialTelemetry@InputDial@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??$?0$$V@ProcessItemClickUpEventActivity@InputDialTelemetry@InputDial@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??$?0$$V@ProcessRotationEventActivity@InputDialTelemetry@InputDial@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??$?0$$V@ProcessTouchEventActivity@InputDialTelemetry@InputDial@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??$?0$$V@SendAndResetJsonPayloadActivity@InputDialTelemetry@InputDial@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??$?0$$V@SendReactivateEventActivity@InputDialTelemetry@InputDial@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??$?0$$V@StartDeviceListenerActivity@InputDialTelemetry@InputDial@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??$?0$$V@VolumeChangeActivity@InputDialTelemetry@InputDial@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??$?0AEBQEBG@InvokeCustomInputDialMenuItem@InputDialTelemetry@InputDial@@AEAA@U?$integral_constant@D$0A@@wistd@@AEBQEBG@Z
 * Callees:
 *     memset_0
 */

__int64 __fastcall wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx
  _QWORD *v4; // rcx

  *(_QWORD *)a1 = &wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = a1;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_DWORD *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 40) = a1 + 96;
  v3 = a1 + 56;
  *(_QWORD *)(a1 + 48) = a1 + 56;
  *(_DWORD *)(a1 + 56) = 0;
  *(_BYTE *)(a1 + 60) = 0;
  *(_BYTE *)(a1 + 120) = 0;
  *(_DWORD *)(a1 + 96) = 0;
  *(_QWORD *)(a1 + 104) = a2;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 128) = 1LL;
  v4 = (_QWORD *)(a1 + 136);
  v4[19] = 0LL;
  v4[20] = 0LL;
  memset_0(v4, 0, 0x98uLL);
  *(_QWORD *)(v3 + 248) = 0LL;
  *(_QWORD *)(a1 + 312) = 0LL;
  return a1;
}
