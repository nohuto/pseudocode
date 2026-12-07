/*
 * XREFs of rimHidP_SetUsageValue
 * Callers:
 *     ?RetrieveSegmentedBlob@@YAJPEAU_DEVICE_OBJECT@@PEAU_FILE_OBJECT@@PEAPEAD2PEAU_HIDP_CAPS@@PEAU_HIDP_PREPARSED_DATA@@U_HIDP_VALUE_CAPS@@@Z
 *     RIMAddSimulatedPointerDeviceData
 *     RIMConfigureDeviceFeedback
 *     RIMDeliverConfigRequest
 *     RIMIDESetLinkCollectionUsageValues
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall rimHidP_SetUsageValue(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        int a5,
        __int64 a6,
        __int64 a7,
        int a8)
{
  unsigned int v11; // ebp
  __int64 v12; // rcx
  __int64 v13; // rax

  v11 = a1;
  if ( !*(_QWORD *)(SGDGetUserSessionState(a1) + 176) )
  {
    return 3221225659LL;
  }
  v13 = SGDGetUserSessionState(v12);
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, __int64, __int64, int))(v13 + 176))(
           v11,
           a2,
           a3,
           a4,
           a5,
           a6,
           a7,
           a8);
}
