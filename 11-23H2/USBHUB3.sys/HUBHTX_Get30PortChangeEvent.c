/*
 * XREFs of HUBHTX_Get30PortChangeEvent
 * Callers:
 *     HUBPSM30_AcquiringPortReferenceAndGettingPortEvent
 *     HUBPSM30_EnablingInterruptsAndGettingPortEvent
 *     HUBPSM30_EnablingInterruptsAndGettingPortEventInNoChange
 * Callees:
 *     _guard_dispatch_icall_nop
 *     HUBMISC_VerifierDbgBreak
 *     HUBREG_UpdateSqmHubOvercurrentDetected
 *     McTemplateK0pq_EtwWriteTransfer
 *     McTemplateK0qhhhqhhh_EtwWriteTransfer
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_DD
 *     WPP_RECORDER_SF_dDDD
 *     WPP_RECORDER_SF_qd
 */

__int64 __fastcall HUBHTX_Get30PortChangeEvent(__int64 a1)
{
  _QWORD *v1; // r14
  _WORD *v2; // rax
  unsigned int v3; // ebp
  unsigned int v4; // ebx
  int v5; // edi
  int v6; // esi
  __int16 v7; // r15
  __int16 v8; // r13
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdx
  USHORT v13; // r9
  __int64 v14; // rdx
  USHORT v15; // r9
  __int64 v16; // rax
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // rdx
  USHORT v20; // r9
  unsigned int v21; // ecx
  USHORT v23; // r9
  int v24; // eax
  UCHAR v25; // dl
  unsigned int v26; // r8d
  __int64 v27; // rcx
  LPGUID MessageGuid; // [rsp+20h] [rbp-98h]
  char v29[8]; // [rsp+28h] [rbp-90h]
  __int64 v30; // [rsp+30h] [rbp-88h]
  __int64 v31; // [rsp+38h] [rbp-80h]
  __int64 v32; // [rsp+40h] [rbp-78h]
  __int16 v33; // [rsp+C0h] [rbp+8h]
  char v34; // [rsp+C8h] [rbp+10h]
  char v35; // [rsp+D0h] [rbp+18h]

  v1 = (_QWORD *)a1;
  _InterlockedAnd((volatile signed __int32 *)(a1 + 1336), 0xFFFFFF7F);
  if ( *(_BYTE *)(a1 + 1457) )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, __int64, const char *))(WdfFunctions_01015 + 3512))(
      WdfDriverGlobals,
      *(_QWORD *)(*(_QWORD *)a1 + 16LL),
      0LL,
      3893LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\hub\\src\\hubxfer.c");
    *((_BYTE *)v1 + 1457) = 0;
  }
  v2 = (_WORD *)v1[166];
  v3 = 3061;
  v4 = *((unsigned __int16 *)v1 + 92);
  v5 = *((unsigned __int16 *)v1 + 96);
  v6 = *((unsigned __int16 *)v1 + 97);
  *((_WORD *)v1 + 96) = v4;
  if ( v2 )
  {
    v7 = v2[998];
    v8 = v2[999];
    v33 = v2[1000];
    v35 = v7;
    v34 = v8;
  }
  else
  {
    LOBYTE(v7) = 0;
    v35 = 0;
    LOBYTE(v8) = 0;
    v34 = 0;
    LOBYTE(v33) = 0;
  }
  if ( (v4 & 8) != 0 )
  {
    HUBREG_UpdateSqmHubOvercurrentDetected(*v1);
    v11 = *v1;
    *((_DWORD *)v1 + 356) = 4;
    v3 = 3065;
    if ( _bittest((const signed __int32 *)(v11 + 2592), 9u) )
    {
      HUBMISC_VerifierDbgBreak("HubHwVerifierPortOverCurrent", (__int64)(v1 + 34));
    }
    if ( (unk_1C006DE3A & 1) != 0 )
    {
      McTemplateK0qhhhqhhh_EtwWriteTransfer(
        v10,
        v9,
        (const GUID *)(*v1 + 2412LL),
        *((unsigned __int16 *)v1 + 100),
        v5,
        v4,
        v6,
        249,
        v7,
        v8,
        v33);
    }
    goto LABEL_85;
  }
  if ( (v6 & 8) != 0 )
  {
    HUBREG_UpdateSqmHubOvercurrentDetected(*v1);
    v12 = *v1;
    a1 = 1LL;
    if ( (*(_DWORD *)(*v1 + 44LL) & 0x40) != 0 && (v4 & 0x200) != 0 )
    {
      *((_DWORD *)v1 + 356) = 1;
      v3 = 3017;
    }
    else if ( (v5 & 8) == 0 )
    {
      *((_DWORD *)v1 + 356) = 4;
      v3 = 3065;
    }
    if ( _bittest((const signed __int32 *)(v12 + 2592), 9u) )
    {
      HUBMISC_VerifierDbgBreak("HubHwVerifierPortOverCurrent", (__int64)(v1 + 34));
      a1 = 1LL;
    }
    if ( (unk_1C006DE3A & 1) != 0 )
    {
      McTemplateK0qhhhqhhh_EtwWriteTransfer(
        1LL,
        v12,
        (const GUID *)(*v1 + 2412LL),
        *((unsigned __int16 *)v1 + 100),
        v5,
        v4,
        v6,
        v3,
        v35,
        v34,
        v33);
    }
LABEL_121:
    if ( v3 != 3017 )
    {
      goto LABEL_84;
    }
    v14 = 1LL;
LABEL_77:
    if ( (v4 & 1) == 0 )
    {
      goto LABEL_78;
    }
LABEL_85:
    *((_DWORD *)v1 + 2) = v3;
    return v3;
  }
  if ( (v4 & 0x200) == 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v13 = 86;
LABEL_134:
      WPP_RECORDER_SF_((PVOID)v1[179], 2u, 4u, v13, &WPP_65667e477e4f3bda131abce8e5de791a_Traceguids);
      goto LABEL_135;
    }
    goto LABEL_135;
  }
  if ( (v4 & 0x10) == 0 )
  {
    v14 = 1LL;
    if ( (v4 & 1) == 0 )
    {
      if ( (v4 & 0x1E0) == 0xA0 )
      {
        if ( (v5 & 0x200) != 0 && (v5 & 0x1E0) != 0xA0 )
        {
          goto LABEL_35;
        }
      }
      else
      {
        a1 = 224LL;
        if ( (v4 & 0x1E0) == 0xE0 && (v5 & 0x200) != 0 && (v5 & 0x1E0) != 0xE0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_((PVOID)v1[179], 2u, 4u, 0x59u, &WPP_65667e477e4f3bda131abce8e5de791a_Traceguids);
          }
          goto LABEL_35;
        }
      }
    }
    a1 = (unsigned __int16)v4;
    LOWORD(a1) = v4 & 0x1E0;
    if ( (v4 & 0x1E0) == 0x160 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_135;
      }
      v15 = 90;
      goto LABEL_43;
    }
    switch ( (_WORD)a1 )
    {
      case 0x80:
        if ( (v5 & 0x1E0) != 0x80 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_135;
          }
          v15 = 91;
          goto LABEL_43;
        }
