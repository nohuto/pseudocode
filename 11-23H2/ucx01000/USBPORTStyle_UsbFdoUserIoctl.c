/*
 * XREFs of USBPORTStyle_UsbFdoUserIoctl @ 0x1C001F588
 * Callers:
 *     _UcxIoDeviceControl @ 0x1C0012890 (_UcxIoDeviceControl.c)
 * Callees:
 *     USBPORTStyle_UserGetRootHubName @ 0x1C000ADA0 (USBPORTStyle_UserGetRootHubName.c)
 *     USBPORTStyle_UserGetControllerKey @ 0x1C000B19C (USBPORTStyle_UserGetControllerKey.c)
 *     WPP_RECORDER_SF_d @ 0x1C00143FC (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_dd @ 0x1C0017380 (WPP_RECORDER_SF_dd.c)
 *     USBPORTStyle_MapPowerStateInformation @ 0x1C001F220 (USBPORTStyle_MapPowerStateInformation.c)
 *     USBPORTStyle_UserGetBusStatistics0 @ 0x1C001FA54 (USBPORTStyle_UserGetBusStatistics0.c)
 *     UsbUserIoctl_CheckAndSetParamLength @ 0x1C001FCB0 (UsbUserIoctl_CheckAndSetParamLength.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall USBPORTStyle_UsbFdoUserIoctl(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned int *a5)
{
  __int64 v9; // rdi
  unsigned int v10; // r14d
  int v11; // eax
  int v12; // edx
  unsigned int *v13; // rbx
  __int64 v14; // rax
  unsigned int *v15; // r12
  unsigned int v16; // eax
  int v17; // esi
  unsigned int v18; // eax
  unsigned int v19; // eax
  unsigned int v20; // eax
  unsigned int v21; // eax
  unsigned int v22; // eax
  unsigned int v23; // eax
  unsigned int *v24; // rax
  __int64 v25; // rax
  unsigned int v26; // ecx
  unsigned int *v27; // rdx
  unsigned int *v28; // rax
  unsigned int v29; // eax
  unsigned int v30; // eax
  unsigned int v31; // eax
  unsigned int v32; // eax
  __int64 v33; // rdx
  unsigned int v34; // ecx
  unsigned int *v36; // [rsp+80h] [rbp+18h] BYREF

  v36 = 0LL;
  v9 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                     WdfDriverGlobals,
                     a1,
                     off_1C002A848)
                 + 8);
  if ( a4 != a3 )
    return (unsigned int)-1073741811;
  v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, unsigned int **, _QWORD))(WdfFunctions_01015
                                                                                                  + 2160))(
          WdfDriverGlobals,
          a2,
          16LL,
          &v36,
          0LL);
  v10 = v11;
  if ( v11 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v12) = 2;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->DeviceExtension,
        v12,
        5,
        14,
        (__int64)&WPP_f4e80384c62a328ce6d2fbb541f7a1fb_Traceguids,
        v11);
    }
    return (unsigned int)-1073741789;
  }
  v13 = v36;
  v14 = v36[2];
  v36[3] = 16;
  v15 = a5;
  v13[1] = 0;
  *v15 = 16;
  if ( v14 != a3 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_dd(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        5u,
        0xFu,
        (__int64)&WPP_f4e80384c62a328ce6d2fbb541f7a1fb_Traceguids,
        v14,
        a3);
    v13[1] = 4;
    return v10;
  }
  v16 = *v13;
  v17 = 8;
  if ( *v13 <= 8 )
  {
    if ( v16 == 8 )
    {
      if ( !(unsigned __int8)UsbUserIoctl_CheckAndSetParamLength(v13, 16LL) )
        return v10;
      v28 = v36;
      v36[4] = 4;
      v28[5] = 1536;
      v28[6] = 4;
      *((_WORD *)v28 + 14) = 0;
      v13[3] = 32;
      goto LABEL_61;
    }
    v18 = v16 - 1;
    if ( v18 )
    {
      v19 = v18 - 1;
      if ( !v19 )
      {
        if ( !(unsigned __int8)UsbUserIoctl_CheckAndSetParamLength(v13, 6LL) )
          return v10;
        USBPORTStyle_UserGetControllerKey(a1, (__int64)v13, v36 + 4, a3 - 16);
        goto LABEL_61;
      }
      v20 = v19 - 1;
      if ( !v20 )
      {
        if ( !(unsigned __int8)UsbUserIoctl_CheckAndSetParamLength(v13, 24LL) )
          return v10;
        v26 = v36[8];
        if ( v26 <= 0x10000 )
        {
          if ( v26 + 36 <= v13[2] )
          {
            v13[1] = 6;
            v13[3] = v26 + 40;
          }
          else
          {
            v13[1] = 7;
          }
        }
        else
        {
          v13[1] = 5;
        }
        goto LABEL_61;
      }
      v21 = v20 - 1;
      if ( !v21 )
      {
        if ( !(unsigned __int8)UsbUserIoctl_CheckAndSetParamLength(v13, 34LL) )
          return v10;
        v25 = *(_QWORD *)(v9 + 344);
        if ( *(_BYTE *)(v25 + 376) )
          USBPORTStyle_MapPowerStateInformation((__int64)(v36 + 4), v9 + 352, v25 + 264, *(_DWORD *)(v25 + 392));
        else
          v13[1] = 9;
        v13[3] = 50;
        goto LABEL_61;
      }
      v22 = v21 - 1;
      if ( !v22 )
      {
        if ( !(unsigned __int8)UsbUserIoctl_CheckAndSetParamLength(v13, 44LL) )
          return v10;
        v24 = v36;
        *((_OWORD *)v36 + 1) = 0LL;
        *((_OWORD *)v24 + 2) = 0LL;
        *((_QWORD *)v24 + 6) = 0LL;
        *(_QWORD *)(v24 + 13) = 0LL;
        v24[14] = 0;
        v24[4] = 0;
        v24[5] = 448000;
        v24[6] = 14336000;
        *(_QWORD *)(v24 + 7) = 2867200LL;
        *(_QWORD *)(v24 + 9) = 0LL;
        *(_QWORD *)(v24 + 11) = 0LL;
        v13[3] = 60;
        goto LABEL_61;
      }
      v23 = v22 - 1;
      if ( !v23 )
      {
        if ( !(unsigned __int8)UsbUserIoctl_CheckAndSetParamLength(v13, 56LL) )
          return v10;
        USBPORTStyle_UserGetBusStatistics0(v9, v13, v36 + 4);
        goto LABEL_61;
      }
      if ( v23 == 1 )
      {
        if ( !(unsigned __int8)UsbUserIoctl_CheckAndSetParamLength(v13, 6LL) )
          return v10;
        USBPORTStyle_UserGetRootHubName(*(_QWORD *)(v9 + 344), (__int64)v13, v36 + 4, a3 - 16);
        goto LABEL_61;
      }
      goto LABEL_52;
    }
    if ( !(unsigned __int8)UsbUserIoctl_CheckAndSetParamLength(v13, 24LL) )
      return v10;
    v27 = v36;
    if ( !*(_QWORD *)(v9 + 272) || !*(_QWORD *)(v9 + 280) || !*(_QWORD *)(v9 + 288) )
      v17 = 0;
    v36[9] = v17;
    v27[7] = *(_DWORD *)(*(_QWORD *)(v9 + 344) + 208LL);
    v27[4] = *(_DWORD *)(v9 + 124);
    v27[5] = *(_DWORD *)(v9 + 128);
    v27[6] = *(unsigned __int16 *)(v9 + 132);
    v27[8] = *(_DWORD *)(v9 + 1144);
LABEL_60:
    v13[1] = 0;
    goto LABEL_61;
  }
  v29 = v16 - 10;
  if ( !v29 )
  {
    if ( !(unsigned __int8)UsbUserIoctl_CheckAndSetParamLength(v13, 4LL) )
      return v10;
    goto LABEL_60;
  }
  v30 = v29 - 268435447;
  if ( !v30 )
  {
    if ( !(unsigned __int8)UsbUserIoctl_CheckAndSetParamLength(v13, 32LL) )
      return v10;
    v13[1] = 4;
    goto LABEL_61;
  }
  v31 = v30 - 0x10000000;
  if ( !v31 )
  {
    v33 = 4LL;
    goto LABEL_54;
  }
  v32 = v31 - 4;
  if ( !v32 || v32 - 1 < 2 )
  {
    v33 = 6LL;
LABEL_54:
    if ( !(unsigned __int8)UsbUserIoctl_CheckAndSetParamLength(v13, v33) )
      return v10;
    v13[1] = 3;
    goto LABEL_61;
  }
LABEL_52:
  v13[1] = 2;
LABEL_61:
  v34 = v13[2];
  if ( v34 > v13[3] )
    v34 = v13[3];
  *v15 = v34;
  return v10;
}
