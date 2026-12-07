/*
 * XREFs of NdisOpenConfiguration
 * Callers:
 *     ?ndisNDKHandleWmiChangeRequest@@YAJPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?ndisWmiChangeSingleInstance@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_GUID@@QEAUtagWNODE_SINGLE_INSTANCE@@@Z
 *     NdisOpenConfigurationEx
 * Callees:
 *     ?ndisLWMOpenConfigurationKey@@YAJAEBU_GUID@@AEAVKRegKey@@@Z
 *     NdisConvertNtStatusToNdisStatus
 *     ndisWdfOpenConfigurationKey
 *     WPP_RECORDER_SF_q
 */

void __stdcall NdisOpenConfiguration(
        PNDIS_STATUS Status,
        PNDIS_HANDLE ConfigurationHandle,
        NDIS_HANDLE WrapperConfigurationContext)
{
  HANDLE *Pool2; // rax
  HANDLE *v7; // rbx
  HANDLE *v8; // r14
  bool v9; // zf
  __int64 v10; // rcx
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  HANDLE v15; // rcx
  int v16; // eax
  HANDLE Handle; // [rsp+50h] [rbp+8h] BYREF

  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      8u,
      0x15u,
      (LPGUID)&WPP_78fc2fada0c137ca2e9d99d042b3d7f2_Traceguids,
      WrapperConfigurationContext);
  }
  Pool2 = (HANDLE *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'hcDN');
  v7 = Pool2;
  if ( Pool2 )
  {
    *Status = 0;
    v8 = Pool2 + 4;
    Pool2[4] = 0LL;
    Pool2[3] = 0LL;
    v9 = *(_BYTE *)WrapperConfigurationContext == 10;
    *(_DWORD *)Pool2 = 2621707;
    Pool2[2] = WrapperConfigurationContext;
    if ( v9 )
    {
      v10 = *((_QWORD *)WrapperConfigurationContext + 1);
      Pool2[1] = (HANDLE)v10;
      if ( v10 )
      {
        v11 = *(_DWORD *)(v10 + 120);
        if ( (v11 & 0x100) != 0 )
        {
          Handle = 0LL;
          v13 = ndisLWMOpenConfigurationKey((const struct _GUID *)(v10 + 4008), (KRegKey *)&Handle);
          v14 = NdisConvertNtStatusToNdisStatus(v13);
          *Status = v14;
          if ( v14 )
          {
            v15 = Handle;
          }
          else
          {
            v15 = 0LL;
            *v8 = Handle;
          }
          if ( v15 )
          {
            ZwClose(v15);
          }
        }
        else
        {
          if ( (v11 & 0x80u) != 0 )
          {
            v16 = ndisWdfOpenConfigurationKey(v10, v8);
            v12 = NdisConvertNtStatusToNdisStatus(v16);
          }
          else
          {
            v12 = IoOpenDeviceRegistryKey(*(PDEVICE_OBJECT *)(v10 + 3832), 2u, 0xC2000000, v8);
          }
          *Status = v12;
        }
      }
    }
    else if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        8u,
        0x16u,
        (LPGUID)&WPP_78fc2fada0c137ca2e9d99d042b3d7f2_Traceguids,
        WrapperConfigurationContext);
    }
    if ( *Status < 0 )
    {
      ExFreePoolWithTag(v7, 0);
    }
    else
    {
      *ConfigurationHandle = v7;
    }
  }
  else
  {
    *Status = -1073741670;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      8u,
      0x17u,
      (LPGUID)&WPP_78fc2fada0c137ca2e9d99d042b3d7f2_Traceguids,
      WrapperConfigurationContext);
  }
}
