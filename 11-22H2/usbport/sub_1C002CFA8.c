/*
 * XREFs of sub_1C002CFA8 @ 0x1C002CFA8
 * Callers:
 *     sub_1C00067E0 @ 0x1C00067E0 (sub_1C00067E0.c)
 * Callees:
 *     sub_1C001FA40 @ 0x1C001FA40 (sub_1C001FA40.c)
 */

void __fastcall sub_1C002CFA8(_DEVICE_OBJECT *DeviceObject)
{
  __int64 v1; // rdi

  v1 = *((_QWORD *)DeviceObject + 8);
  if ( !*(_BYTE *)(v1 + 5778) )
  {
    sub_1C001FA40((char *)(v1 + 5384), 0, 0x40uLL);
    *(_QWORD *)(v1 + 5416) = 0LL;
    *(_QWORD *)(v1 + 5424) = 0LL;
    *(_QWORD *)(v1 + 5432) = 0LL;
    *(_QWORD *)(v1 + 5392) = &off_1C00493D0;
    *(_QWORD *)(v1 + 5400) = sub_1C0001960;
    *(_QWORD *)(v1 + 5408) = sub_1C002CD50;
    *(_QWORD *)(v1 + 5440) = sub_1C0050010;
    *(_DWORD *)(v1 + 5384) = 3;
    if ( IoWMIRegistrationControl(DeviceObject, 1u) >= 0 )
      *(_BYTE *)(v1 + 5778) = 1;
  }
}
