/*
 * XREFs of ?FxQueryDmaFeatureSupport@@YAJW4_DMA_FEATURE_TYPE@UndockedKernel@@@Z
 * Callers:
 *     ?Initialize@FxDmaEnabler@@QEAAJPEAU_WDF_DMA_ENABLER_CONFIG@@PEAVFxDeviceBase@@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

int __fastcall FxQueryDmaFeatureSupport(UndockedKernel::_DMA_FEATURE_TYPE FeatureType)
{
  _UNICODE_STRING funcName; // [rsp+20h] [rbp-18h] BYREF
  UndockedKernel::_DMA_FEATURE_QUERY_STATUS dmaSubStatus; // [rsp+48h] [rbp+10h] BYREF

  dmaSubStatus.AsUINT64 = 0LL;
  if ( !`FxQueryDmaFeatureSupport'::`2'::initialized )
  {
    funcName = 0LL;
    RtlInitUnicodeString(&funcName, L"IoQueryDmaFeatureSupport");
    `FxQueryDmaFeatureSupport'::`2'::pIoQueryDmaFeatureSupport = (int (__fastcall *)(UndockedKernel::_DMA_FEATURE_TYPE, UndockedKernel::_DMA_FEATURE_QUERY_STATUS *))MmGetSystemRoutineAddress(&funcName);
    `FxQueryDmaFeatureSupport'::`2'::initialized = 1;
  }
  if ( `FxQueryDmaFeatureSupport'::`2'::pIoQueryDmaFeatureSupport )
  {
    return `FxQueryDmaFeatureSupport'::`2'::pIoQueryDmaFeatureSupport(
             DmaFeatureTypeUserModeDriverDescriptorFlag,
             &dmaSubStatus);
  }
  else
  {
    return -1073741511;
  }
}
