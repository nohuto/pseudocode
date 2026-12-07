/*
 * XREFs of ?FxPoolAllocator@@YAPEAXPEAU_FX_DRIVER_GLOBALS@@PEAUFX_POOL@@UFxPoolTypeOrPoolFlags@@_KKPEAX@Z
 * Callers:
 *     ??0FxPkgPnp@@IEAA@PEAU_FX_DRIVER_GLOBALS@@PEAVFxDevice@@G@Z
 *     ??0FxTagTracker@@AEAA@PEAU_FX_DRIVER_GLOBALS@@W4FxTagTrackerType@@EPEAVFxObject@@PEAX@Z
 *     ?_AllocateControlDeviceInit@WDFDEVICE_INIT@@SAPEAU1@PEAVFxDriver@@PEBU_UNICODE_STRING@@@Z
 *     ?_AllocateCxDeviceInit@WDFCXDEVICE_INIT@@SAPEAU1@PEAUWDFDEVICE_INIT@@@Z
 *     ?_Create@FxIoTargetRemote@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_OBJECT_ATTRIBUTES@@PEAVFxDeviceBase@@PEAPEAV1@@Z
 *     ?_Create@FxMemoryObject@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_OBJECT_ATTRIBUTES@@W4_POOL_TYPE@@K_KPEAPEAV1@@Z
 *     ?_Create@FxRequest@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_OBJECT_ATTRIBUTES@@PEAU_IRP@@PEAVFxIoTarget@@W4FxRequestIrpOwnership@@W4FxRequestConstructorCaller@@PEAPEAV1@@Z
 *     ?_CreateAndInit@FxSelfManagedIoMachine@@SAJPEAPEAV1@PEAVFxPkgPnp@@@Z
 *     ?_InitializeContext@FxPrePostCallback@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAUWDFCXDEVICE_INIT@@PEAPEAVFxCxPnpPowerCallbackContext@@W4FxCxCallbackType@@@Z
 *     ?_IsAffectedByStateSeparationRegistryPolicy@FxRegKey@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAXPEAE@Z
 *     ?_VerifyStateSeparationRegistryPolicy@FxRegKey@@SAXPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 *     ?Add@FxChildList@@QEAAJPEAU_WDF_CHILD_IDENTIFICATION_DESCRIPTION_HEADER@@PEAU_WDF_CHILD_ADDRESS_DESCRIPTION_HEADER@@PEAK@Z
 *     ?Add@FxCollection@@QEAAEPEAVFxObject@@@Z
 *     ?Add@FxCollectionInternal@@QEAAEPEAU_FX_DRIVER_GLOBALS@@PEAVFxObject@@@Z
 *     ?AddEjectionDevice@FxPkgPdo@@QEAAJPEAU_DEVICE_OBJECT@@@Z
 *     ?AddRemovalDevice@FxPkgPnp@@QEAAJPEAU_DEVICE_OBJECT@@@Z
 *     ?AddUsageDevice@FxPkgPnp@@QEAAJPEAU_DEVICE_OBJECT@@@Z
 *     ?AllocateDescriptor@FxUsbDeviceStringContext@@QEAAJPEAU_FX_DRIVER_GLOBALS@@_K@Z
 *     ?AllocateDmaEnablerList@FxPkgPnp@@QEAAJXZ
 *     ?AllocateEntry@FxCollectionInternal@@IEAAPEAVFxCollectionEntry@@PEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?AllocateEnumInfo@FxPkgPnp@@QEAAJXZ
 *     ?AllocateThreadTable@FxVerifierLock@@SAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?AssignForwardProgressPolicy@FxIoQueue@@QEAAJPEAU_WDF_IO_QUEUE_FORWARD_PROGRESS_POLICY@@@Z
 *     ?Clone@FxDeviceDescriptionEntry@@QEAAPEAU1@PEAU_LIST_ENTRY@@@Z
 *     ?ConfigureConstraints@FxDeviceBase@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@@Z
 *     ?ConfigureDynamicDispatching@FxPkgIo@@QEAAJEPEAUFxCxDeviceInfo@@P6AJPEAUWDFDEVICE__@@EEKPEAXPEAU_IRP@@2@Z2@Z
 *     ?CopyStackFrames@FxTagTracker@@AEAAXPEAPEAUFxTagTrackingStackFrames@@GPEAPEAX@Z
 *     ?CreateAndInitialize@FxTagTracker@@SAJPEAPEAV1@PEAU_FX_DRIVER_GLOBALS@@W4FxTagTrackerType@@EPEAVFxObject@@PEAX@Z
 *     ?CreateAndInitialize@FxVerifierLock@@SAJPEAPEAV1@PEAU_FX_DRIVER_GLOBALS@@PEAVFxObject@@@Z
 *     ?CreateAndInitialize@FxVerifierLock@@SAJPEAPEAV1@PEAU_FX_DRIVER_GLOBALS@@PEAVFxObject@@E@Z
 *     ?CreateConfigRequest@FxUsbDevice@@IEAAPEAU_URB@@PEAU_USB_CONFIGURATION_DESCRIPTOR@@PEAU_USBD_INTERFACE_LIST_ENTRY@@@Z
 *     ?CreateDevicePowerRequirementMachine@FxPoxInterface@@QEAAJXZ
 *     ?CreateInterfaces@FxUsbDevice@@QEAAJXZ
 *     ?CreateSettings@FxUsbInterface@@QEAAJXZ
 *     ?CreateSymbolicLink@FxDevice@@QEAAJPEAU_FX_DRIVER_GLOBALS@@PEBU_UNICODE_STRING@@@Z
 *     ?CreateTimer@FxRequestBase@@QEAAJXZ
 *     ?CreateWakeInterruptMachine@FxInterrupt@@QEAAJXZ
 *     ?FormatAbortRequest@FxUsbPipe@@QEAAJPEAVFxRequestBase@@@Z
 *     ?FormatControlRequest@FxUsbDevice@@QEAAJPEAVFxRequestBase@@PEAT_WDF_USB_CONTROL_SETUP_PACKET@@PEAUFxRequestBuffer@@@Z
 *     ?FormatInternalIoctlOthersRequest@FxIoTarget@@QEAAJPEAVFxRequestBase@@KPEAUFxRequestBuffer@@@Z
 *     ?FormatIoctlRequest@FxIoTarget@@QEAAJPEAVFxRequestBase@@KEPEAUFxRequestBuffer@@1PEAVFxFileObject@@@Z
 *     ?FormatIoRequest@FxIoTarget@@QEAAJPEAVFxRequestBase@@EPEAUFxRequestBuffer@@PEA_JPEAVFxFileObject@@@Z
 *     ?FormatResetRequest@FxUsbPipe@@QEAAJPEAVFxRequestBase@@@Z
 *     ?FormatStringRequest@FxUsbDevice@@QEAAJPEAVFxRequestBase@@PEAUFxRequestBuffer@@EG@Z
 *     ?FormatTransferRequest@FxUsbPipe@@QEAAJPEAVFxRequestBase@@PEAUFxRequestBuffer@@K@Z
 *     ?FxDuplicateUnicodeString@@YAJPEAU_FX_DRIVER_GLOBALS@@PEBU_UNICODE_STRING@@PEAU2@@Z
 *     ?FxDuplicateUnicodeStringToString@@YAPEAGPEAU_FX_DRIVER_GLOBALS@@PEBU_UNICODE_STRING@@@Z
 *     ?FxFormatUrbRequest@@YAJPEAU_FX_DRIVER_GLOBALS@@PEAVFxIoTarget@@PEAVFxRequestBase@@PEAUFxRequestBuffer@@W4_FX_URB_TYPE@@PEAUUSBD_HANDLE__@@@Z
 *     ?FxObjectAllocateContext@@YAJPEAVFxObject@@PEAU_WDF_OBJECT_ATTRIBUTES@@EPEAPEAX@Z
 *     ?FxObjectHandleAlloc2@@YAPEAXPEAU_FX_DRIVER_GLOBALS@@_K1KPEAU_WDF_OBJECT_ATTRIBUTES@@GW4FxObjectType@@@Z
 *     ?GetString@FxUsbDevice@@QEAAJPEAG0EGPEAUWDFREQUEST__@@PEAU_WDF_REQUEST_SEND_OPTIONS@@@Z
 *     ?InitContinuousReader@FxUsbPipe@@QEAAJPEAU_WDF_USB_CONTINUOUS_READER_CONFIG@@_K@Z
 *     ?InitDevice@FxUsbDevice@@QEAAJK@Z
 *     ?Initialize@FxDevice@@QEAAJPEAUWDFDEVICE_INIT@@PEAU_WDF_OBJECT_ATTRIBUTES@@@Z
 *     ?Initialize@FxDriver@@QEAAJPEBU_UNICODE_STRING@@PEAU_WDF_DRIVER_CONFIG@@PEAU_WDF_OBJECT_ATTRIBUTES@@@Z
 *     ?Initialize@FxPkgGeneral@@QEAAJPEAUWDFDEVICE_INIT@@@Z
 *     ?Initialize@FxPkgPdo@@UEAAJPEAUWDFDEVICE_INIT@@@Z
 *     ?Initialize@FxPkgPnp@@UEAAJPEAUWDFDEVICE_INIT@@@Z
 *     ?InitUsbSS@FxPowerPolicyMachine@@QEAAJXZ
 *     ?IsCompanionRequiredForDevice@FxCompanionLibrary@@QEAAEPEAVFxDevice@@PEAPEBG@Z
 *     ?LoadCompanion@FxCompanionLibrary@@QEAAJPEAU_FX_DRIVER_GLOBALS@@PEAU_DEVICE_OBJECT@@PEAUIDeviceCompanionCallbacks@@PEAPEAUIDeviceCompanion@@@Z
 *     ?OnCreate@FxPkgGeneral@@AEAAJPEAVFxIrp@@@Z
 *     ?Open@FxIoTargetRemote@@QEAAJPEAU_WDF_IO_TARGET_OPEN_PARAMS@@@Z
 *     ?PnpSendStartDeviceDownTheStackOverload@FxPkgFdo@@EEAAEXZ
 *     ?SelectConfig@FxUsbDevice@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@PEAU_URB@@W4_FX_URB_TYPE@@PEAE@Z
 *     ?SelectConfigDescriptor@FxUsbDevice@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@PEAU_WDF_USB_DEVICE_SELECT_CONFIG_PARAMS@@@Z
 *     ?SelectConfigMulti@FxUsbDevice@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@PEAU_WDF_USB_DEVICE_SELECT_CONFIG_PARAMS@@@Z
 *     ?SelectSetting@FxUsbInterface@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@PEAU_URB@@@Z
 *     ?SelectSettingByDescriptor@FxUsbInterface@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@PEAU_USB_INTERFACE_DESCRIPTOR@@@Z
 *     ?SelectSettingByIndex@FxUsbInterface@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@E@Z
 *     ?UpdateTagHistory@FxTagTracker@@QEAAXPEAXJPEBDW4FxTagRefType@@K@Z
 *     FxGetDevicePropertyString
 *     GetImageName
 *     imp_WdfCollectionAdd
 *     imp_WdfCxDeviceInitAssignWdmIrpPreprocessCallback
 *     imp_WdfDeviceAddQueryInterface
 *     imp_WdfDeviceCreateDeviceInterface
 *     imp_WdfDeviceInitAssignWdmIrpPreprocessCallback
 *     imp_WdfDeviceInitRegisterPnpStateChangeCallback
 *     imp_WdfDeviceInitRegisterPowerPolicyStateChangeCallback
 *     imp_WdfDeviceInitRegisterPowerStateChangeCallback
 *     imp_WdfMemoryCreate
 *     imp_WdfMemoryCreatePreallocated
 *     imp_WdfObjectAllocateContext
 *     imp_WdfPdoInitAddDeviceText
 *     imp_WdfPdoInitAllocate
 *     imp_WdfRegistryAssignMultiString
 *     imp_WdfRegistryAssignUnicodeString
 *     imp_WdfRegistryQueryMemory
 *     imp_WdfRegistryQueryMultiString
 *     imp_WdfRegistryQueryString
 *     imp_WdfRegistryQueryUnicodeString
 *     imp_WdfRequestCreate
 *     imp_WdfUsbTargetDeviceSendControlTransferSynchronously
 *     imp_WdfUsbTargetPipeFormatRequestForUrb
 *     VfAllocateContext
 * Callees:
 *     ?FxPoolInsertNonPagedAllocateTracker@@YAXPEAUFX_POOL@@PEAUFX_POOL_TRACKER@@_KKPEAX@Z
 *     ?FxPoolInsertPagedAllocateTracker@@YAXPEAUFX_POOL@@PEAUFX_POOL_TRACKER@@_KKPEAX@Z
 *     ?FxVerifierDbgBreakPoint@@YAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     WPP_IFR_SF_
 *     WPP_IFR_SF_ddi
 *     WPP_IFR_SF_i
 */

