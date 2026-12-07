/*
 * XREFs of ACPIMatchHardwareAddress
 * Callers:
 *     ACPIDetectCouldExtensionBeInRelation
 * Callees:
 *     __security_check_cookie
 *     ACPIInternalGetDeviceCapabilities
 *     ACPIInternalQueryExtendedAddress
 *     memset
 *     WPP_RECORDER_SF_IqL
 *     WPP_RECORDER_SF_IqLL
 */

__int64 __fastcall ACPIMatchHardwareAddress(_DEVICE_OBJECT *a1, __int64 a2, _BYTE *a3)
{
  __int64 v6; // rdx
  int DeviceCapabilities; // ebp
  __int64 v8; // r8
  __int64 v9; // r9
  int v11; // [rsp+20h] [rbp-A8h]
  __int64 v12; // [rsp+50h] [rbp-78h] BYREF
  _DWORD v13[16]; // [rsp+60h] [rbp-68h] BYREF

  v12 = 0LL;
  memset(v13, 0, sizeof(v13));
  *a3 = 0;
  DeviceCapabilities = ACPIInternalGetDeviceCapabilities(a1, v13);
  if ( DeviceCapabilities >= 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_IqL(WPP_GLOBAL_Control->AutoLogContext, v6, v8, v9, v11);
    }
    v12 = v13[2];
    if ( (_DWORD)a2 == v13[2] )
    {
      *a3 = 1;
      if ( (int)ACPIInternalQueryExtendedAddress(a1, (__int64)&v12) >= 0 && a2 != v12 )
      {
        *a3 = 0;
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_IqLL(WPP_GLOBAL_Control->AutoLogContext, v6, v8, v9, v11);
  }
  return (unsigned int)DeviceCapabilities;
}
