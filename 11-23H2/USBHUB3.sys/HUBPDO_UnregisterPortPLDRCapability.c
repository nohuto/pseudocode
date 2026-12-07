/*
 * XREFs of HUBPDO_UnregisterPortPLDRCapability
 * Callers:
 *     HUBPDO_EvtDeviceWdmIrpPreprocess
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     HUBPDO_GetPortPath
 *     HUBREG_IsPortPLDRCapable
 *     HUBREG_SetPortPLDRCapabilityValue
 *     WPP_RECORDER_SF_DD
 */

__int64 __fastcall HUBPDO_UnregisterPortPLDRCapability(__int64 a1)
{
  unsigned int v2; // edi
  int v4; // [rsp+30h] [rbp-71h]
  int v5; // [rsp+30h] [rbp-71h]
  int v6; // [rsp+30h] [rbp-71h]
  char v7[4]; // [rsp+38h] [rbp-69h]
  char v8[4]; // [rsp+38h] [rbp-69h]
  char v9[4]; // [rsp+38h] [rbp-69h]
  _WORD v10[2]; // [rsp+48h] [rbp-59h] BYREF
  _WORD v11[2]; // [rsp+4Ch] [rbp-55h] BYREF
  __int16 v12; // [rsp+50h] [rbp-51h] BYREF
  _QWORD v13[2]; // [rsp+58h] [rbp-49h] BYREF
  _EVENT_DATA_DESCRIPTOR v14; // [rsp+68h] [rbp-39h] BYREF
  _QWORD *v15; // [rsp+88h] [rbp-19h]
  __int64 v16; // [rsp+90h] [rbp-11h]
  __int16 *v17; // [rsp+98h] [rbp-9h]
  __int64 v18; // [rsp+A0h] [rbp-1h]
  _WORD *v19; // [rsp+A8h] [rbp+7h]
  __int64 v20; // [rsp+B0h] [rbp+Fh]
  __int16 *v21; // [rsp+B8h] [rbp+17h]
  __int64 v22; // [rsp+C0h] [rbp+1Fh]
  _WORD *v23; // [rsp+C8h] [rbp+27h]
  __int64 v24; // [rsp+D0h] [rbp+2Fh]
  _WORD v25[8]; // [rsp+D8h] [rbp+37h] BYREF

  HUBPDO_GetPortPath(*(_QWORD *)(a1 + 16), v25);
  v2 = 0;
  if ( HUBREG_IsPortPLDRCapable(*(_QWORD *)a1, *(_WORD *)(*(_QWORD *)(a1 + 8) + 200LL)) )
  {
    if ( (*(_DWORD *)(*(_QWORD *)a1 + 40LL) & 0x40000) != 0 && (*(_DWORD *)(a1 + 1632) & 0x20) != 0 )
    {
      if ( (unsigned int)HUBREG_SetPortPLDRCapabilityValue(*(_QWORD *)a1, *(_WORD *)(*(_QWORD *)(a1 + 8) + 200LL), 0) )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v7 = *(unsigned __int16 *)(a1 + 1998);
          v4 = *(unsigned __int16 *)(a1 + 1996);
          WPP_RECORDER_SF_DD(
            *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
            2u,
            5u,
            0xBBu,
            &WPP_89394142541e3c268d3f106ce98d6cb5_Traceguids,
            v4,
            *(_DWORD *)v7);
        }
        if ( (unsigned int)dword_1C006A1F8 > 2
          && (qword_1C006A208 & 0x400000000001LL) != 0
          && (qword_1C006A210 & 0x400000000001LL) == qword_1C006A210 )
        {
          v13[0] = 16779264LL;
          v15 = v13;
          v10[0] = *(_WORD *)(a1 + 1996);
          v16 = 8LL;
          v17 = v10;
          v11[0] = *(_WORD *)(a1 + 1998);
          v19 = v11;
          v12 = 6;
          v21 = &v12;
          v23 = v25;
          v18 = 2LL;
          v20 = 2LL;
          v22 = 2LL;
          v24 = 12LL;
          tlgWriteTransfer_EtwWriteTransfer(
            (__int64)&dword_1C006A1F8,
            (unsigned __int8 *)dword_1C0065848,
            0LL,
            0LL,
            7u,
            &v14);
        }
        return (unsigned int)-1073741762;
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v8 = *(unsigned __int16 *)(a1 + 1998);
          v5 = *(unsigned __int16 *)(a1 + 1996);
          WPP_RECORDER_SF_DD(
            *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
            4u,
            5u,
            0xBCu,
            &WPP_89394142541e3c268d3f106ce98d6cb5_Traceguids,
            v5,
            *(_DWORD *)v8);
        }
        if ( (unsigned int)dword_1C006A1F8 > 4
          && (qword_1C006A208 & 0x400000000001LL) != 0
          && (qword_1C006A210 & 0x400000000001LL) == qword_1C006A210 )
        {
          v13[0] = 16779264LL;
          v15 = v13;
          v12 = *(_WORD *)(a1 + 1996);
          v16 = 8LL;
          v17 = &v12;
          v11[0] = *(_WORD *)(a1 + 1998);
          v19 = v11;
          v10[0] = 6;
          v21 = v10;
          v23 = v25;
          v18 = 2LL;
          v20 = 2LL;
          v22 = 2LL;
          v24 = 12LL;
          tlgWriteTransfer_EtwWriteTransfer(
            (__int64)&dword_1C006A1F8,
            (unsigned __int8 *)dword_1C0065543,
            0LL,
            0LL,
            7u,
            &v14);
        }
      }
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v9 = *(unsigned __int16 *)(a1 + 1998);
        v6 = *(unsigned __int16 *)(a1 + 1996);
        WPP_RECORDER_SF_DD(
          *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
          2u,
          5u,
          0xBAu,
          &WPP_89394142541e3c268d3f106ce98d6cb5_Traceguids,
          v6,
          *(_DWORD *)v9);
      }
      if ( (unsigned int)dword_1C006A1F8 > 2
        && (qword_1C006A208 & 0x400000000001LL) != 0
        && (qword_1C006A210 & 0x400000000001LL) == qword_1C006A210 )
      {
        v13[0] = 16779264LL;
        v15 = v13;
        v12 = *(_WORD *)(a1 + 1996);
        v16 = 8LL;
        v17 = &v12;
        v11[0] = *(_WORD *)(a1 + 1998);
        v19 = v11;
        v10[0] = 6;
        v21 = v10;
        v23 = v25;
        v18 = 2LL;
        v20 = 2LL;
        v22 = 2LL;
        v24 = 12LL;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_1C006A1F8,
          (unsigned __int8 *)dword_1C0065BC8,
          0LL,
          0LL,
          7u,
          &v14);
      }
      return (unsigned int)-1073741808;
    }
  }
  return v2;
}
