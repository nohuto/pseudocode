/*
 * XREFs of Usbd_BusQueryBusTimeEx @ 0x1C001EE10
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0014168 (WPP_RECORDER_SF_.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Usbd_BusQueryBusTimeEx(__int64 a1, _DWORD *a2)
{
  unsigned int v2; // ebx
  _DWORD *v3; // rdi
  int v4; // r9d

  v2 = 0;
  v3 = a2;
  if ( a2 )
  {
    if ( *(_DWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                       WdfDriverGlobals,
                       a1,
                       off_1C002A8C0)
                   + 260) <= 1u )
    {
      v2 = -1073741637;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v4 = 18;
        goto LABEL_8;
      }
    }
    else
    {
      *v3 = 0;
    }
  }
  else
  {
    v2 = -1073741811;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v4 = 17;
LABEL_8:
      LOBYTE(a2) = 3;
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        (_DWORD)a2,
        9,
        v4,
        (__int64)&WPP_33fdbe15f4823482ead494a8715a2682_Traceguids);
    }
  }
  return v2;
}
