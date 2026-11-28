/*
 * XREFs of sub_1C0050010 @ 0x1C0050010
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall sub_1C0050010(PDEVICE_OBJECT DeviceObject, _IRP *Irp, int a3, int a4, char a5)
{
  NTSTATUS v6; // r8d
  __int64 v9; // rcx

  v6 = 0;
  if ( a4 )
    return -1073741823;
  v9 = *((_QWORD *)Irp + 23);
  if ( a3 )
  {
    v6 = -1073741163;
  }
  else if ( a5 )
  {
    _InterlockedExchange(&dword_1C0049790, 1);
    qword_1C00497B0 = *(_QWORD *)(*(_QWORD *)(v9 + 32) + 8LL);
    dword_1C0049794 = BYTE2(qword_1C00497B0);
    dword_1C0049798 = HIDWORD(qword_1C00497B0);
    if ( !BYTE2(qword_1C00497B0) )
      dword_1C0049794 = 1;
    if ( !HIDWORD(qword_1C00497B0) )
      dword_1C0049798 = 3;
  }
  else
  {
    _InterlockedExchange(&dword_1C0049790, 0);
    qword_1C00497B0 = 0LL;
    dword_1C0049798 = 0;
    dword_1C0049794 = 0;
  }
  return WmiCompleteRequest(DeviceObject, Irp, v6, 0, 0);
}
