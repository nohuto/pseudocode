/*
 * XREFs of HUBFDO_PowerSettingCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_LL
 */

__int64 __fastcall HUBFDO_PowerSettingCallback(LPCGUID SettingGuid, _DWORD *Value, ULONG ValueLength, PVOID Context)
{
  unsigned int v4; // edi
  int v9; // eax
  void (*v10)(void); // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  int v14; // eax
  __int64 v15; // rax
  int v16; // eax
  int MessageGuid; // [rsp+20h] [rbp-78h]
  char v19[8]; // [rsp+28h] [rbp-70h]
  char v20[8]; // [rsp+28h] [rbp-70h]
  _DWORD v21[7]; // [rsp+40h] [rbp-58h] BYREF
  int v22; // [rsp+5Ch] [rbp-3Ch]
  int v23; // [rsp+60h] [rbp-38h]

  v4 = 0;
  if ( (*((_DWORD *)Context + 10) & 0x4000000) == 0 )
  {
    return (unsigned int)-1073741811;
  }
  if ( RtlCompareMemory(SettingGuid, &GUID_USB_SETTING_SELECTIVE_SUSPEND, 0x10uLL) != 16 )
  {
    if ( RtlCompareMemory(SettingGuid, &GUID_POWER_HUB_SELECTIVE_SUSPEND_TIMEOUT, 0x10uLL) == 16 )
    {
      if ( *Value != *((_DWORD *)Context + 648) )
      {
        if ( *Value >= *((_DWORD *)Context + 649) )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_d(
              *((PVOID *)Context + 317),
              4u,
              3u,
              0x5Eu,
              &WPP_ed2968a336b03e53772a77bd694891a0_Traceguids,
              *Value);
          }
          v22 = 0;
          v14 = *Value;
          v21[0] = 36;
          v21[6] = 2;
          v23 = 2;
          v21[1] = 2;
          v21[3] = v14;
          v21[4] = 2;
          v21[5] = 2;
          v21[2] = 3;
          if ( !*((_BYTE *)Context + 240) || (*((_DWORD *)Context + 11) & 0x20) != 0 )
          {
            v22 = 2;
          }
          v15 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, PVOID))(WdfFunctions_01015 + 1632))(
                  WdfDriverGlobals,
                  Context);
          v16 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _DWORD *))(WdfFunctions_01015 + 368))(
                  WdfDriverGlobals,
                  v15,
                  v21);
          v4 = v16;
          if ( v16 >= 0 )
          {
            *((_DWORD *)Context + 648) = *Value;
          }
          else
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              *(_DWORD *)v19 = v16;
              WPP_RECORDER_SF_d(
                *((PVOID *)Context + 317),
                3u,
                3u,
                0x5Fu,
                &WPP_ed2968a336b03e53772a77bd694891a0_Traceguids,
                *(_QWORD *)v19);
            }
            return 0;
          }
        }
        else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_LL(*((PVOID *)Context + 317), v11, v12, v13, MessageGuid);
        }
      }
      return v4;
    }
    return (unsigned int)-1073741811;
  }
  if ( ValueLength < 4 || *Value > 1u )
  {
    return (unsigned int)-1073741811;
  }
  v9 = *((_DWORD *)Context + 10) & 0x8000000;
  if ( *Value == 1 )
  {
    if ( v9 )
    {
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, __int64, const char *))(WdfFunctions_01015 + 3512))(
        WdfDriverGlobals,
        *((_QWORD *)Context + 2),
        0LL,
        6301LL,
        "onecore\\drivers\\wdm\\usb\\usb3\\hub\\src\\hubfdo.c");
      _InterlockedAnd((volatile signed __int32 *)Context + 10, 0xF7FFFFFF);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(*((PVOID *)Context + 317), 4u, 3u, 0x5Au, &WPP_ed2968a336b03e53772a77bd694891a0_Traceguids);
      }
      if ( *((_QWORD *)Context + 331) )
      {
        v10 = (void (*)(void))qword_14006FD58;
LABEL_11:
        if ( v10 )
        {
          v10();
        }
      }
    }
  }
  else
  {
    if ( v9 )
    {
      return v4;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(*((PVOID *)Context + 317), 4u, 3u, 0x5Bu, &WPP_ed2968a336b03e53772a77bd694891a0_Traceguids);
    }
    v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, _QWORD, int, const char *))(WdfFunctions_01015 + 3504))(
           WdfDriverGlobals,
           *((_QWORD *)Context + 2),
           0LL,
           0LL,
           6318,
           "onecore\\drivers\\wdm\\usb\\usb3\\hub\\src\\hubfdo.c");
    if ( (v4 & 0x80000000) == 0 )
    {
      _InterlockedOr((volatile signed __int32 *)Context + 10, 0x8000000u);
      if ( !*((_QWORD *)Context + 331) )
      {
        return v4;
      }
      v10 = (void (*)(void))qword_14006FD50;
      goto LABEL_11;
    }
    v4 = 0;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v20 = 0;
      WPP_RECORDER_SF_d(
        *((PVOID *)Context + 317),
        3u,
        3u,
        0x5Cu,
        &WPP_ed2968a336b03e53772a77bd694891a0_Traceguids,
        *(_QWORD *)v20);
    }
  }
  return v4;
}
