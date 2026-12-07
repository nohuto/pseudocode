/*
 * XREFs of PiDcUpdateDeviceContainerMembership
 * Callers:
 *     PipProcessStartPhase3
 *     PiProcessNewDeviceNode
 * Callees:
 *     __security_check_cookie
 *     _CmAddDeviceToContainer
 *     _CmGetDeviceContainerIdFromBase
 *     _CmGetDeviceRegProp
 *     _CmRemoveDeviceFromContainer
 *     _CmSetDeviceRegProp
 *     _wcsicmp
 *     PiDcContainerRequiresConfiguration
 *     PiDcResetChildDeviceContainers
 *     PiPnpRtlBeginOperation
 *     PiPnpRtlEndOperation
 *     wcscmp
 */

__int64 __fastcall PiDcUpdateDeviceContainerMembership(const wchar_t *a1, void *a2, wchar_t *a3)
{
  int DeviceContainerIdFromBase; // ebx
  int DeviceRegProp; // eax
  __int64 v8; // rax
  _BYTE v10[4]; // [rsp+40h] [rbp-C0h] BYREF
  int v11; // [rsp+44h] [rbp-BCh] BYREF
  int v12; // [rsp+48h] [rbp-B8h] BYREF
  PVOID P; // [rsp+50h] [rbp-B0h] BYREF
  wchar_t Str2[40]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR v15[40]; // [rsp+B0h] [rbp-50h] BYREF
  wchar_t v16[40]; // [rsp+100h] [rbp+0h] BYREF

  v10[0] = 0;
  P = 0LL;
  v12 = 0;
  v11 = 0;
  DeviceContainerIdFromBase = PiPnpRtlBeginOperation((__int64 **)&P);
  if ( DeviceContainerIdFromBase >= 0 )
  {
    v11 = 78;
    DeviceRegProp = CmGetDeviceRegProp(*(size_t *)&PiPnpRtlCtx, a1, a2, 37, &v12, Str2, &v11, 0);
    DeviceContainerIdFromBase = DeviceRegProp;
    if ( DeviceRegProp < 0 )
    {
      if ( DeviceRegProp != -1073741275 )
      {
        goto LABEL_12;
      }
    }
    else if ( wcsicmp(a3, Str2) )
    {
      DeviceContainerIdFromBase = CmGetDeviceContainerIdFromBase(*(__int64 *)&PiPnpRtlCtx, a1, Str2, v15);
      if ( DeviceContainerIdFromBase < 0 )
      {
        goto LABEL_12;
      }
      DeviceContainerIdFromBase = CmRemoveDeviceFromContainer(*(__int64 *)&PiPnpRtlCtx, v15, Str2, a1);
      if ( DeviceContainerIdFromBase < 0 )
      {
        goto LABEL_12;
      }
      PiDcResetChildDeviceContainers((__int64)a1, v15);
    }
    DeviceContainerIdFromBase = CmGetDeviceContainerIdFromBase(*(__int64 *)&PiPnpRtlCtx, a1, a3, v16);
    if ( DeviceContainerIdFromBase >= 0 )
    {
      v8 = -1LL;
      do
      {
        ++v8;
      }
      while ( a3[v8] );
      DeviceContainerIdFromBase = CmSetDeviceRegProp(
                                    *(__int64 *)&PiPnpRtlCtx,
                                    a1,
                                    a2,
                                    0x25u,
                                    1u,
                                    a3,
                                    2 * (int)v8 + 2,
                                    0);
      if ( DeviceContainerIdFromBase >= 0 )
      {
        if ( wcscmp(L"{00000000-0000-0000-0000-000000000000}", a3) )
        {
          DeviceContainerIdFromBase = CmAddDeviceToContainer(*(__int64 *)&PiPnpRtlCtx, v16, a3, a1, v10);
          if ( DeviceContainerIdFromBase >= 0 && !v10[0] )
          {
            PiDcContainerRequiresConfiguration(v16);
          }
        }
      }
    }
  }
LABEL_12:
  if ( P )
  {
    PiPnpRtlEndOperation((PVOID **)P);
  }
  return (unsigned int)DeviceContainerIdFromBase;
}
