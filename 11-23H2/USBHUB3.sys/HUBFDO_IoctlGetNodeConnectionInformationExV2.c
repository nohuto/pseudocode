/*
 * XREFs of HUBFDO_IoctlGetNodeConnectionInformationExV2
 * Callers:
 *     HUBFDO_EvtIoDeviceControl
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     HUBFDO_IoctlValidateParameters
 *     HUBMISC_GetActivityIdIrp
 *     HUBMISC_IsDeviceOperatingAtSuperSpeedPlusOrHigher
 *     HUBMISC_IsDeviceSuperSpeedPlusCapableOrHigher
 *     McTemplateK0pqq_EtwWriteTransfer
 *     memset
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_DD
 */

__int64 __fastcall HUBFDO_IoctlGetNodeConnectionInformationExV2(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4)
{
  int v7; // r15d
  __int64 v8; // rax
  __int64 v9; // rsi
  int v10; // edi
  int v11; // ebx
  _QWORD *i; // rax
  _QWORD *v13; // r14
  __int64 v14; // rax
  int ActivityIdIrp; // eax
  __int64 v16; // rcx
  const GUID *v17; // r8
  int v19; // ecx
  __int64 j; // r8
  __int64 v21; // rax
  __int64 v22; // rbx
  __int64 v23; // rax
  PWDF_DRIVER_GLOBALS v24; // rcx
  __int64 v25; // r11
  char IsDeviceSuperSpeedPlusCapableOrHigher; // al
  __int64 v27; // r11
  __int64 v28; // r10
  _DWORD *v29; // rbx
  LPGUID MessageGuid; // [rsp+20h] [rbp-48h]
  char v31[8]; // [rsp+28h] [rbp-40h]
  void *v32; // [rsp+40h] [rbp-28h] BYREF
  __int128 v33; // [rsp+48h] [rbp-20h] BYREF

  v32 = 0LL;
  v7 = 0;
  v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1256))(WdfDriverGlobals, a1);
  v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         v8,
         off_1C006A198);
  v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, unsigned __int64, void **, _QWORD))(WdfFunctions_01015 + 2160))(
          WdfDriverGlobals,
          a2,
          a3,
          &v32,
          0LL);
  if ( v10 >= 0 )
  {
    v10 = HUBFDO_IoctlValidateParameters(v9, 0x10uLL, a4, v32, 0x10uLL, a3);
    if ( v10 >= 0 )
    {
      if ( *((_DWORD *)v32 + 1) >= 0x10u )
      {
        v7 = *(unsigned __int16 *)v32;
        v11 = *((_DWORD *)v32 + 2);
        memset(v32, 0, a3);
        *(_DWORD *)v32 = v7;
        if ( (v11 & 4) != 0 )
        {
          *(_DWORD *)v32 = v7;
          *((_DWORD *)v32 + 1) = 16;
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2200))(
            WdfDriverGlobals,
            a2,
            16LL);
          for ( i = *(_QWORD **)(v9 + 2360); ; i = (_QWORD *)*i )
          {
            v13 = i - 31;
            if ( (_QWORD *)(v9 + 2360) == i )
            {
              break;
            }
            if ( *((_WORD *)v13 + 100) == (_WORD)v7 )
            {
              if ( i == (_QWORD *)248 )
              {
                break;
              }
              v19 = *((_DWORD *)v13 + 52);
              if ( v19 == 512 )
              {
                *((_DWORD *)v32 + 2) |= 1u;
                if ( *(_DWORD *)(v9 + 256) == 2 || *(_DWORD *)(v9 + 2216) == 4 )
                {
                  *((_DWORD *)v32 + 2) |= 2u;
                }
              }
              else if ( v19 == 768 )
              {
                *((_DWORD *)v32 + 2) |= 4u;
              }
              else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                *(_DWORD *)v31 = *((_DWORD *)v13 + 52);
                WPP_RECORDER_SF_DD(
                  *(PVOID *)(v9 + 2520),
                  2u,
                  4u,
                  0x45u,
                  &WPP_cceeec8e0ef43b5c92aa2faf4f909de7_Traceguids,
                  *(_QWORD *)v31,
                  v7);
              }
              (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 1072))(
                WdfDriverGlobals,
                *(_QWORD *)(v9 + 16));
              for ( j = 0LL; ; j = v22 )
              {
                v21 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64, __int64))(WdfFunctions_01015
                                                                                               + 1080))(
                        WdfDriverGlobals,
                        *(_QWORD *)(v9 + 16),
                        j,
                        1LL);
                v22 = v21;
                if ( !v21
                  || v21 != *(_QWORD *)(v9 + 2656)
                  && *(unsigned __int16 *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                                             WdfDriverGlobals,
                                             v21,
                                             off_1C006A0F8)
                                         + 48) == v7 )
                {
                  break;
                }
              }
              v23 = WdfFunctions_01015;
              v24 = WdfDriverGlobals;
              if ( v22 )
              {
                v25 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015
                                                                                                  + 1616))(
                                    WdfDriverGlobals,
                                    v22,
                                    off_1C006A0F8)
                                + 24);
                if ( v25 )
                {
                  if ( (*(_DWORD *)(v25 + 1632) & 0x800) != 0 )
                  {
                    *((_DWORD *)v32 + 3) |= 2u;
                  }
                  IsDeviceSuperSpeedPlusCapableOrHigher = HUBMISC_IsDeviceSuperSpeedPlusCapableOrHigher(v25);
                  *(_DWORD *)(v28 + 12) = *(_DWORD *)(v28 + 12) & 0xFFFFFFF7 | (IsDeviceSuperSpeedPlusCapableOrHigher != 0
                                                                              ? 8
                                                                              : 0);
                  if ( *((_DWORD *)v13 + 52) == 768 )
                  {
                    *((_DWORD *)v32 + 3) |= 1u;
                    v29 = v32;
                    v29[3] = v29[3] & 0xFFFFFFFB | (HUBMISC_IsDeviceOperatingAtSuperSpeedPlusOrHigher(v27) ? 4 : 0);
                  }
                }
                v23 = WdfFunctions_01015;
                v24 = WdfDriverGlobals;
              }
              (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(v23 + 1088))(v24, *(_QWORD *)(v9 + 16));
              goto LABEL_12;
            }
          }
        }
      }
      v10 = -1073741811;
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_d(*(PVOID *)(v9 + 2520), 2u, 3u, 0x44u, &WPP_cceeec8e0ef43b5c92aa2faf4f909de7_Traceguids, v10);
  }
LABEL_12:
  if ( (unk_1C006DE39 & 4) != 0 )
  {
    v33 = 0LL;
    v14 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2280))(WdfDriverGlobals, a2);
    ActivityIdIrp = HUBMISC_GetActivityIdIrp(v14, (__int64)&v33);
    if ( (unk_1C006DE39 & 4) != 0 )
    {
      v17 = (const GUID *)&v33;
      *(_DWORD *)v31 = v10;
      LODWORD(MessageGuid) = v7;
      if ( ActivityIdIrp < 0 )
      {
        v17 = 0LL;
      }
      McTemplateK0pqq_EtwWriteTransfer(
        v16,
        &USBHUB3_ETW_EVENT_HUB_IOCTL_USB_GET_NODE_CONNECTION_INFORMATION_EX_V2_COMPLETE,
        v17,
        *(_QWORD *)(v9 + 248),
        MessageGuid,
        *(_QWORD *)v31);
    }
  }
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
           WdfDriverGlobals,
           a2,
           (unsigned int)v10);
}
