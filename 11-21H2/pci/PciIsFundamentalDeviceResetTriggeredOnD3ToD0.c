/*
 * XREFs of PciIsFundamentalDeviceResetTriggeredOnD3ToD0 @ 0x1C00472E4
 * Callers:
 *     PciAddDevice @ 0x1C0047BF0 (PciAddDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C0001F34 (WPP_RECORDER_SF_qd_ea_1C0001F34.c)
 *     __security_check_cookie @ 0x1C000DF60 (__security_check_cookie.c)
 *     memset @ 0x1C0010D00 (memset.c)
 *     WPP_RECORDER_SF_qddd @ 0x1C002A2F4 (WPP_RECORDER_SF_qddd_ea_1C002A2F4.c)
 *     PciSendIoctl @ 0x1C0049908 (PciSendIoctl.c)
 */

char __fastcall PciIsFundamentalDeviceResetTriggeredOnD3ToD0(_QWORD *a1)
{
  char v1; // bl
  __int64 v3; // rax
  _DEVICE_OBJECT *v4; // rcx
  __int64 v5; // rdx
  int v6; // esi
  __int64 v7; // r8
  __int64 v8; // r9
  int v10; // [rsp+20h] [rbp-E0h]
  _DWORD v11[48]; // [rsp+50h] [rbp-B0h] BYREF

  v1 = 0;
  v11[5] = 0;
  v3 = a1[13];
  if ( v3 && !*(_QWORD *)(v3 + 144) )
  {
    memset(v11, 0, sizeof(v11));
    v4 = (_DEVICE_OBJECT *)a1[33];
    *(GUID *)&v11[9] = GUID_DSD_ROOTPORT_RESET_PROPERTIES;
    v11[8] = 1214866753;
    strcpy((char *)&v11[14], "FundamentalDeviceResetTriggeredOnD3ToD0");
    v11[13] = 40;
    v6 = PciSendIoctl(v4, 0x32C038u, &v11[8], 0x9Bu, v11, 0x20u);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
    {
      WPP_RECORDER_SF_qd(a1[108], v5, v7, 0x19u, v10);
    }
    if ( v6 >= 0 )
    {
      if ( v11[0] == 1114596673 && v11[2] == 1 && !LOWORD(v11[3]) )
      {
        if ( v11[4] )
          return 1;
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
             && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
      {
        WPP_RECORDER_SF_qddd(a1[108], v11[0], v7, v8, v10);
      }
    }
  }
  return v1;
}
