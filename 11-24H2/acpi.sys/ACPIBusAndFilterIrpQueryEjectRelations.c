/*
 * XREFs of ACPIBusAndFilterIrpQueryEjectRelations
 * Callers:
 *     ACPIBusIrpQueryDeviceRelations
 *     ACPIFilterIrpQueryDeviceRelations
 * Callees:
 *     ACPIDetectEjectDevices
 *     ACPIDockFindCorrespondingDock
 *     ACPIDockIsDockDevice
 *     ACPIInternalGetDeviceExtension
 *     WPP_RECORDER_SF_Lqss
 *     WPP_RECORDER_SF_qqqss
 */

__int64 __fastcall ACPIBusAndFilterIrpQueryEjectRelations(ULONG_PTR a1, char a2, unsigned int **a3)
{
  __int64 DeviceExtension; // rax
  _QWORD *v6; // rbx
  __int64 *v7; // rcx
  char *CorrespondingDock; // rax
  int v9; // edi
  __int64 v11; // r8
  const char *v12; // rax
  const char *v13; // r10
  __int64 v14; // rdx
  const char *v15; // rax
  const char *v16; // r8

  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  v6 = (_QWORD *)DeviceExtension;
  v7 = *(__int64 **)(DeviceExtension + 760);
  if ( v7 )
  {
    if ( ACPIDockIsDockDevice(v7) )
    {
      CorrespondingDock = ACPIDockFindCorrespondingDock((__int64)v6);
    }
    else
    {
      CorrespondingDock = 0LL;
    }
    v9 = ACPIDetectEjectDevices((__int64)v6, a3, (__int64)CorrespondingDock);
    if ( v9 < 0 )
    {
      v14 = v6[1];
      v15 = byte_1400753D8;
      v16 = byte_1400753D8;
      if ( (v14 & 0x200000000000LL) != 0 )
      {
        v15 = (const char *)v6[76];
        if ( (v14 & 0x400000000000LL) != 0 )
        {
          v16 = (const char *)v6[77];
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_Lqss(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0x16u,
          0x11u,
          (LPGUID)&WPP_8cdc3461262e3bc90d1da38d947f0571_Traceguids,
          v9,
          (char)v6,
          v15,
          v16);
      }
    }
    return (unsigned int)v9;
  }
  else
  {
    v11 = *(_QWORD *)(DeviceExtension + 8);
    v12 = byte_1400753D8;
    v13 = byte_1400753D8;
    if ( (v11 & 0x200000000000LL) != 0 )
    {
      v12 = (const char *)v6[76];
      if ( (v11 & 0x400000000000LL) != 0 )
      {
        v13 = (const char *)v6[77];
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qqqss(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        5u,
        0x10u,
        (LPGUID)&WPP_8cdc3461262e3bc90d1da38d947f0571_Traceguids,
        a2,
        0,
        (char)v6,
        v12,
        v13);
    }
    return 3221225485LL;
  }
}
