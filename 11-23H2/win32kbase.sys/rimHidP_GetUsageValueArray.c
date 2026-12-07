/*
 * XREFs of rimHidP_GetUsageValueArray
 * Callers:
 *     ?RetrieveAndVerifySignature@@YAHPEAU_DEVICE_OBJECT@@PEAU_FILE_OBJECT@@GPEAU_HIDP_VALUE_CAPS@@PEAU_HIDP_CAPS@@PEAU_HIDP_PREPARSED_DATA@@U_HID_COLLECTION_INFORMATION@@GPEAK@Z
 *     ?RetrieveSegmentedBlob@@YAJPEAU_DEVICE_OBJECT@@PEAU_FILE_OBJECT@@PEAPEAD2PEAU_HIDP_CAPS@@PEAU_HIDP_PREPARSED_DATA@@U_HIDP_VALUE_CAPS@@@Z
 *     rimExtractPointerDeviceUsages
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall rimHidP_GetUsageValueArray(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        __int64 a5,
        __int16 a6,
        __int64 a7,
        __int64 a8,
        int a9)
{
  unsigned int v12; // ebp
  __int64 v13; // rcx
  __int64 v14; // rax

  v12 = a1;
  if ( !*(_QWORD *)(SGDGetUserSessionState(a1) + 112) )
  {
    return 3221225659LL;
  }
  v14 = SGDGetUserSessionState(v13);
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, __int64, __int16, __int64, __int64, int))(v14 + 112))(
           v12,
           a2,
           a3,
           a4,
           a5,
           a6,
           a7,
           a8,
           a9);
}
