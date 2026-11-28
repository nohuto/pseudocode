/*
 * XREFs of _UcxControllerSetIdStrings @ 0x1C001D850
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0014168 (WPP_RECORDER_SF_.c)
 *     Controller_SetIdStrings @ 0x1C001B274 (Controller_SetIdStrings.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UcxControllerSetIdStrings(
        __int64 a1,
        __int64 a2,
        const UNICODE_STRING *a3,
        const UNICODE_STRING *a4,
        const UNICODE_STRING *a5)
{
  int v8; // edx
  unsigned int v9; // ebx

  if ( *(_WORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                    WdfDriverGlobals,
                    a2,
                    off_1C002A870)
                + 1176) )
  {
    v9 = -1073741811;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v8) = 2;
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        v8,
        1,
        41,
        (__int64)&WPP_930299d70c09358e97b1031e752bd63d_Traceguids);
    }
  }
  else
  {
    return (unsigned int)Controller_SetIdStrings(a2, a3, a4, a5);
  }
  return v9;
}
