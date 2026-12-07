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
 *     WPP_RECORDER_SF_dD
 */

__int64 __fastcall HUBPDO_UnregisterPortPLDRCapability(__int64 a1)
{
  unsigned int v2; // ebx
  char v3; // al
  char v4; // al
  char v5; // al
  char v7[4]; // [rsp+30h] [rbp-71h]
  char v8[4]; // [rsp+30h] [rbp-71h]
  char v9[4]; // [rsp+30h] [rbp-71h]
  char v10[4]; // [rsp+38h] [rbp-69h]
  char v11[4]; // [rsp+38h] [rbp-69h]
  char v12[4]; // [rsp+38h] [rbp-69h]
  _WORD v13[2]; // [rsp+48h] [rbp-59h] BYREF
  _WORD v14[2]; // [rsp+4Ch] [rbp-55h] BYREF
  __int16 v15; // [rsp+50h] [rbp-51h] BYREF
  _QWORD v16[2]; // [rsp+58h] [rbp-49h] BYREF
  _EVENT_DATA_DESCRIPTOR v17[2]; // [rsp+68h] [rbp-39h] BYREF
  _QWORD *v18; // [rsp+88h] [rbp-19h]
  __int64 v19; // [rsp+90h] [rbp-11h]
  __int16 *v20; // [rsp+98h] [rbp-9h]
  __int64 v21; // [rsp+A0h] [rbp-1h]
  _WORD *v22; // [rsp+A8h] [rbp+7h]
  __int64 v23; // [rsp+B0h] [rbp+Fh]
  __int16 *v24; // [rsp+B8h] [rbp+17h]
  __int64 v25; // [rsp+C0h] [rbp+1Fh]
  _WORD *v26; // [rsp+C8h] [rbp+27h]
  __int64 v27; // [rsp+D0h] [rbp+2Fh]
  _WORD v28[8]; // [rsp+D8h] [rbp+37h] BYREF

  HUBPDO_GetPortPath(*(_QWORD *)(a1 + 16), v28);
  v2 = 0;
  if ( HUBREG_IsPortPLDRCapable(*(_QWORD *)a1, *(_WORD *)(*(_QWORD *)(a1 + 8) + 200LL)) )
  {
    if ( (*(_DWORD *)(*(_QWORD *)a1 + 40LL) & 0x40000) != 0 && (*(_DWORD *)(a1 + 1640) & 0x20) != 0 )
    {
      if ( (unsigned int)HUBREG_SetPortPLDRCapabilityValue(*(_QWORD *)a1, *(_WORD *)(*(_QWORD *)(a1 + 8) + 200LL), 0) )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v10 = *(unsigned __int16 *)(a1 + 2006);
          *(_DWORD *)v7 = *(unsigned __int16 *)(a1 + 2004);
          WPP_RECORDER_SF_dD(
            *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
            2u,
            5u,
            0xBDu,
            &WPP_1dc337549dc53f1386c4060ffabeb26a_Traceguids,
            *(_DWORD *)v7,
            *(_DWORD *)v10);
        }
        if ( (unsigned int)dword_14006C1F8 > 2 )
        {
          if ( (qword_14006C208 & 0x400000000001LL) == 0
            || (v3 = 1, (qword_14006C210 & 0x400000000001LL) != qword_14006C210) )
          {
            v3 = 0;
          }
          if ( v3 )
          {
            v16[0] = 16779264LL;
            v18 = v16;
            v13[0] = *(_WORD *)(a1 + 2004);
            v19 = 8LL;
            v20 = v13;
            v14[0] = *(_WORD *)(a1 + 2006);
            v22 = v14;
            v15 = 6;
            v24 = &v15;
            v26 = v28;
            v21 = 2LL;
            v23 = 2LL;
            v25 = 2LL;
            v27 = 12LL;
            tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_14006C1F8, byte_1400676EE, 0LL, 0LL, 7u, v17);
          }
        }
        return (unsigned int)-1073741762;
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v11 = *(unsigned __int16 *)(a1 + 2006);
          *(_DWORD *)v8 = *(unsigned __int16 *)(a1 + 2004);
          WPP_RECORDER_SF_dD(
            *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
            4u,
            5u,
            0xBEu,
            &WPP_1dc337549dc53f1386c4060ffabeb26a_Traceguids,
            *(_DWORD *)v8,
            *(_DWORD *)v11);
        }
        if ( (unsigned int)dword_14006C1F8 > 4 )
        {
          if ( (qword_14006C208 & 0x400000000001LL) == 0
            || (v4 = 1, (qword_14006C210 & 0x400000000001LL) != qword_14006C210) )
          {
            v4 = 0;
          }
          if ( v4 )
          {
            v16[0] = 16779264LL;
            v18 = v16;
            v15 = *(_WORD *)(a1 + 2004);
            v19 = 8LL;
            v20 = &v15;
            v14[0] = *(_WORD *)(a1 + 2006);
            v22 = v14;
            v13[0] = 6;
            v24 = v13;
            v26 = v28;
            v21 = 2LL;
            v23 = 2LL;
            v25 = 2LL;
            v27 = 12LL;
            tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_14006C1F8, byte_140067543, 0LL, 0LL, 7u, v17);
          }
        }
      }
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v12 = *(unsigned __int16 *)(a1 + 2006);
        *(_DWORD *)v9 = *(unsigned __int16 *)(a1 + 2004);
        WPP_RECORDER_SF_dD(
          *(PVOID *)(*(_QWORD *)(a1 + 8) + 1432LL),
          2u,
          5u,
          0xBCu,
          &WPP_1dc337549dc53f1386c4060ffabeb26a_Traceguids,
          *(_DWORD *)v9,
          *(_DWORD *)v12);
      }
      if ( (unsigned int)dword_14006C1F8 > 2 )
      {
        if ( (qword_14006C208 & 0x400000000001LL) == 0
          || (v5 = 1, (qword_14006C210 & 0x400000000001LL) != qword_14006C210) )
        {
          v5 = 0;
        }
        if ( v5 )
        {
          v16[0] = 16779264LL;
          v18 = v16;
          v15 = *(_WORD *)(a1 + 2004);
          v19 = 8LL;
          v20 = &v15;
          v14[0] = *(_WORD *)(a1 + 2006);
          v22 = v14;
          v13[0] = 6;
          v24 = v13;
          v26 = v28;
          v21 = 2LL;
          v23 = 2LL;
          v25 = 2LL;
          v27 = 12LL;
          tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_14006C1F8, byte_140067C2F, 0LL, 0LL, 7u, v17);
        }
      }
      return (unsigned int)-1073741808;
    }
  }
  return v2;
}
