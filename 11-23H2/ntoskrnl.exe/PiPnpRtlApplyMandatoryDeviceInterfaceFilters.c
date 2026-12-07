/*
 * XREFs of PiPnpRtlApplyMandatoryDeviceInterfaceFilters
 * Callers:
 *     PiPnpRtlApplyMandatoryFilters
 * Callees:
 *     ExFreePoolWithTag
 *     PiPnpRtlApplyMandatoryDeviceFilters
 *     PnpGetObjectProperty
 */

__int64 __fastcall PiPnpRtlApplyMandatoryDeviceInterfaceFilters(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        struct _SECURITY_SUBJECT_CONTEXT *a4,
        BOOLEAN *a5)
{
  int ObjectProperty; // edi
  int v9; // [rsp+60h] [rbp-18h] BYREF
  int v10; // [rsp+64h] [rbp-14h] BYREF
  PVOID P; // [rsp+68h] [rbp-10h] BYREF

  P = 0LL;
  v9 = 0;
  ObjectProperty = PnpGetObjectProperty(
                     'GpnP',
                     0xC8uLL,
                     a2,
                     3u,
                     a3,
                     0LL,
                     (__int64)&DEVPKEY_Device_InstanceId,
                     &v9,
                     &P,
                     &v10,
                     0);
  if ( ObjectProperty >= 0 )
  {
    ObjectProperty = PiPnpRtlApplyMandatoryDeviceFilters(a1, (__int64)P, 0LL, a4, a5);
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 'GpnP');
  }
  return (unsigned int)ObjectProperty;
}
