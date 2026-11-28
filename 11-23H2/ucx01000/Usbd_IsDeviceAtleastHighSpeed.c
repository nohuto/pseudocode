/*
 * XREFs of Usbd_IsDeviceAtleastHighSpeed @ 0x1C0011BF0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall Usbd_IsDeviceAtleastHighSpeed(__int64 a1)
{
  bool result; // al

  result = 0;
  if ( a1 )
    return *(_DWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                         WdfDriverGlobals,
                         a1,
                         off_1C002A8C0)
                     + 260) > 1u;
  return result;
}
