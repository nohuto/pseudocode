/*
 * XREFs of PpvUtilCallAddDevice
 * Callers:
 *     PnpCallAddDevice
 * Callees:
 *     _guard_dispatch_icall
 *     VfDevObjPostAddDevice
 *     VfDevObjPreAddDevice
 */

__int64 __fastcall PpvUtilCallAddDevice(
        struct _DEVICE_OBJECT *a1,
        struct _DRIVER_OBJECT *a2,
        __int64 (__fastcall *a3)(struct _DRIVER_OBJECT *, struct _DEVICE_OBJECT *),
        int a4)
{
  unsigned int v9; // ebx
  __int64 v10; // r8

  if ( !PpvUtilVerifierEnabled )
  {
    return a3(a2, a1);
  }
  VfDevObjPreAddDevice(a1, a2, (__int64)a3, a4);
  v9 = a3(a2, a1);
  VfDevObjPostAddDevice(a1, a2, v10, a4, v9);
  return v9;
}
