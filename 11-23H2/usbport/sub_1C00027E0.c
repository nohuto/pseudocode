/*
 * XREFs of sub_1C00027E0 @ 0x1C00027E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0002858 @ 0x1C0002858 (sub_1C0002858.c)
 *     sub_1C00029DC @ 0x1C00029DC (sub_1C00029DC.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 */

__int64 __fastcall sub_1C00027E0(_DEVICE_OBJECT *DeviceObject, _IRP *Irp)
{
  __int64 v2; // rbx

  v2 = *((_QWORD *)Irp + 23);
  sub_1C00117B0(*((_QWORD *)DeviceObject + 8));
  if ( *(_DWORD *)(v2 + 24) == 1 )
    return sub_1C0002858(DeviceObject, Irp);
  else
    return sub_1C00029DC(DeviceObject, Irp);
}
