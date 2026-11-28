/*
 * XREFs of PciIsFundamentalDeviceResetTriggeredOnD3ToD0 @ 0x1C007D358
 * Callers:
 *     PciAddDevice @ 0x1C004AF90 (PciAddDevice.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000D650 (__security_check_cookie.c)
 *     memset @ 0x1C000E580 (memset.c)
 *     WPP_RECORDER_SF_qD @ 0x1C0016A1C (WPP_RECORDER_SF_qD.c)
 *     WPP_RECORDER_SF_qddd @ 0x1C002E740 (WPP_RECORDER_SF_qddd_ea_1C002E740.c)
 *     PciSendIoctl @ 0x1C004C8FC (PciSendIoctl.c)
 */

char __fastcall PciIsFundamentalDeviceResetTriggeredOnD3ToD0(_QWORD *a1)
{
  char v1; // bl
  __int64 v3; // rax
  _DEVICE_OBJECT *v4; // rcx
  int v5; // esi
  __int64 v6; // r8
  __int64 v7; // r9
  int v9; // [rsp+20h] [rbp-E0h]
  _DWORD v10[48]; // [rsp+50h] [rbp-B0h] BYREF

  v1 = 0;
  v10[5] = 0;
  v3 = a1[13];
  if ( v3 && !*(_QWORD *)(v3 + 144) )
  {
    memset(v10, 0, sizeof(v10));
    v4 = (_DEVICE_OBJECT *)a1[33];
    *(GUID *)&v10[9] = GUID_DSD_ROOTPORT_RESET_PROPERTIES;
    v10[8] = 1214866753;
    strcpy((char *)&v10[14], "FundamentalDeviceResetTriggeredOnD3ToD0");
    v10[13] = 40;
    v5 = PciSendIoctl(v4, 0x32C038u, &v10[8], 0x9Bu, v10, 0x20u);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
    {
      WPP_RECORDER_SF_qD(a1[108], 4u, 5u, 0x19u, (__int64)&WPP_c8fda1e42e1b3892a9fa14c64d19beb2_Traceguids, a1, v5);
    }
    if ( v5 >= 0 )
    {
      if ( v10[0] == 1114596673 && v10[2] == 1 && !LOWORD(v10[3]) )
      {
        if ( v10[4] )
          return 1;
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
             && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
      {
        WPP_RECORDER_SF_qddd(a1[108], v10[0], v6, v7, v9);
      }
    }
  }
  return v1;
}
