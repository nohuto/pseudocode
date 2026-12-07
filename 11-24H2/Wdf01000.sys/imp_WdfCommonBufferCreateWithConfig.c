/*
 * XREFs of imp_WdfCommonBufferCreateWithConfig
 * Callers:
 *     <none>
 * Callees:
 *     ??0FxCommonBuffer@@QEAA@PEAU_FX_DRIVER_GLOBALS@@PEAVFxDmaEnabler@@@Z
 *     ?AllocateCommonBuffer@FxCommonBuffer@@QEAAJ_KPEAU_WDF_COMMON_BUFFER_CONFIG@@@Z
 *     ?Commit@FxObject@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@PEAPEAXPEAV1@E@Z
 *     ?DeleteFromFailedCreate@FxObject@@QEAAXXZ
 *     ?FxObjectHandleAlloc2@@YAPEAXPEAU_FX_DRIVER_GLOBALS@@_K1KPEAU_WDF_OBJECT_ATTRIBUTES@@GW4FxObjectType@@@Z
 *     ?FxObjectHandleGetPtrAndGlobals@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAPEAXPEAPEAU1@@Z
 *     ?FxValidateObjectAttributes@@YAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_OBJECT_ATTRIBUTES@@K@Z
 *     ?FxVerifierCheckIrqlLevel@@YAJPEAU_FX_DRIVER_GLOBALS@@E@Z
 *     ?FxVerifierNullBugCheck@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 *     ?GetDmaDescription@FxDmaEnabler@@QEAAPEAU_FxDmaDescription@@W4_WDF_DMA_DIRECTION@@@Z
 *     __security_check_cookie
 *     Feature_WdfUmdfDma__private_IsEnabledDeviceUsageNoInline
 *     WPP_IFR_SF_
 *     WPP_IFR_SF_D
 *     WPP_IFR_SF_DDd
 */

