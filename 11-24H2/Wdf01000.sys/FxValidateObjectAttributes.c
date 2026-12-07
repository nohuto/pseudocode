/*
 * XREFs of ?FxValidateObjectAttributes@@YAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_OBJECT_ATTRIBUTES@@K@Z
 * Callers:
 *     ?_Create@FxRequest@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_OBJECT_ATTRIBUTES@@PEAU_IRP@@PEAVFxIoTarget@@W4FxRequestIrpOwnership@@W4FxRequestConstructorCaller@@PEAPEAV1@@Z
 *     ?_Create@FxWmiInstanceExternal@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAVFxWmiProvider@@PEAU_WDF_WMI_INSTANCE_CONFIG@@PEAU_WDF_OBJECT_ATTRIBUTES@@PEAPEAUWDFWMIINSTANCE__@@PEAPEAV1@@Z
 *     ?_Create@FxWmiProvider@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAUWDFDEVICE__@@PEAU_WDF_OBJECT_ATTRIBUTES@@PEAU_WDF_WMI_PROVIDER_CONFIG@@PEAPEAUWDFWMIPROVIDER__@@PEAPEAV1@@Z
 *     ?_OpenKey@FxDevice@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAUWDFDEVICE_INIT@@PEAV1@KKPEAU_WDF_OBJECT_ATTRIBUTES@@PEAPEAUWDFKEY__@@@Z
 *     ?CreateIsochUrb@FxUsbDevice@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@KPEAPEAUWDFMEMORY__@@PEAPEAU_URB@@@Z
 *     ?CreateUrb@FxUsbDevice@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@PEAPEAUWDFMEMORY__@@PEAPEAU_URB@@@Z
 *     ?FxObjectAllocateContext@@YAJPEAVFxObject@@PEAU_WDF_OBJECT_ATTRIBUTES@@EPEAPEAX@Z
 *     FxUsbTargetDeviceCreate
 *     imp_WdfChildListCreate
 *     imp_WdfCollectionCreate
 *     imp_WdfCommonBufferCreate
 *     imp_WdfCommonBufferCreateWithConfig
 *     imp_WdfCxDeviceInitSetFileObjectConfig
 *     imp_WdfCxDeviceInitSetRequestAttributes
 *     imp_WdfDeviceAllocAndQueryProperty
 *     imp_WdfDeviceAllocAndQueryPropertyEx
 *     imp_WdfDeviceCreate
 *     imp_WdfDeviceInitSetFileObjectConfig
 *     imp_WdfDeviceInitSetRequestAttributes
 *     imp_WdfDeviceMiniportCreate
 *     imp_WdfDeviceOpenDevicemapKey
 *     imp_WdfDeviceOpenRegistryKey
 *     imp_WdfDmaEnablerCreate
 *     imp_WdfDmaTransactionCreate
 *     imp_WdfDpcCreate
 *     imp_WdfDriverCreate
 *     imp_WdfDriverOpenParametersRegistryKey
 *     imp_WdfDriverOpenPersistentStateRegistryKey
 *     imp_WdfFdoInitAllocAndQueryProperty
 *     imp_WdfFdoInitAllocAndQueryPropertyEx
 *     imp_WdfFdoInitOpenRegistryKey
 *     imp_WdfFdoInitSetDefaultChildListConfig
 *     imp_WdfInterruptCreate
 *     imp_WdfIoQueueCreate
 *     imp_WdfIoResourceListCreate
 *     imp_WdfIoTargetAllocAndQueryTargetProperty
 *     imp_WdfIoTargetCreate
 *     imp_WdfLookasideListCreate
 *     imp_WdfMemoryCreate
 *     imp_WdfMemoryCreatePreallocated
 *     imp_WdfObjectAllocateContext
 *     imp_WdfObjectCreate
 *     imp_WdfRegistryCreateKey
 *     imp_WdfRegistryOpenKey
 *     imp_WdfRegistryQueryMemory
 *     imp_WdfRegistryQueryMultiString
 *     imp_WdfRequestCreate
 *     imp_WdfSpinLockCreate
 *     imp_WdfStringCreate
 *     imp_WdfTimerCreate
 *     imp_WdfUsbInterfaceSelectSetting
 *     imp_WdfUsbTargetDeviceAllocAndQueryString
 *     imp_WdfUsbTargetDeviceSelectConfig
 *     imp_WdfUsbTargetPipeConfigContinuousReader
 *     imp_WdfWaitLockCreate
 *     imp_WdfWorkItemCreate
 *     VfAllocateContext
 * Callees:
 *     WPP_IFR_SF_D
 *     WPP_IFR_SF_qd
 *     WPP_IFR_SF_qDd
 *     WPP_IFR_SF_qdd
 *     WPP_IFR_SF_qddd
 *     WPP_IFR_SF_qid
 *     WPP_IFR_SF_qiid
 *     WPP_IFR_SF_qqd
 *     WPP_IFR_SF_qqddd
 */

