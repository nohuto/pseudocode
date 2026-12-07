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
 *     WPP_RECORDER_SF_dqss
 *     WPP_RECORDER_SF_qqqss
 */

__int64 __fastcall ACPIBusAndFilterIrpQueryEjectRelations(ULONG_PTR a1, char a2, PVOID *a3)
{
  __int64 DeviceExtension; // rax
  _QWORD *v6; // rbx
  __int64 *v7; // rcx
  __int64 v8; // r8
  const char *v9; // rax
  const char *v10; // r10
  char *CorrespondingDock; // rax
  int v13; // edi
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
    v13 = ACPIDetectEjectDevices((__int64)v6, a3, (__int64)CorrespondingDock);
    if ( v13 < 0 )
    {
      v14 = v6[1];
      v15 = (const char *)&qword_1C00622D0;
      v16 = (const char *)&qword_1C00622D0;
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
        WPP_RECORDER_SF_dqss(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0x16u,
          0x11u,
          (LPGUID)&WPP_efe410a963c03a77fa130710cec25e42_Traceguids,
          v13,
          (char)v6,
          v15,
          v16);
      }
    }
    return (unsigned int)v13;
  }
  else
  {
    v8 = *(_QWORD *)(DeviceExtension + 8);
    v9 = (const char *)&qword_1C00622D0;
    v10 = (const char *)&qword_1C00622D0;
    if ( (v8 & 0x200000000000LL) != 0 )
    {
      v9 = (const char *)v6[76];
      if ( (v8 & 0x400000000000LL) != 0 )
      {
        v10 = (const char *)v6[77];
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qqqss(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        5u,
        0x10u,
        (LPGUID)&WPP_efe410a963c03a77fa130710cec25e42_Traceguids,
        a2,
        0,
        (char)v6,
        v9,
        v10);
    }
    return 3221225485LL;
  }
}