__int64 __fastcall imp_WdfCommonBufferCreateWithConfig(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        WDFDMAENABLER__ *DmaEnabler,
        unsigned __int64 Length,
        _WDF_COMMON_BUFFER_CONFIG *Config,
        _WDF_OBJECT_ATTRIBUTES *Attributes,
        WDFCOMMONBUFFER__ **CommonBufferHandle)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  unsigned __int64 v11; // r9
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned __int8 v13; // dl
  unsigned int _a2; // ecx
  unsigned int v15; // ebx
  unsigned int AlignmentRequirement; // eax
  __int64 result; // rax
  _FX_DRIVER_GLOBALS *v18; // rdi
  _FX_DRIVER_GLOBALS *v19; // rcx
  unsigned __int64 v20; // rdx
  __int64 v21; // r9
  FX_POOL **v22; // rax
  FxObject *v23; // rax
  FxCommonBuffer *v24; // rsi
  __int64 v25; // rdx
  __int64 v26; // rcx
  int CommonBuffer; // edi
  __int64 v28; // r8
  unsigned __int64 v29; // r9
  unsigned __int64 v30; // rax
  _FX_DRIVER_GLOBALS *pFxDriverGlobals; // [rsp+40h] [rbp-39h] BYREF
  FxDmaEnabler *pDmaEnabler; // [rsp+48h] [rbp-31h] BYREF
  void *handle; // [rsp+50h] [rbp-29h] BYREF
  _WDF_COMMON_BUFFER_CONFIG localConfig; // [rsp+58h] [rbp-21h] BYREF
  ULONG_PTR retaddr; // [rsp+C8h] [rbp+4Fh]

  pDmaEnabler = 0LL;
  handle = 0LL;
  pFxDriverGlobals = 0LL;
  memset(&localConfig, 0, sizeof(localConfig));
  FxObjectHandleGetPtrAndGlobals(
    (_FX_DRIVER_GLOBALS *)&DriverGlobals[-8],
    (unsigned __int64)DmaEnabler,
    0x1400u,
    (void **)&pDmaEnabler,
    &pFxDriverGlobals);
  if ( !Config )
  {
    FxVerifierNullBugCheck(pFxDriverGlobals, retaddr);
  }
  IsEnabledDeviceUsageNoInline = Feature_WdfUmdfDma__private_IsEnabledDeviceUsageNoInline(v9, v8, v10, v11);
  _a2 = Config->Size;
  if ( IsEnabledDeviceUsageNoInline )
  {
    if ( _a2 == 8 )
    {
      AlignmentRequirement = Config->AlignmentRequirement;
      *(_OWORD *)&localConfig.MinimumAddress.LowPart = 0LL;
      *(_QWORD *)&localConfig.CacheType = 6LL;
      Config = &localConfig;
      localConfig.Size = 32;
      localConfig.AlignmentRequirement = AlignmentRequirement;
    }
    else if ( _a2 != 32 )
    {
      v15 = -1073741820;
      WPP_IFR_SF_DDd(
        pFxDriverGlobals,
        v13,
        0xFu,
        0xCu,
        (_GUID *)WPP_FxCommonBufferAPI_cpp_Traceguids,
        _a2,
        0x20u,
        -1073741820);
      return v15;
    }
    if ( FxDmaEnabler::GetDmaDescription(pDmaEnabler, WdfDmaDirectionReadFromDevice)->m_SimplexAdapterInfo.DeviceDescription.Version != 3
      && (Config->MinimumAddress.QuadPart || Config->MaximumAddress.QuadPart || Config->CacheType != MmMaximumCacheType) )
    {
      WPP_IFR_SF_(pFxDriverGlobals, 2u, 0xFu, 0xDu, (_GUID *)WPP_FxCommonBufferAPI_cpp_Traceguids);
      return 3221225485LL;
    }
  }
  else if ( _a2 != 8 )
  {
    v15 = -1073741820;
    WPP_IFR_SF_DDd(
      pFxDriverGlobals,
      v13,
      0xFu,
      0xEu,
      (_GUID *)WPP_FxCommonBufferAPI_cpp_Traceguids,
      _a2,
      8u,
      -1073741820);
    return v15;
  }
  if ( !CommonBufferHandle )
  {
    FxVerifierNullBugCheck(pFxDriverGlobals, retaddr);
  }
  v18 = pFxDriverGlobals;
  v19 = pFxDriverGlobals;
  *CommonBufferHandle = 0LL;
  result = FxVerifierCheckIrqlLevel(v19, 0);
  if ( (int)result >= 0 )
  {
    if ( !Length )
    {
      WPP_IFR_SF_D(v18, 2u, 0xFu, 0xFu, (_GUID *)WPP_FxCommonBufferAPI_cpp_Traceguids, 0xC000000D);
      return 3221225485LL;
    }
    result = FxValidateObjectAttributes(v18, Attributes, 1);
    if ( (int)result < 0 )
    {
      return result;
    }
    v22 = FxObjectHandleAlloc2(v18, v20, 0xB8uLL, v21, Attributes, 0, FxObjectTypeExternal);
    if ( v22 )
    {
      FxCommonBuffer::FxCommonBuffer((FxCommonBuffer *)v22, v18, pDmaEnabler);
      v24 = (FxCommonBuffer *)v23;
      if ( v23 )
      {
        CommonBuffer = FxObject::Commit(v23, Attributes, &handle, pDmaEnabler, 1u);
        if ( CommonBuffer < 0 )
        {
          goto LABEL_28;
        }
        if ( !(unsigned int)Feature_WdfUmdfDma__private_IsEnabledDeviceUsageNoInline(v26, v25, v28, v29) )
        {
          v30 = Config->AlignmentRequirement;
          Config = 0LL;
          v24->m_Alignment = v30;
        }
        CommonBuffer = FxCommonBuffer::AllocateCommonBuffer(v24, Length, Config);
        if ( CommonBuffer < 0 )
        {
LABEL_28:
          FxObject::DeleteFromFailedCreate(v24);
        }
        else
        {
          *CommonBufferHandle = (WDFCOMMONBUFFER__ *)handle;
        }
        return (unsigned int)CommonBuffer;
      }
    }
    v15 = -1073741670;
    WPP_IFR_SF_D(v18, 2u, 0xFu, 0x10u, (_GUID *)WPP_FxCommonBufferAPI_cpp_Traceguids, 0xC000009A);
    return v15;
  }
  return result;
}
