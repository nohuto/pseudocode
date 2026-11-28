/*
 * XREFs of sub_1C002CD50 @ 0x1C002CD50
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C002CA14 @ 0x1C002CA14 (sub_1C002CA14.c)
 *     sub_1C002CB44 @ 0x1C002CB44 (sub_1C002CB44.c)
 */

NTSTATUS __fastcall sub_1C002CD50(
        PDEVICE_OBJECT DeviceObject,
        PIRP Irp,
        int a3,
        __int64 a4,
        int a5,
        int a6,
        unsigned int a7,
        __int64 a8)
{
  int v10; // r8d
  NTSTATUS v11; // eax
  ULONG BufferUsed; // [rsp+50h] [rbp+18h] BYREF

  BufferUsed = 0;
  v10 = a3 - 1;
  if ( v10 )
  {
    if ( v10 == 1 )
      v11 = sub_1C002CB44((__int64)DeviceObject, a8, a7, &BufferUsed);
    else
      v11 = -1073741163;
  }
  else
  {
    v11 = sub_1C002CA14((__int64)DeviceObject, a8, a7, &BufferUsed);
  }
  return WmiCompleteRequest(DeviceObject, Irp, v11, BufferUsed, 0);
}
