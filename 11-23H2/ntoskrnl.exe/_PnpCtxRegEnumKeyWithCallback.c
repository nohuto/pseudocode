/*
 * XREFs of _PnpCtxRegEnumKeyWithCallback
 * Callers:
 *     _CmDeviceClassesSubkeyCallback
 *     _CmDevicePanelEnumSubkeyCallback
 *     _CmEnumSubkeyCallback
 *     _CmGetMatchingCommonClassListWorker
 *     _CmGetMatchingDeviceListForSubkey
 *     _CmGetMatchingDevicePanelListWorker
 *     _CmGetMatchingFilteredDeviceInterfaceListWorker
 *     _PnpGetGenericObjectList
 *     DrvDbGetDriverPackageMappedProperty
 *     DrvDbGetObjectSubKeyCallback
 *     DrvDbGetObjectSubKeyList
 *     PiCreateDriverSwDevices
 *     PipHardwareConfigClearStartOverrides
 *     PipMigratePnpState
 * Callees:
 *     _RegRtlEnumKeyWithCallback
 */

__int64 __fastcall PnpCtxRegEnumKeyWithCallback(__int64 a1, void *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  _QWORD v6[3]; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v7[4]; // [rsp+38h] [rbp-20h] BYREF

  v4 = 0LL;
  if ( a1 )
  {
    v4 = *(_QWORD *)(a1 + 224);
  }
  v7[0] = v4;
  v7[1] = PnpCtxInternalEnumKeyCallback;
  v6[0] = a1;
  v6[1] = a3;
  v7[2] = v6;
  v6[2] = a4;
  return RegRtlEnumKeyWithCallback(a2, (__int64)a2, (__int64)v7);
}
