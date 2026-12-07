/*
 * XREFs of FWUPDATE_AddIdsForFirmwareUpdateDevice
 * Callers:
 *     FWUPDATE_CreateFirmwareUpdateDevice
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     RtlUnicodeStringPrintf
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall FWUPDATE_AddIdsForFirmwareUpdateDevice(__int64 a1, __int64 a2)
{
  __int64 v2; // r9
  __int64 v3; // r8
  NTSTATUS v6; // eax
  unsigned __int32 v7; // ebx
  USHORT v8; // r9
  int MessageGuida; // [rsp+20h] [rbp-E0h]
  LPGUID MessageGuid; // [rsp+20h] [rbp-E0h]
  __int64 v12; // [rsp+28h] [rbp-D8h]
  char v13[4]; // [rsp+28h] [rbp-D8h]
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-D0h] BYREF
  char v15; // [rsp+40h] [rbp-C0h] BYREF

  v2 = *(unsigned __int16 *)(a1 + 2722);
  v3 = *(unsigned __int16 *)(a1 + 2720);
  DestinationString.Buffer = (wchar_t *)&v15;
  *(_QWORD *)&DestinationString.Length = 11796480LL;
  v6 = RtlUnicodeStringPrintf(&DestinationString, L"USB\\VID_%04X&PID_%04X&GFU", v3, v2);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, UNICODE_STRING *))(WdfFunctions_01015 + 1696))(
           WdfDriverGlobals,
           a2,
           &DestinationString);
    v7 = v6;
    if ( v6 >= 0 )
    {
      *(_DWORD *)v13 = *(unsigned __int16 *)(a1 + 2726);
      MessageGuida = *(unsigned __int16 *)(a1 + 2724);
      v6 = RtlUnicodeStringPrintf(
             &DestinationString,
             L"USB\\VID_%04X&PID_%04X&BCD_%04X&REV_%04X&GFU",
             *(unsigned __int16 *)(a1 + 2720),
             *(unsigned __int16 *)(a1 + 2722),
             MessageGuida,
             *(_DWORD *)v13);
      v7 = v6;
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, UNICODE_STRING *))(WdfFunctions_01015 + 1712))(
               WdfDriverGlobals,
               a2,
               &DestinationString);
        v7 = v6;
        if ( v6 >= 0 )
        {
          LODWORD(MessageGuid) = *(unsigned __int16 *)(a1 + 2724);
          v6 = RtlUnicodeStringPrintf(
                 &DestinationString,
                 L"USB\\VID_%04X&PID_%04X&BCD_%04X&GFU",
                 *(unsigned __int16 *)(a1 + 2720),
                 *(unsigned __int16 *)(a1 + 2722),
                 MessageGuid);
          v7 = v6;
          if ( v6 >= 0 )
          {
            v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, UNICODE_STRING *))(WdfFunctions_01015 + 1712))(
                   WdfDriverGlobals,
                   a2,
                   &DestinationString);
            v7 = v6;
            if ( v6 >= 0 )
            {
              v6 = RtlUnicodeStringPrintf(
                     &DestinationString,
                     L"USB\\VID_%04X&PID_%04X&GFU",
                     *(unsigned __int16 *)(a1 + 2720),
                     *(unsigned __int16 *)(a1 + 2722));
              v7 = v6;
              if ( v6 >= 0 )
              {
                v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, UNICODE_STRING *))(WdfFunctions_01015
                                                                                               + 1712))(
                       WdfDriverGlobals,
                       a2,
                       &DestinationString);
                v7 = v6;
                if ( v6 >= 0 )
                {
                  v6 = RtlUnicodeStringPrintf(&DestinationString, L"USB\\MS_COMP_WINUSB&MS_SUBCOMP_GFU");
                  v7 = v6;
                  if ( v6 >= 0 )
                  {
                    v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, UNICODE_STRING *))(WdfFunctions_01015 + 1720))(
                           WdfDriverGlobals,
                           a2,
                           &DestinationString);
                    v7 = v6;
                    if ( v6 >= 0 )
                    {
                      v6 = RtlUnicodeStringPrintf(&DestinationString, L"USB\\MS_COMP_WINUSB");
                      v7 = v6;
                      if ( v6 >= 0 )
                      {
                        v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, UNICODE_STRING *))(WdfFunctions_01015 + 1720))(
                               WdfDriverGlobals,
                               a2,
                               &DestinationString);
                        v7 = v6;
                        if ( v6 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                        {
                          v8 = 22;
                          goto LABEL_37;
                        }
                      }
                      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                      {
                        v8 = 21;
                        goto LABEL_37;
                      }
                    }
                    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    {
                      v8 = 20;
                      goto LABEL_37;
                    }
                  }
                  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    v8 = 19;
                    goto LABEL_37;
                  }
                }
                else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  v8 = 18;
                  goto LABEL_37;
                }
              }
              else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                v8 = 17;
                goto LABEL_37;
              }
            }
            else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v8 = 16;
              goto LABEL_37;
            }
          }
          else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v8 = 15;
            goto LABEL_37;
          }
        }
        else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v8 = 14;
          goto LABEL_37;
        }
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v8 = 13;
        goto LABEL_37;
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v8 = 12;
      goto LABEL_37;
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v8 = 11;
LABEL_37:
    LODWORD(v12) = v6;
    WPP_RECORDER_SF_d(*(PVOID *)(a1 + 2520), 2u, 3u, v8, &WPP_2fd11ae104fa34a9334eddada324a17a_Traceguids, v12);
  }
  return v7;
}
