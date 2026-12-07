/*
 * XREFs of rimHidP_GetSpecificValueCaps
 * Callers:
 *     ?IsHIDMouseDeviceRelative@@YAHPEAU_FILE_OBJECT@@PEAU_DEVICE_OBJECT@@@Z
 *     _IsValidParallelButton
 *     _IsValidParallelValue
 *     _PopulatePropertyUsageValues
 *     RIMApiSetValidateDeviceSignature
 *     RIMAssignTouchType
 *     RIMCacheAxisChildIndex
 *     RIMCreatePointerDeviceInfo
 *     RIMDeliverConfigRequest
 *     RIMExtractPointerPropertyValues
 *     RIMGetDeviceFeedbackGlobalIntensityCaps
 *     RIMGetMaxCountFeatureDetails
 *     RIMGetPointerDeviceProperties
 *     RIMGetPropertyCount
 *     RIMIDECheckScanTimeSupport
 *     RIMIsInputUsagePresent
 *     RIMIsParallelDevice
 *     RIMPopulatePointerDevice
 *     RIMRetrieveAllLinkIndexUsages
 *     RIMRetrieveLinkCollection
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall rimHidP_GetSpecificValueCaps(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  unsigned int v10; // ebp
  __int64 v11; // rcx
  __int64 v12; // rax

  v10 = a1;
  if ( !*(_QWORD *)(SGDGetUserSessionState(a1) + 136) )
  {
    return 3221225659LL;
  }
  v12 = SGDGetUserSessionState(v11);
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, __int64, __int64, __int64))(v12 + 136))(
           v10,
           a2,
           a3,
           a4,
           a5,
           a6,
           a7);
}
