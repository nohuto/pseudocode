/*
 * XREFs of PciRcecSystemPowerCompletion @ 0x1C002C160
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciRcecSystemPowerCompletion(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // rax
  POWER_STATE v5; // r8d
  int v6; // r9d
  _DEVICE_OBJECT *v7; // rcx

  v3 = *(_QWORD *)(a2 + 184);
  v5.SystemState = PowerSystemWorking;
  v6 = *(_DWORD *)(v3 + 24);
  *(_BYTE *)(v3 + 3) |= 1u;
  v7 = (_DEVICE_OBJECT *)a3[4];
  a3[201] = a2;
  if ( v6 != 1 )
    v5.SystemState = PowerSystemSleeping3;
  PoRequestPowerIrp(v7, 2u, v5, (PREQUEST_POWER_COMPLETE)PciRcecDevicePowerCompletion, a3, 0LL);
  return 3221225494LL;
}