LABEL_101:
        if ( (v6 & 1) == 0 && (v4 & 1) == (v5 & 1) )
        {
          if ( (v4 & 1) == 0 )
          {
            if ( (v4 & 2) != 0 )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                v13 = 101;
                goto LABEL_134;
              }
              goto LABEL_135;
            }
            if ( (unsigned __int16)a1 > 0x60u )
            {
              return v3;
            }
            if ( (*(_DWORD *)(*v1 + 40LL) & 0x100000) == 0 )
            {
              if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                goto LABEL_135;
              }
              v15 = 103;
              goto LABEL_43;
            }
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              return v3;
            }
            v23 = 102;
            v24 = (v4 >> 5) & 0xF;
            v25 = 2;
LABEL_92:
            *(_DWORD *)v29 = v24;
            WPP_RECORDER_SF_d(
              (PVOID)v1[179],
              v25,
              4u,
              v23,
              &WPP_65667e477e4f3bda131abce8e5de791a_Traceguids,
              *(_QWORD *)v29);
            return v3;
          }
          if ( (_WORD)a1 != 160 )
          {
            if ( (v4 & 2) == 0 )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                v13 = 105;
                goto LABEL_134;
              }
              goto LABEL_135;
            }
            if ( (unsigned __int16)a1 <= 0x60u || (_WORD)a1 == 256 )
            {
              if ( (v6 & 0x10) == 0 )
              {
                if ( (v5 & 0x1E0) == 0x60 && (_WORD)a1 != 96 )
                {
                  v3 = 3085;
                  goto LABEL_85;
                }
                return v3;
              }
              if ( (_WORD)a1 != 96 )
              {
                v3 = 3073;
                goto LABEL_85;
              }
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                v13 = 107;
                goto LABEL_134;
              }
              goto LABEL_135;
            }
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              goto LABEL_135;
            }
            v15 = 106;
