/*
 * XREFs of HUBFDO_IoctlGetDescriptorFromNodeConnection
 * Callers:
 *     HUBFDO_EvtIoDeviceControl
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     HUBFDO_CompleteGetDescriptorRequest
 *     HUBFDO_IoctlValidateParameters
 *     HUBMISC_GetActivityIdIrp
 *     HUBSM_AddDsmEvent
 *     McTemplateK0pq_EtwWriteTransfer
 *     memmove
 *     memset
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall HUBFDO_IoctlGetDescriptorFromNodeConnection(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4)
{
  int v8; // r13d
  unsigned int v9; // ebx
  __int64 v10; // rax
  __int64 v11; // rdi
  int v12; // r12d
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 i; // r8
  unsigned __int64 v16; // r8
  _DWORD *v17; // r9
  __int64 v18; // rax
  __int64 v19; // rsi
  __int64 v20; // rsi
  _DWORD *v21; // r14
  int v22; // ecx
  int v23; // ecx
  int v24; // ecx
  unsigned __int16 *v25; // rdx
  char v26; // al
  unsigned __int16 v27; // r10
  size_t v28; // r8
  _DWORD *v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rbx
  __int64 v32; // rax
  _DWORD *v33; // rax
  __int64 v34; // rbx
  LPGUID MessageGuid; // [rsp+20h] [rbp-79h]
  _DWORD *v37; // [rsp+30h] [rbp-69h] BYREF
  __int64 v38; // [rsp+38h] [rbp-61h]
  __int64 v39; // [rsp+40h] [rbp-59h]
  __int64 v40; // [rsp+48h] [rbp-51h]
  _QWORD v41[9]; // [rsp+50h] [rbp-49h] BYREF
  __int128 v42; // [rsp+98h] [rbp-1h] BYREF

  v38 = a2;
  v39 = a1;
  v37 = 0LL;
  memset(v41, 0, sizeof(v41));
  v42 = 0LL;
  v8 = 0;
  v9 = 0;
  v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1256))(WdfDriverGlobals, a1);
  v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
          WdfDriverGlobals,
          v10,
          off_1C006A198);
  v12 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, unsigned __int64, _DWORD **, _QWORD))(WdfFunctions_01015 + 2160))(
          WdfDriverGlobals,
          a2,
          a3,
          &v37,
          0LL);
  if ( v12 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_d(*(PVOID *)(v11 + 2520), 2u, 3u, 0x3Fu, &WPP_cceeec8e0ef43b5c92aa2faf4f909de7_Traceguids, v12);
    }
    return HUBFDO_CompleteGetDescriptorRequest(v11, v8, v38, v12, v9);
  }
  v12 = HUBFDO_IoctlValidateParameters(v11, 4uLL, a4, v37, 0xDuLL, a3);
  if ( v12 >= 0 )
  {
    v8 = *(unsigned __int16 *)v37;
    if ( a3 != 12 )
    {
      memset(v37 + 3, 0, a3 - 12);
    }
    if ( (unk_1C006DE39 & 4) != 0 )
    {
      v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2280))(WdfDriverGlobals, v38);
      v14 = (int)HUBMISC_GetActivityIdIrp(v13, (__int64)&v42) >= 0;
      if ( (unk_1C006DE39 & 4) != 0 )
      {
        LOBYTE(v14) = -(char)v14;
        LODWORD(MessageGuid) = v8;
        McTemplateK0pq_EtwWriteTransfer(
          v14,
          &USBHUB3_ETW_EVENT_HUB_IOCTL_USB_GET_DESCRIPTOR_FROM_NODE_CONNECTION_START,
          (const GUID *)((unsigned __int64)&v42 & -(__int64)((_BYTE)v14 != 0)),
          *(_QWORD *)(v11 + 248),
          MessageGuid);
      }
    }
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1072))(
      WdfDriverGlobals,
      *(_QWORD *)(v11 + 16));
    for ( i = 0LL; ; i = v19 )
    {
      v18 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64, __int64))(WdfFunctions_01015 + 1080))(
              WdfDriverGlobals,
              *(_QWORD *)(v11 + 16),
              i,
              1LL);
      v19 = v18;
      if ( !v18
        || v18 != *(_QWORD *)(v11 + 2656)
        && *(unsigned __int16 *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015
                                                                                                 + 1616))(
                                   WdfDriverGlobals,
                                   v18,
                                   off_1C006A0F8)
                               + 48) == v8 )
      {
        break;
      }
    }
    if ( !v19
      || (v40 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                  WdfDriverGlobals,
                  v19,
                  off_1C006A0F8),
          (v20 = *(_QWORD *)(v40 + 24)) == 0)
      || (*(_DWORD *)(v20 + 1636) & 2) == 0 )
    {
      v12 = -1073741810;
      goto LABEL_48;
    }
    v21 = v37;
    v16 = *((unsigned __int8 *)v37 + 7);
    v22 = *((unsigned __int8 *)v37 + 7);
    *((_WORD *)v37 + 2) = 1664;
    v23 = v22 - 1;
    if ( !v23 )
    {
      v25 = (unsigned __int16 *)(v20 + 1988);
      v9 = a3 - 12;
      if ( (unsigned __int64)(unsigned int)a3 - 12 > 0x12 )
      {
        v9 = 18;
      }
      goto LABEL_46;
    }
    v24 = v23 - 1;
    if ( v24 )
    {
      if ( v24 == 13 )
      {
        v25 = *(unsigned __int16 **)(v20 + 2056);
        if ( v25 )
        {
LABEL_22:
          if ( v25[1] >= (unsigned __int64)(unsigned int)a3 - 12 )
          {
            v9 = a3 - 12;
          }
          else
          {
            v9 = v25[1];
          }
LABEL_46:
          v29 = v37 + 3;
          v28 = v9;
          goto LABEL_41;
        }
      }
    }
    else
    {
      v25 = *(unsigned __int16 **)(v20 + 2016);
      if ( v25 && !*((_BYTE *)v21 + 6) )
      {
        goto LABEL_22;
      }
    }
    if ( (_BYTE)v16 != 3 )
    {
      goto LABEL_43;
    }
    v26 = *((_BYTE *)v21 + 6);
    if ( !v26 || v26 != *(_BYTE *)(v20 + 2004) || *((_WORD *)v21 + 4) != 1033 )
    {
      goto LABEL_43;
    }
    if ( (*(_DWORD *)(v20 + 1632) & 0x40) == 0 )
    {
      v12 = -1073741823;
      goto LABEL_48;
    }
    v9 = a3 - 12;
    v27 = (*(_DWORD *)(v20 + 1636) & 0x800) != 0 ? 0xC : 0;
    v16 = (unsigned int)a3 - 12LL;
    if ( (unsigned __int16)(*(_WORD *)(v20 + 2148) - v27) < v16 )
    {
      v9 = (unsigned __int16)(*(_WORD *)(v20 + 2148) - v27);
    }
    if ( v9 > *((unsigned __int16 *)v21 + 5) )
    {
LABEL_43:
      v30 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
              WdfDriverGlobals,
              v39,
              off_1C006A290);
      *(_QWORD *)(v30 + 152) = *(_QWORD *)(v21 + 1);
      v31 = v30 + 24;
      *(_QWORD *)(v30 + 32) = *(_QWORD *)(*(_QWORD *)(v40 + 24) + 24LL);
      v32 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1632))(WdfDriverGlobals, v20);
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, const char *, __int64, const char *))(WdfFunctions_01015
                                                                                                + 1640))(
        WdfDriverGlobals,
        v32,
        "User Mode FDO Request",
        4503LL,
        "onecore\\drivers\\wdm\\usb\\usb3\\hub\\src\\hubfdo.c");
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1088))(
        WdfDriverGlobals,
        *(_QWORD *)(v11 + 16));
      *(_DWORD *)v31 = 3276936;
      *(_DWORD *)(v31 + 36) = a3 - 12;
      *(_DWORD *)(v31 + 32) = 11;
      v33 = v37;
      *(_QWORD *)(v31 + 48) = 0LL;
      *(_QWORD *)(v31 + 40) = v33 + 3;
      *(_DWORD *)(v31 + 56) = 5000;
      v41[1] = v31;
      v34 = v38;
      LOBYTE(v41[0]) = 15;
      LODWORD(v41[3]) = 2228227;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 2016))(
        WdfDriverGlobals,
        v38,
        v41);
      *(_QWORD *)(v20 + 496) = v34;
      return HUBSM_AddDsmEvent(v20, 4051);
    }
    v17 = v37;
    if ( (_BYTE)v9 )
    {
      *((_BYTE *)v37 + 12) = v9;
    }
    if ( (unsigned __int8)v9 > 1u )
    {
      *((_BYTE *)v17 + 13) = 3;
    }
    if ( (unsigned __int8)v9 <= 2u )
    {
      goto LABEL_48;
    }
    v28 = (unsigned int)(unsigned __int8)v9 - 2;
    v25 = (unsigned __int16 *)(*(_QWORD *)(v20 + 2152) + 2 * ((unsigned __int64)v27 >> 1));
    v29 = (_DWORD *)((char *)v17 + 14);
LABEL_41:
    memmove(v29, v25, v28);
LABEL_48:
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, unsigned __int64, _DWORD *))(WdfFunctions_01015 + 1088))(
      WdfDriverGlobals,
      *(_QWORD *)(v11 + 16),
      v16,
      v17);
  }
  return HUBFDO_CompleteGetDescriptorRequest(v11, v8, v38, v12, v9);
}
