/*
 * XREFs of GetPdoRegistryParameter @ 0x1C0028850
 * Callers:
 *     QueryAllowIdleIrpInD3RegistryFlag @ 0x1C000A250 (QueryAllowIdleIrpInD3RegistryFlag.c)
 *     QuerySelectiveSuspendRegistryFlag @ 0x1C000A300 (QuerySelectiveSuspendRegistryFlag.c)
 *     QueryEndpointPriorities @ 0x1C000E814 (QueryEndpointPriorities.c)
 *     GetCapabilitiesFromRegistry @ 0x1C0026C80 (GetCapabilitiesFromRegistry.c)
 *     GetIdleTimeoutPeriodFromRegistry @ 0x1C0026D40 (GetIdleTimeoutPeriodFromRegistry.c)
 *     ParentFindOriginalConfiguration @ 0x1C0027898 (ParentFindOriginalConfiguration.c)
 *     InvokeDeviceClassCallback @ 0x1C0027FE0 (InvokeDeviceClassCallback.c)
 *     InstallExtPropDesc @ 0x1C0028240 (InstallExtPropDesc.c)
 *     ParentFindAltConfiguration @ 0x1C002BB88 (ParentFindAltConfiguration.c)
 *     IsMSOSCompatibleIDFlagSet @ 0x1C002D0D4 (IsMSOSCompatibleIDFlagSet.c)
 * Callees:
 *     memmove @ 0x1C0010340 (memmove.c)
 */

NTSTATUS __fastcall GetPdoRegistryParameter(
        _DEVICE_OBJECT *a1,
        const WCHAR *a2,
        void *a3,
        unsigned int a4,
        _DWORD *a5,
        _DWORD *a6,
        ULONG ResultLength)
{
  ULONG v10; // edx
  NTSTATUS result; // eax
  __int64 v12; // rcx
  _DWORD *Pool2; // rdi
  NTSTATUS v14; // eax
  int v15; // ebx
  unsigned int v16; // eax
  HANDLE DeviceRegKey; // [rsp+30h] [rbp-38h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-30h] BYREF

  DeviceRegKey = 0LL;
  if ( a5 )
    *a5 = 0;
  if ( a6 )
    *a6 = 0;
  v10 = 2;
  if ( !(_BYTE)ResultLength )
    v10 = 1;
  result = IoOpenDeviceRegistryKey(a1, v10, 0x1F0000u, &DeviceRegKey);
  if ( result >= 0 )
  {
    ResultLength = 0;
    DestinationString = 0LL;
    RtlInitUnicodeString(&DestinationString, a2);
    v12 = 256LL;
    if ( LODWORD(WPP_MAIN_CB.Dpc.SystemArgument1) == 1 )
      v12 = 64LL;
    Pool2 = (_DWORD *)ExAllocatePool2(v12, a4 + 12, 1130525525LL);
    if ( !Pool2 )
    {
      v15 = -1073741670;
      goto LABEL_24;
    }
    v14 = ZwQueryValueKey(DeviceRegKey, &DestinationString, KeyValuePartialInformation, Pool2, a4 + 12, &ResultLength);
    v15 = v14;
    if ( v14 == -2147483643 )
    {
      v15 = 0;
    }
    else if ( v14 < 0 )
    {
LABEL_22:
      ExFreePoolWithTag(Pool2, 0x43627355u);
LABEL_24:
      ZwClose(DeviceRegKey);
      return v15;
    }
    if ( a3 )
    {
      v16 = Pool2[2];
      if ( a4 < v16 )
        v16 = a4;
      memmove(a3, Pool2 + 3, v16);
    }
    if ( a5 )
      *a5 = Pool2[1];
    if ( a6 )
      *a6 = Pool2[2];
    goto LABEL_22;
  }
  return result;
}
