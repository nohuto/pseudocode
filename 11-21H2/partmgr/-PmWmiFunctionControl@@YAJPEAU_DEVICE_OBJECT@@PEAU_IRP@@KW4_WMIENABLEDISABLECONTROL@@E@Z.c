/*
 * XREFs of ?PmWmiFunctionControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@KW4_WMIENABLEDISABLECONTROL@@E@Z @ 0x1C0022A50
 * Callers:
 *     <none>
 * Callees:
 *     PmWmiCounterEnable @ 0x1C0022B00 (PmWmiCounterEnable.c)
 *     PmWmiCounterDisable @ 0x1C0022C60 (PmWmiCounterDisable.c)
 */

NTSTATUS __fastcall PmWmiFunctionControl(
        _DEVICE_OBJECT *DeviceObject,
        PIRP Irp,
        int a3,
        enum _WMIENABLEDISABLECONTROL a4,
        unsigned __int8 a5)
{
  __int64 v5; // rdi
  NTSTATUS v6; // ebx
  __int64 v9; // rcx

  v5 = *((_QWORD *)DeviceObject + 8);
  v6 = 0;
  if ( a3 || *(_DWORD *)(v5 + 168) == -1 )
  {
    v6 = -1073741163;
  }
  else if ( a4 == WmiDataBlockControl )
  {
    v9 = v5 + 720;
    if ( a5 )
    {
      v6 = PmWmiCounterEnable(v9);
      *(_BYTE *)(v5 + 704) = v6 >= 0;
    }
    else
    {
      *(_BYTE *)(v5 + 704) = PmWmiCounterDisable(v9, 0LL);
    }
  }
  return WmiCompleteRequest(DeviceObject, Irp, v6, 0, 0);
}
