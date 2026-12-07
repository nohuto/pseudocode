/*
 * XREFs of RawInputManagerDeviceObjectResolveHandle
 * Callers:
 *     ?CommitRimCompleteFrame@CTouchProcessor@@IEAAPEAUCPointerInputFrame@@PEAURIMCOMPLETEFRAME@@_N1@Z
 *     ?CreateRimDevice@VirtualTouchpadProcessor@@AEAAJPEAVVPTPTouchpad@@@Z
 *     ?FindDeviceInfo@CBaseInput@@QEBAPEAUDEVICEINFO@@PEAXH@Z
 *     ?GetDeviceRects@@YA_NPEAXPEAUtagRECT@@1@Z
 *     ?SendKeyboardInput@Detail@Keyboard@IVRootDeliver@@YAJAEBUCONTAINER_ID@@AEBU_KEYBOARD_INPUT_DATA@@PEAX@Z
 *     ?SendMouseInputToContainer@Detail@Mouse@IVRootDeliver@@YAJAEBUCONTAINER_ID@@PEAXAEBUContainerMouseInput@@@Z
 *     ?SendPTPInertiaInput@Pointer@IVRootDeliver@@YAJPEAX_KHAEBUCONTAINER_ID@@@Z
 *     ?SendRootPnpCreated@PnP@IVRootDeliver@@YAJPEAURawInputManagerDeviceObject@@AEBUCONTAINER_ID@@@Z
 *     ?SendTouchInput@Pointer@IVRootDeliver@@YAJAEAUCContainerPointerInput@@@Z
 *     NtRIMSetExtendedDeviceProperty
 *     NtSetPointerDeviceInputSpace
 *     NtUserInjectDeviceInput
 *     NtUserInjectGenericHidInput
 *     NtUserInjectKeyboardInput
 *     NtUserInjectMouseInput
 *     NtUserInjectPointerInput
 *     NtUserRemoveInjectionDevice
 *     NtUserSetFeatureReportResponse
 *     RIMAreSiblingDevices
 *     RIMCreateDev
 *     rimCreateDev
 *     RIMDeviceIoControl
 *     RIMEnableMonitorMappingForDevice
 *     RIMGetDevicePreparsedDataLockfree
 *     RIMGetDevicePropertiesLockfree
 *     RIMGetPhysicalDeviceRect
 *     RIMGetSourceProcessId
 *     RIMIDECreatePointerDeviceInfo
 *     RIMInjectInput
 *     rimObsCheckForExistingDeviceHandle
 *     RIMRefreshDeviceAttributes
 *     RIMRemoveInjectionDevice
 *     RIMRemoveMouseOrKeyboardInjectionDevice
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_qd
 */

__int64 __fastcall RawInputManagerDeviceObjectResolveHandle(char *a1, ACCESS_MASK a2, KPROCESSOR_MODE a3, PVOID *a4)
{
  NTSTATUS v6; // ebx
  char v8; // dl
  PVOID Object; // [rsp+60h] [rbp+8h] BYREF

  if ( (unsigned __int64)(a1 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
  {
    return 3221225480LL;
  }
  Object = 0LL;
  v6 = ObReferenceObjectByHandle(a1, a2, ExRawInputManagerObjectType, a3, &Object, 0LL);
  if ( v6 < 0 )
  {
    v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_qd(
        WPP_GLOBAL_Control->Logger,
        v8,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gRimLog,
        4u,
        1u,
        0xBu,
        &WPP_6832ca80c0e73ca15a3f4898c055c9e9_Traceguids,
        a1,
        v6);
    }
  }
  else if ( *((_DWORD *)Object + 1) == 2 )
  {
    *a4 = Object;
  }
  else
  {
    v6 = STATUS_OBJECT_TYPE_MISMATCH;
    ObfDereferenceObject(Object);
  }
  return (unsigned int)v6;
}