LABEL_43:
            WPP_RECORDER_SF_d(
              (PVOID)v1[179],
              2u,
              4u,
              v15,
              &WPP_65667e477e4f3bda131abce8e5de791a_Traceguids,
              (v4 >> 5) & 0xF);
            goto LABEL_135;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_((PVOID)v1[179], 2u, 4u, 0x68u, &WPP_65667e477e4f3bda131abce8e5de791a_Traceguids);
          }
          goto LABEL_116;
        }
LABEL_76:
        v3 = 3017;
        goto LABEL_77;
      case 0x140:
        v16 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1632))(
                WdfDriverGlobals,
                *v1);
        v17 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 3104))(
                WdfDriverGlobals,
                v16);
        v19 = 0LL;
        if ( !v17 || *(_BYTE *)(*v1 + 240LL) )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_DD(
              (PVOID)v1[179],
              2u,
              4u,
              0x5Cu,
              &WPP_65667e477e4f3bda131abce8e5de791a_Traceguids,
              (v4 >> 5) & 0xF,
              v4 & 1);
          }
          if ( _bittest((const signed __int32 *)(*v1 + 2592LL), 8u) )
          {
            HUBMISC_VerifierDbgBreak("HubHwVerifierPortLinkStateCompliance", (__int64)(v1 + 34));
          }
          if ( (unk_1C006DE3A & 1) != 0 )
          {
            McTemplateK0qhhhqhhh_EtwWriteTransfer(
              v18,
              v19,
              (const GUID *)(*v1 + 2412LL),
              *((unsigned __int16 *)v1 + 100),
              v5,
              v4,
              v6,
              245,
              v35,
              v34,
              v33);
          }
          goto LABEL_116;
        }
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
LABEL_116:
          v3 = 3053;
          v26 = *((_DWORD *)v1 + 361) + 1;
          *((_DWORD *)v1 + 361) = v26;
          if ( v26 != 100 * (v26 / 0x64) )
          {
            goto LABEL_85;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LODWORD(v30) = v26;
            WPP_RECORDER_SF_qd((PVOID)v1[179], 2u, 4u, 0x6Cu, &WPP_65667e477e4f3bda131abce8e5de791a_Traceguids, v1, v30);
          }
          if ( (*(_DWORD *)(*v1 + 2592LL) & 0x800) == 0 )
          {
            goto LABEL_85;
          }
          HUBMISC_VerifierDbgBreak("HubHwVerifierPortLinkStateErrorResetWatchdog", (__int64)(v1 + 34));
          goto LABEL_121;
        }
        v20 = 93;
        v21 = v4 >> 5;
        break;
      case 0xC0:
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_DD(
            (PVOID)v1[179],
            2u,
            4u,
            0x5Eu,
            &WPP_65667e477e4f3bda131abce8e5de791a_Traceguids,
            (v4 >> 5) & 0xF,
            v4 & 1);
        }
        a1 = *(unsigned int *)(*v1 + 2592LL);
        if ( (a1 & 0x20) != 0 )
        {
          HUBMISC_VerifierDbgBreak("HubHwVerifierPortLinkStateSSInactive", (__int64)(v1 + 34));
        }
        if ( (unk_1C006DE3A & 1) != 0 )
        {
          McTemplateK0qhhhqhhh_EtwWriteTransfer(
            a1,
            1LL,
            (const GUID *)(*v1 + 2412LL),
            *((unsigned __int16 *)v1 + 100),
            v5,
            v4,
            v6,
            245,
            v35,
            v34,
            v33);
        }
        if ( (v6 & 0x80u) != 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_((PVOID)v1[179], 2u, 4u, 0x5Fu, &WPP_65667e477e4f3bda131abce8e5de791a_Traceguids);
          }
          v14 = 1LL;
          goto LABEL_76;
        }
        _InterlockedOr((volatile signed __int32 *)v1 + 334, 0x80u);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v29 = (v4 >> 5) & 0xF;
          WPP_RECORDER_SF_d(
            (PVOID)v1[179],
            2u,
            4u,
            0x60u,
            &WPP_65667e477e4f3bda131abce8e5de791a_Traceguids,
            *(_QWORD *)v29);
        }
        if ( *((_DWORD *)v1 + 2) == 3053 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            return v3;
          }
          v23 = 97;
          v24 = v4 & 1;
          v25 = 3;
          goto LABEL_92;
        }
        if ( (v4 & 2) != 0 )
        {
          if ( (*(_DWORD *)(*v1 + 40LL) & 0x200000) == 0 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v13 = 99;
              goto LABEL_134;
            }
            goto LABEL_135;
          }
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_116;
          }
          WPP_RECORDER_SF_((PVOID)v1[179], 2u, 4u, 0x62u, &WPP_65667e477e4f3bda131abce8e5de791a_Traceguids);
        }
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_116;
        }
        LOBYTE(v21) = v4 >> 5;
        v20 = 100;
        break;
      default:
        goto LABEL_101;
    }
    LODWORD(v30) = v4 & 1;
    *(_DWORD *)v29 = v21 & 0xF;
    WPP_RECORDER_SF_DD(
      (PVOID)v1[179],
      2u,
      4u,
      v20,
      &WPP_65667e477e4f3bda131abce8e5de791a_Traceguids,
      *(_QWORD *)v29,
      v30);
    goto LABEL_116;
  }
  if ( (v4 & 2) != 0 )
  {
    if ( (*(_DWORD *)(*v1 + 40LL) & 0x1000000) == 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v13 = 88;
        goto LABEL_134;
      }
LABEL_135:
      v3 = 3077;
      v27 = *(unsigned int *)(*v1 + 2592LL);
      if ( (v27 & 0x10) != 0 )
      {
        HUBMISC_VerifierDbgBreak("HubHwVerifierInvalidPortStatus", (__int64)(v1 + 34));
      }
      *(_DWORD *)(*v1 + 2596LL) = 1073872896;
      if ( (unk_1C006DE39 & 0x40) != 0 )
      {
        LODWORD(MessageGuid) = *((unsigned __int16 *)v1 + 100);
        McTemplateK0pq_EtwWriteTransfer(
          v27,
          &USBHUB3_ETW_EVENT_HUB_RESET_DUE_TO_PORT_ERROR,
          0LL,
          *(_QWORD *)(*v1 + 248LL),
          MessageGuid);
      }
      *(_WORD *)(*v1 + 74LL) = v6;
      *(_WORD *)(*v1 + 72LL) = v4;
      goto LABEL_85;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_((PVOID)v1[179], 2u, 4u, 0x57u, &WPP_65667e477e4f3bda131abce8e5de791a_Traceguids);
    }
  }
  v14 = 1LL;
  if ( (v4 & 1) != 0 )
  {
    v3 = 3081;
    goto LABEL_85;
  }
  if ( (v6 & 1) == 0 && (v5 & 1) == 0 )
  {
    return v3;
  }
LABEL_35:
  v3 = 3017;
LABEL_78:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v32) = v6;
    LODWORD(v31) = v4;
    LODWORD(v30) = v5;
    *(_DWORD *)v29 = *((unsigned __int16 *)v1 + 100);
    WPP_RECORDER_SF_dDDD(
      (PVOID)v1[179],
      v14,
      4u,
      0x6Du,
      &WPP_65667e477e4f3bda131abce8e5de791a_Traceguids,
      *(_QWORD *)v29,
      v30,
      v31,
      v32);
  }
  if ( (*(_DWORD *)(*v1 + 2592LL) & 0x400) != 0 )
  {
    HUBMISC_VerifierDbgBreak("HubHwVerifierPortDeviceDisconnected", (__int64)(v1 + 34));
  }
  if ( (unk_1C006DE3A & 1) == 0 )
  {
    goto LABEL_85;
  }
  McTemplateK0qhhhqhhh_EtwWriteTransfer(a1, 1LL, 0LL, *((unsigned __int16 *)v1 + 100), v5, v4, v6, 201, v35, v34, v33);
LABEL_84:
  if ( v3 != 3061 )
  {
    goto LABEL_85;
  }
  return v3;
}
