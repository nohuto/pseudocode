/*
 * XREFs of HUBFDO_IdleResiliencyCallback
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_SF_
 */

__int64 __fastcall HUBFDO_IdleResiliencyCallback(LPCGUID SettingGuid, int *Value, ULONG ValueLength, PVOID Context)
{
  int v5; // eax

  if ( Context )
  {
    v5 = *Value;
    if ( *((_DWORD *)Context + 662) != *Value )
    {
      *((_DWORD *)Context + 662) = v5;
      if ( v5 == 1 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(*((PVOID *)Context + 315), 4u, 3u, 0x6Bu, &WPP_cceeec8e0ef43b5c92aa2faf4f909de7_Traceguids);
        }
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, POWER_SETTING_CALLBACK *, __int64, const char *))(WdfFunctions_01015 + 3512))(
          WdfDriverGlobals,
          *((_QWORD *)Context + 2),
          HUBFDO_IdleResiliencyCallback,
          6874LL,
          "onecore\\drivers\\wdm\\usb\\usb3\\hub\\src\\hubfdo.c");
      }
      else if ( !v5 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(*((PVOID *)Context + 315), 4u, 3u, 0x6Cu, &WPP_cceeec8e0ef43b5c92aa2faf4f909de7_Traceguids);
        }
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD, POWER_SETTING_CALLBACK *, int, const char *))(WdfFunctions_01015 + 3504))(
          WdfDriverGlobals,
          *((_QWORD *)Context + 2),
          0LL,
          HUBFDO_IdleResiliencyCallback,
          6880,
          "onecore\\drivers\\wdm\\usb\\usb3\\hub\\src\\hubfdo.c");
      }
    }
  }
  return 0LL;
}
