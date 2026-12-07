/*
 * XREFs of HUBPDO_HandlePLDRRecovery
 * Callers:
 *     HUBPDO_EvtDevicePrepareHardware
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     HUBPDO_GetPortPath
 *     HUBPDO_InvokePortPLDRRecovery
 *     HUBREG_IsPortPLDRCapable
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath
 *     WPP_RECORDER_SF_DD
 */

char __fastcall HUBPDO_HandlePLDRRecovery(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rax
  __int64 v7; // r10
  unsigned int v8; // edx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r8
  __int64 v12; // r8
  int v14; // [rsp+28h] [rbp-D8h]
  char v15[4]; // [rsp+30h] [rbp-D0h]
  _WORD v16[2]; // [rsp+40h] [rbp-C0h] BYREF
  _WORD v17[2]; // [rsp+44h] [rbp-BCh] BYREF
  _RTL_FEATURE_USAGE_REPORT v18; // [rsp+48h] [rbp-B8h] BYREF
  _DWORD v19[4]; // [rsp+50h] [rbp-B0h] BYREF
  _EVENT_DATA_DESCRIPTOR v20; // [rsp+60h] [rbp-A0h] BYREF
  _RTL_FEATURE_USAGE_REPORT *v21; // [rsp+80h] [rbp-80h]
  __int64 v22; // [rsp+88h] [rbp-78h]
  _WORD *v23; // [rsp+90h] [rbp-70h]
  __int64 v24; // [rsp+98h] [rbp-68h]
  _WORD *v25; // [rsp+A0h] [rbp-60h]
  __int64 v26; // [rsp+A8h] [rbp-58h]
  _WORD *v27; // [rsp+B0h] [rbp-50h]
  __int64 v28; // [rsp+B8h] [rbp-48h]
  _WORD *v29; // [rsp+C0h] [rbp-40h]
  __int64 v30; // [rsp+C8h] [rbp-38h]
  _EVENT_DATA_DESCRIPTOR v31; // [rsp+D0h] [rbp-30h] BYREF
  _RTL_FEATURE_USAGE_REPORT *v32; // [rsp+F0h] [rbp-10h]
  __int64 v33; // [rsp+F8h] [rbp-8h]
  _WORD *v34; // [rsp+100h] [rbp+0h]
  __int64 v35; // [rsp+108h] [rbp+8h]
  _WORD *v36; // [rsp+110h] [rbp+10h]
  __int64 v37; // [rsp+118h] [rbp+18h]
  _DWORD *v38; // [rsp+120h] [rbp+20h]
  __int64 v39; // [rsp+128h] [rbp+28h]
  _WORD v40[8]; // [rsp+130h] [rbp+30h] BYREF

  HUBPDO_GetPortPath(a2, v40);
  v18 = (_RTL_FEATURE_USAGE_REPORT)Feature_PLDRRecovery__private_featureState;
  if ( (Feature_PLDRRecovery__private_featureState & 0x10) == 0 )
  {
    v18.FeatureId = Feature_PLDRRecovery__private_featureState | 1;
    wil_details_FeatureReporting_ReportUsageToService((__int64)&Feature_PLDRRecovery__private_descriptor, v18, 3);
    wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
      v18.FeatureId,
      3,
      (__int64)&Feature_PLDRRecovery__private_descriptor);
  }
  LOBYTE(v6) = HUBREG_IsPortPLDRCapable(*(_QWORD *)a3, *(_WORD *)(*(_QWORD *)(a3 + 8) + 200LL));
  if ( (_BYTE)v6 )
  {
    *(_BYTE *)(*(_QWORD *)(a3 + 8) + 1472LL) = 0;
    v7 = *(_QWORD *)(a3 + 8);
    LOWORD(v6) = *(_WORD *)(v7 + 1474);
    if ( (unsigned __int16)v6 < 2u )
    {
      if ( !(_WORD)v6 )
      {
        EtwActivityIdControl(3u, (LPGUID)(v7 + 1480));
        if ( (unsigned int)dword_1C006A1F8 > 4
          && (qword_1C006A208 & 0x400000000001LL) != 0
          && (qword_1C006A210 & 0x400000000001LL) == qword_1C006A210 )
        {
          v12 = *(_QWORD *)(a3 + 8);
          v21 = &v18;
          LOWORD(v19[0]) = *(_WORD *)(a3 + 1996);
          v18 = (_RTL_FEATURE_USAGE_REPORT)16779264LL;
          v23 = v19;
          v17[0] = *(_WORD *)(a3 + 1998);
          v22 = 8LL;
          v25 = v17;
          v27 = v16;
          v29 = v40;
          v24 = 2LL;
          v26 = 2LL;
          v16[0] = 6;
          v28 = 2LL;
          v30 = 12LL;
          tlgWriteTransfer_EtwWriteTransfer(
            (__int64)&dword_1C006A1F8,
            (unsigned __int8 *)dword_1C0065DD7,
            (const GUID *)(v12 + 1480),
            0LL,
            7u,
            &v20);
        }
      }
      ++*(_WORD *)(*(_QWORD *)(a3 + 8) + 1474LL);
      LOBYTE(v6) = HUBPDO_InvokePortPLDRRecovery(a1, a2);
    }
    else if ( !*(_BYTE *)(v7 + 1476) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v15 = *(unsigned __int16 *)(a3 + 1998);
        v14 = *(unsigned __int16 *)(a3 + 1996);
        WPP_RECORDER_SF_DD(
          *(PVOID *)(v7 + 1432),
          2u,
          5u,
          0x4Eu,
          &WPP_89394142541e3c268d3f106ce98d6cb5_Traceguids,
          v14,
          *(_DWORD *)v15);
      }
      v8 = dword_1C006A1F8;
      v9 = qword_1C006A210;
      if ( (unsigned int)dword_1C006A1F8 > 2
        && (qword_1C006A208 & 0x400000000001LL) != 0
        && (qword_1C006A210 & 0x400000000001LL) == qword_1C006A210 )
      {
        v10 = *(_QWORD *)(a3 + 8);
        v32 = &v18;
        v18 = (_RTL_FEATURE_USAGE_REPORT)16779264LL;
        v34 = v16;
        v33 = 8LL;
        v36 = v40;
        v16[0] = 6;
        v35 = 2LL;
        v37 = 12LL;
        v19[0] = *(unsigned __int16 *)(v10 + 1474);
        v38 = v19;
        v39 = 4LL;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_1C006A1F8,
          (unsigned __int8 *)dword_1C0065D0F,
          (const GUID *)(v10 + 1480),
          0LL,
          6u,
          &v31);
        v9 = qword_1C006A210;
        v8 = dword_1C006A1F8;
      }
      if ( v8 > 4 && (qword_1C006A208 & 0x400000000001LL) != 0 && (v9 & 0x400000000001LL) == v9 )
      {
        v11 = *(_QWORD *)(a3 + 8);
        v21 = &v18;
        v16[0] = *(_WORD *)(a3 + 1996);
        v18 = (_RTL_FEATURE_USAGE_REPORT)16779264LL;
        v23 = v16;
        v17[0] = *(_WORD *)(a3 + 1998);
        v25 = v17;
        v27 = v19;
        v29 = v40;
        v22 = 8LL;
        v24 = 2LL;
        v26 = 2LL;
        LOWORD(v19[0]) = 6;
        v28 = 2LL;
        v30 = 12LL;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_1C006A1F8,
          (unsigned __int8 *)dword_1C00655A9,
          (const GUID *)(v11 + 1480),
          0LL,
          7u,
          &v20);
      }
      *(_OWORD *)(*(_QWORD *)(a3 + 8) + 1480LL) = 0LL;
      v6 = *(_QWORD *)(a3 + 8);
      *(_BYTE *)(v6 + 1476) = 1;
    }
  }
  return v6;
}
