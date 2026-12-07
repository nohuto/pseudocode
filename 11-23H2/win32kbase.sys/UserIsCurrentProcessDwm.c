/*
 * XREFs of UserIsCurrentProcessDwm
 * Callers:
 *     ??0CApplicationChannel@DirectComposition@@IEAA@PEAVCConnection@1@_NI@Z
 *     ?CitpSetCompositionInfo@@YAJPEAT_CIT_SI_INFOFLAGS@@PEAT_CIT_SI_INFO@@@Z
 *     ?Create@CConnection@DirectComposition@@SAJPEAXPEAPEAUHDCOMPOSITIONCONNECTION__@@@Z
 *     ?DrvGetDriverAccelerationsLevel@@YAKPEAUtagGRAPHICS_DEVICE@@@Z
 *     ?DrvGetRegistryHandleFromDeviceMap@@YAPEAXPEAUtagGRAPHICS_DEVICE@@W4_DISP_DRIVER_REGISTRY_TYPE@@PEBKPEAGKPEAJ@Z
 *     ?DxgkEngCheckRemoteSessionRemoteAdapterAccess@@YAJU_LUID@@@Z
 *     ?DxgkEngOpenAdapterFromHdc@@YAJPEAU_D3DKMT_OPENADAPTERFROMHDC@@@Z
 *     ?KernelCreateCompositionInputSink@CompositionInputObject@@SAJPEBUCOMPOSITION_INPUT_SINK_V2@@PEAPEAX@Z
 *     DrvEnumDisplayDevices
 *     DrvpDisplayConfigGetDisplayDeviceInfo
 *     GreSfmGetNotificationTokens
 *     GreSfmOpenTokenEvent
 *     NtCompositionInputThread
 *     NtDCompositionCommitSynchronizationObject
 *     NtDCompositionCreateDwmChannel
 *     NtDCompositionDuplicateHandleToProcess
 *     NtDCompositionReferenceSharedResourceOnDwmChannel
 *     NtDCompositionSetMaterialProperty
 *     NtDCompositionUpdatePointerCapture
 *     NtQueryCompositionInputQueueAndTransform
 *     NtQueryCompositionInputSink
 *     NtUpdateInputSinkTransforms
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall UserIsCurrentProcessDwm(__int64 a1, __int64 a2, __int64 a3)
{
  return PsGetCurrentProcess(a1, a2, a3) == (_QWORD)g_pepDwm;
}
