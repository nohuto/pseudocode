/*
 * XREFs of KsepStringFree
 * Callers:
 *     KseAddHardwareId
 *     KseDriverLoadImage
 *     KsepCacheDeviceFree
 *     KsepCacheDeviceInsertData
 *     KsepCacheHwIdFree
 *     KsepDbFreeDriverShims
 *     KsepDbQueryRegistryDeviceData
 *     KsepDbQueryRegistryDeviceDataList
 *     KsepEngineGetShimsFromRegistry
 *     KsepLoadShimProvider
 *     KsepRegistryCreateKey
 *     KsepRegistryOpenKey
 *     KsepStringSplitMultiString
 *     KseSetDeviceFlags
 *     KseShimDriverIoCallbacks
 * Callees:
 *     KsepPoolFreePaged
 *     RtlAssert
 */

void __fastcall KsepStringFree(UNICODE_STRING *a1)
{
  wchar_t *Buffer; // rcx
  __int64 v3; // rax

  if ( a1 )
  {
    Buffer = a1->Buffer;
    if ( Buffer )
    {
      KsepPoolFreePaged(Buffer);
      *a1 = 0LL;
    }
  }
  else
  {
    v3 = ((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryErrorsIndex, 1u) + 1) & 0x3F;
    KsepHistoryErrors[2 * v3 + 1] = -1073740768;
    KsepHistoryErrors[2 * v3] = 197451;
    if ( (KsepDebugFlag & 4) != 0 )
    {
      RtlAssert("String != NULL", "minkernel\\ntos\\kshim\\ksemisc.c", 0x34Bu, 0LL);
    }
  }
}