__int64 __fastcall FxValidateObjectAttributes(
        _FX_DRIVER_GLOBALS *FxDriverGlobals,
        _WDF_OBJECT_ATTRIBUTES *Attributes,
        char Flags)
{
  const _WDF_OBJECT_CONTEXT_TYPE_INFO *ContextTypeInfo; // rcx
  __int64 ContextSize; // r11
  const void *ContextSizeOverride; // rax
  void *ParentObject; // rcx
  _WDF_EXECUTION_LEVEL _a2; // eax
  _WDF_SYNCHRONIZATION_SCOPE SynchronizationScope; // ecx
  unsigned __int64 v11; // r11

  if ( !Attributes )
  {
    if ( (Flags & 8) != 0 )
    {
      WPP_IFR_SF_D(FxDriverGlobals, 2u, 0x12u, 0xAu, (_GUID *)WPP_FxValidateFunctions_cpp_Traceguids, 0xC0200212);
      return 3223323154LL;
    }
    return 0LL;
  }
  if ( Attributes->Size != 56 )
  {
    WPP_IFR_SF_qddd(
      FxDriverGlobals,
      (unsigned __int8)Attributes,
      6u,
      0xBu,
      (_GUID *)WPP_FxValidateFunctions_cpp_Traceguids,
      Attributes,
      56,
      Attributes->Size,
      -1073741820);
    return 3221225476LL;
  }
  ContextTypeInfo = Attributes->ContextTypeInfo;
  if ( ContextTypeInfo )
  {
    if ( ((ContextTypeInfo->Size - 24) & 0xFFFFFFEF) != 0 )
    {
      WPP_IFR_SF_qqddd(
        FxDriverGlobals,
        (unsigned __int8)Attributes,
        6u,
        0xCu,
        (_GUID *)WPP_FxValidateFunctions_cpp_Traceguids,
        Attributes,
        ContextTypeInfo,
        ContextTypeInfo->Size,
        40,
        -1073741820);
      return 3221225476LL;
    }
    ContextSize = ContextTypeInfo->ContextSize;
    if ( ContextSize )
    {
      if ( !ContextTypeInfo->ContextName )
      {
        WPP_IFR_SF_qiid(
          FxDriverGlobals,
          2u,
          6u,
          0xDu,
          (_GUID *)WPP_FxValidateFunctions_cpp_Traceguids,
          Attributes,
          ContextTypeInfo,
          ContextSize,
          -1071644151);
        return 3223323145LL;
      }
    }
  }
  ContextSizeOverride = (const void *)Attributes->ContextSizeOverride;
  if ( ContextSizeOverride )
  {
    if ( !ContextTypeInfo )
    {
      WPP_IFR_SF_qid(
        FxDriverGlobals,
        2u,
        6u,
        0xEu,
        (_GUID *)WPP_FxValidateFunctions_cpp_Traceguids,
        Attributes,
        (__int64)ContextSizeOverride,
        -1071644151);
      return 3223323145LL;
    }
    v11 = ContextTypeInfo->ContextSize;
    if ( (unsigned __int64)ContextSizeOverride < v11 )
    {
      WPP_IFR_SF_qiid(
        FxDriverGlobals,
        2u,
        6u,
        0xFu,
        (_GUID *)WPP_FxValidateFunctions_cpp_Traceguids,
        Attributes,
        ContextSizeOverride,
        v11,
        -1071644151);
      return 3223323145LL;
    }
  }
  if ( (Flags & 1) != 0 )
  {
    ParentObject = Attributes->ParentObject;
    if ( ParentObject )
    {
      WPP_IFR_SF_qqd(
        FxDriverGlobals,
        2u,
        6u,
        0x10u,
        (_GUID *)WPP_FxValidateFunctions_cpp_Traceguids,
        Attributes,
        ParentObject,
        0xC020020F);
      return 3223323151LL;
    }
  }
  else if ( (Flags & 0x10) != 0 && !Attributes->ParentObject )
  {
    WPP_IFR_SF_qd(
      FxDriverGlobals,
      2u,
      0x12u,
      0x11u,
      (_GUID *)WPP_FxValidateFunctions_cpp_Traceguids,
      Attributes,
      -1071644142);
    return 3223323154LL;
  }
  _a2 = Attributes->ExecutionLevel;
  if ( _a2 == WdfExecutionLevelInvalid || _a2 > WdfExecutionLevelDispatch )
  {
    WPP_IFR_SF_qdd(
      FxDriverGlobals,
      2u,
      6u,
      0x12u,
      (_GUID *)WPP_FxValidateFunctions_cpp_Traceguids,
      Attributes,
      _a2,
      -1071644151);
    return 3223323145LL;
  }
  SynchronizationScope = Attributes->SynchronizationScope;
  if ( SynchronizationScope == WdfSynchronizationScopeInvalid || SynchronizationScope > WdfSynchronizationScopeNone )
  {
    WPP_IFR_SF_qdd(
      FxDriverGlobals,
      2u,
      6u,
      0x13u,
      (_GUID *)WPP_FxValidateFunctions_cpp_Traceguids,
      Attributes,
      SynchronizationScope,
      -1071644151);
    return 3223323145LL;
  }
  if ( (Flags & 4) == 0
    && SynchronizationScope != WdfSynchronizationScopeInheritFromParent
    && SynchronizationScope != WdfSynchronizationScopeNone )
  {
    WPP_IFR_SF_qDd(
      FxDriverGlobals,
      (unsigned __int8)Attributes,
      6u,
      0x14u,
      (_GUID *)WPP_FxValidateFunctions_cpp_Traceguids,
      Attributes,
      SynchronizationScope,
      0xC0200210);
    return 3223323152LL;
  }
  if ( (Flags & 2) != 0 || _a2 == WdfExecutionLevelInheritFromParent )
  {
    return 0LL;
  }
  WPP_IFR_SF_qDd(
    FxDriverGlobals,
    (unsigned __int8)Attributes,
    6u,
    0x15u,
    (_GUID *)WPP_FxValidateFunctions_cpp_Traceguids,
    Attributes,
    _a2,
    0xC0200211);
  return 3223323153LL;
}
