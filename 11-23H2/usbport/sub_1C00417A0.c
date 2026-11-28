/*
 * XREFs of sub_1C00417A0 @ 0x1C00417A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C001E3C8 @ 0x1C001E3C8 (sub_1C001E3C8.c)
 *     sub_1C0042068 @ 0x1C0042068 (sub_1C0042068.c)
 */

void __fastcall sub_1C00417A0(
        _QWORD *DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        PVOID Context,
        PIO_STATUS_BLOCK IoStatus)
{
  ULONG_PTR v5; // rsi
  __int64 v8; // r8
  PIO_STATUS_BLOCK v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // [rsp+50h] [rbp+18h] BYREF

  v5 = DeviceObject[8];
  sub_1C00117B0(v5, *(_DWORD *)v5, 0x4F444648u);
  v12 = 6;
  if ( PowerState.SystemState != PowerSystemSleeping3 )
    v12 = 5;
  sub_1C001E3C8((__int64)DeviceObject, &stru_1C0043730, v8, (__int64)&v12, 4);
  v9 = IoStatus;
  *(POWER_STATE *)(v5 + 7132) = PowerState;
  v10 = DeviceObject[8];
  if ( *(_QWORD *)(v10 + 40) )
  {
    v11 = *(_QWORD *)(v10 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
    *(_DWORD *)v11 = 760771698;
    *(_QWORD *)(v11 + 8) = v9->Status;
    *(_QWORD *)(v11 + 16) = 0LL;
    *(_QWORD *)(v11 + 24) = 0LL;
  }
  sub_1C0042068((PVOID)(v5 + 6136));
}