FX_POOL **__fastcall FxPoolAllocator(
        _FX_DRIVER_GLOBALS *FxDriverGlobals,
        FX_POOL *Pool,
        __m128i *TypeOrFlags,
        unsigned __int64 Size,
        ULONG Tag,
        void *Caller)
{
  FX_POOL **p_Pool; // rsi
  unsigned __int64 v7; // rbx
  unsigned __int8 v11; // cl
  SIZE_T v12; // rdx
  _QWORD *Pool2; // rax
  SIZE_T v15; // rdx
  bool v16; // zf
  int WdfVerifierAllocateFailCount; // eax
  SIZE_T v18; // rdx
  FX_POOL_TRACKER *PoolWithTag; // rax
  FX_POOL_TRACKER *v20; // rdx
  __m128i v21; // xmm0
  char v22; // al
  unsigned __int64 v23; // rax
  _GUID *_a1; // [rsp+20h] [rbp-48h]
  int globals; // [rsp+28h] [rbp-40h]
  int v26; // [rsp+30h] [rbp-38h]

  p_Pool = 0LL;
  v7 = Size;
  if ( !Size )
  {
    WPP_IFR_SF_(FxDriverGlobals, 2u, 0xAu, 0xAu, (_GUID *)WPP_wdfpool_cpp_Traceguids);
    FxVerifierDbgBreakPoint(FxDriverGlobals);
    return 0LL;
  }
  if ( FxDriverGlobals->FxPoolTrackingOn )
  {
    if ( FxDriverGlobals->FxVerifierOn )
    {
      WdfVerifierAllocateFailCount = FxDriverGlobals->WdfVerifierAllocateFailCount;
      if ( WdfVerifierAllocateFailCount != -1 )
      {
        if ( !WdfVerifierAllocateFailCount )
        {
          WPP_IFR_SF_(FxDriverGlobals, 2u, 0xAu, 0xBu, (_GUID *)WPP_wdfpool_cpp_Traceguids);
          return 0LL;
        }
        _InterlockedDecrement(&FxDriverGlobals->WdfVerifierAllocateFailCount);
      }
    }
    if ( Size >= 0xFB0 )
    {
      v23 = 4096LL;
      if ( Size >= 0x1000 )
      {
        v23 = Size;
      }
      v16 = TypeOrFlags->m128i_i8[0] == 0;
      v15 = v23;
      goto LABEL_18;
    }
    v18 = Size + 80;
    if ( Size + 80 < Size )
    {
      WPP_IFR_SF_ddi(FxDriverGlobals, v18, (unsigned int)TypeOrFlags, Size, _a1, globals, v26, Size);
      return 0LL;
    }
    if ( TypeOrFlags->m128i_i8[0] )
    {
      PoolWithTag = (FX_POOL_TRACKER *)ExAllocatePoolWithTag((POOL_TYPE)TypeOrFlags->m128i_i32[2], v18, Tag);
    }
    else
    {
      PoolWithTag = (FX_POOL_TRACKER *)ExAllocatePool2(TypeOrFlags->m128i_u64[1], v18, Tag);
    }
    v20 = PoolWithTag;
    if ( PoolWithTag )
    {
      v21 = *TypeOrFlags;
      p_Pool = &PoolWithTag[1].Pool;
      PoolWithTag[1].Link.Flink = &PoolWithTag->Link;
      PoolWithTag[1].Link.Blink = &FxDriverGlobals->Linkage;
      if ( (unsigned __int8)_mm_cvtsi128_si32(v21) )
      {
        v22 = (v21.m128i_i32[2] & 0xFFFFFEFF) == 1 || (v21.m128i_i32[2] & 0xFFFFFEFF) == 5;
      }
      else
      {
        v22 = v21.m128i_i8[9] & 1;
      }
      if ( v22 )
      {
        FxPoolInsertPagedAllocateTracker(Pool, v20, v7, Tag, Caller);
      }
      else
      {
        FxPoolInsertNonPagedAllocateTracker(Pool, v20, v7, Tag, Caller);
      }
      return p_Pool;
    }
    return 0LL;
  }
  if ( Size < 0x1000 )
  {
    if ( Size + 16 >= Size )
    {
      v7 = Size + 16;
      v11 = TypeOrFlags->m128i_i8[0];
      if ( Size + 16 < 0x1000 )
      {
        v12 = Size + 16;
        if ( v11 )
        {
          Pool2 = ExAllocatePoolWithTag((POOL_TYPE)TypeOrFlags->m128i_i32[2], v12, Tag);
        }
        else
        {
          Pool2 = ExAllocatePool2(TypeOrFlags->m128i_u64[1], v12, Tag);
        }
        if ( Pool2 )
        {
          *Pool2 = Pool2;
          p_Pool = (FX_POOL **)(Pool2 + 2);
          Pool2[1] = FxDriverGlobals;
        }
        return p_Pool;
      }
      goto LABEL_17;
    }
    WPP_IFR_SF_i(FxDriverGlobals, (unsigned __int8)Pool, 0xAu, 0xDu, (_GUID *)WPP_wdfpool_cpp_Traceguids, Size);
    return 0LL;
  }
  v11 = TypeOrFlags->m128i_i8[0];
LABEL_17:
  v15 = v7;
  v16 = v11 == 0;
LABEL_18:
  if ( v16 )
  {
    return (FX_POOL **)ExAllocatePool2(TypeOrFlags->m128i_u64[1], v15, Tag);
  }
  else
  {
    return (FX_POOL **)ExAllocatePoolWithTag((POOL_TYPE)TypeOrFlags->m128i_i32[2], v15, Tag);
  }
}
