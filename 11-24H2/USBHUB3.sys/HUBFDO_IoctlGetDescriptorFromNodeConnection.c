/*
 * XREFs of HUBFDO_IoctlGetDescriptorFromNodeConnection
 * Callers:
 *     HUBFDO_EvtIoDeviceControl
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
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
  unsigned int v4; // edi
  __int64 v6; // r15
  __int64 v9; // rax
  __int64 v10; // rsi
  int v11; // r12d
  int v12; // ebx
  __int64 v13; // rax
  int ActivityIdIrp; // eax
  __int64 v15; // rcx
  const GUID *v16; // r8
  __int64 i; // rbx
  __int64 v18; // r14
  _DWORD *v19; // rbx
  char v20; // r8
  unsigned __int16 *v21; // rdx
  int v22; // edi
  char v23; // al
  unsigned __int16 v24; // r10
  __int64 v25; // r8
  unsigned int v26; // r15d
  _DWORD *v27; // r9
  __int64 v28; // rax
  __int64 v29; // rbx
  __int64 v30; // rax
  _DWORD *v31; // rax
  LPGUID MessageGuid; // [rsp+20h] [rbp-89h]
  int v34; // [rsp+30h] [rbp-79h]
  _DWORD *v35; // [rsp+38h] [rbp-71h] BYREF
  __int64 v36; // [rsp+40h] [rbp-69h]
  __int64 v37; // [rsp+48h] [rbp-61h]
  __int64 v38; // [rsp+50h] [rbp-59h]
  _QWORD v39[9]; // [rsp+58h] [rbp-51h] BYREF
  __int128 v40; // [rsp+A0h] [rbp-9h] BYREF

  v4 = 0;
  v36 = a2;
  v37 = a1;
  v6 = a2;
  v35 = 0LL;
  memset(v39, 0, sizeof(v39));
  v40 = 0LL;
  v34 = 0;
  v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1256))(WdfDriverGlobals, a1);
  v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
          WdfDriverGlobals,
          v9,
          off_14006C198);
  v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, unsigned __int64, _DWORD **, _QWORD))(WdfFunctions_01015 + 2160))(
          WdfDriverGlobals,
          v6,
          a3,
          &v35,
          0LL);
  if ( v11 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_d(*(PVOID *)(v10 + 2536), 2u, 3u, 0x46u, &WPP_ed2968a336b03e53772a77bd694891a0_Traceguids, v11);
    }
    return HUBFDO_CompleteGetDescriptorRequest(v10, v34, v6, v11, v4);
  }
  v11 = HUBFDO_IoctlValidateParameters(v10, 4uLL, a4, v35, 0xDuLL, a3);
  if ( v11 >= 0 )
  {
    v12 = *(unsigned __int16 *)v35;
    v34 = v12;
    if ( a3 != 12 )
    {
      memset(v35 + 3, 0, a3 - 12);
    }
    if ( (unk_14006FE59 & 4) != 0 )
    {
      v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2280))(WdfDriverGlobals, v6);
      ActivityIdIrp = HUBMISC_GetActivityIdIrp(v13, (__int64)&v40);
      if ( (unk_14006FE59 & 4) != 0 )
      {
        v16 = (const GUID *)&v40;
        LODWORD(MessageGuid) = v12;
        if ( ActivityIdIrp < 0 )
        {
          v16 = 0LL;
        }
        McTemplateK0pq_EtwWriteTransfer(
          v15,
          &USBHUB3_ETW_EVENT_HUB_IOCTL_USB_GET_DESCRIPTOR_FROM_NODE_CONNECTION_START,
          v16,
          *(_QWORD *)(v10 + 248),
          MessageGuid);
      }
    }
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1072))(
      WdfDriverGlobals,
      *(_QWORD *)(v10 + 16));
    for ( i = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, __int64))(WdfFunctions_01015 + 1080))(
                WdfDriverGlobals,
                *(_QWORD *)(v10 + 16),
                0LL,
                1LL);
          i;
          i = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64, __int64))(WdfFunctions_01015 + 1080))(
                WdfDriverGlobals,
                *(_QWORD *)(v10 + 16),
                i,
                1LL) )
    {
      if ( i != *(_QWORD *)(v10 + 2672)
        && *(unsigned __int16 *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015
                                                                                                 + 1616))(
                                   WdfDriverGlobals,
                                   i,
                                   off_14006C0F8)
                               + 48) == v34 )
      {
        break;
      }
    }
    if ( !i
      || (v38 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                  WdfDriverGlobals,
                  i,
                  off_14006C0F8),
          (v18 = *(_QWORD *)(v38 + 24)) == 0)
      || (*(_DWORD *)(v18 + 1644) & 2) == 0 )
    {
      v11 = -1073741810;
      goto LABEL_50;
    }
    v19 = v35;
    v20 = *((_BYTE *)v35 + 7);
    *((_WORD *)v35 + 2) = 1664;
    switch ( v20 )
    {
      case 1:
        v22 = a3;
        v21 = (unsigned __int16 *)(v18 + 1996);
        if ( (unsigned __int64)(unsigned int)a3 - 12 > 0x12 )
        {
          v4 = 18;
          goto LABEL_48;
        }
LABEL_47:
        v4 = v22 - 12;
        goto LABEL_48;
      case 2:
        v21 = *(unsigned __int16 **)(v18 + 2024);
        if ( v21 && !*((_BYTE *)v19 + 6) )
        {
LABEL_23:
          v22 = a3;
          if ( v21[1] < (unsigned __int64)(unsigned int)a3 - 12 )
          {
            v4 = v21[1];
LABEL_48:
            memmove(v35 + 3, v21, v4);
            goto LABEL_50;
          }
          goto LABEL_47;
        }
        break;
      case 15:
        v21 = *(unsigned __int16 **)(v18 + 2064);
        if ( v21 )
        {
          goto LABEL_23;
        }
        break;
    }
    if ( v20 == 3 )
    {
      v23 = *((_BYTE *)v19 + 6);
      if ( v23 )
      {
        if ( v23 == *(_BYTE *)(v18 + 2012) && *((_WORD *)v19 + 4) == 1033 )
        {
          if ( (*(_DWORD *)(v18 + 1640) & 0x40) == 0 )
          {
            v11 = -1073741823;
LABEL_50:
            (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1088))(
              WdfDriverGlobals,
              *(_QWORD *)(v10 + 16));
            return HUBFDO_CompleteGetDescriptorRequest(v10, v34, v6, v11, v4);
          }
          v25 = *(unsigned __int16 *)(v18 + 2156);
          v24 = (*(_DWORD *)(v18 + 1644) & 0x800) != 0 ? 0xC : 0;
          LOWORD(v25) = v25 - v24;
          v26 = (unsigned __int16)v25;
          if ( (unsigned __int16)v25 >= (unsigned __int64)(unsigned int)a3 - 12 )
          {
            v26 = a3 - 12;
          }
          if ( v26 <= *((unsigned __int16 *)v19 + 5) )
          {
            v27 = v35;
            if ( (_BYTE)v26 )
            {
              *((_BYTE *)v35 + 12) = v26;
            }
            if ( (unsigned __int8)v26 > 1u )
            {
              *((_BYTE *)v27 + 13) = 3;
            }
            if ( (unsigned __int8)v26 > 2u )
            {
              memmove(
                (char *)v27 + 14,
                (const void *)(*(_QWORD *)(v18 + 2160) + 2 * ((unsigned __int64)v24 >> 1)),
                (unsigned int)(unsigned __int8)v26 - 2);
            }
            (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64, _DWORD *))(WdfFunctions_01015 + 1088))(
              WdfDriverGlobals,
              *(_QWORD *)(v10 + 16),
              v25,
              v27);
            v4 = v26;
            v6 = v36;
            return HUBFDO_CompleteGetDescriptorRequest(v10, v34, v6, v11, v4);
          }
          v6 = v36;
        }
      }
    }
    v28 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
            WdfDriverGlobals,
            v37,
            off_14006C290);
    *(_QWORD *)(v28 + 152) = *(_QWORD *)(v19 + 1);
    v29 = v28 + 24;
    *(_QWORD *)(v28 + 32) = *(_QWORD *)(*(_QWORD *)(v38 + 24) + 24LL);
    v30 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1632))(WdfDriverGlobals, v18);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, const char *, __int64, const char *))(WdfFunctions_01015 + 1640))(
      WdfDriverGlobals,
      v30,
      "User Mode FDO Request",
      4745LL,
      "onecore\\drivers\\wdm\\usb\\usb3\\hub\\src\\hubfdo.c");
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1088))(
      WdfDriverGlobals,
      *(_QWORD *)(v10 + 16));
    *(_DWORD *)v29 = 3276936;
    *(_DWORD *)(v29 + 36) = a3 - 12;
    *(_DWORD *)(v29 + 32) = 11;
    v31 = v35;
    *(_QWORD *)(v29 + 48) = 0LL;
    *(_QWORD *)(v29 + 40) = v31 + 3;
    *(_DWORD *)(v29 + 56) = 5000;
    LOBYTE(v39[0]) = 15;
    LODWORD(v39[3]) = 2228227;
    v39[1] = v29;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 2016))(
      WdfDriverGlobals,
      v6,
      v39);
    *(_QWORD *)(v18 + 504) = v6;
    return HUBSM_AddDsmEvent(v18, 4051);
  }
  return HUBFDO_CompleteGetDescriptorRequest(v10, v34, v6, v11, v4);
}
