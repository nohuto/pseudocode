/*
 * XREFs of BusPowerRegisterPep
 * Callers:
 *     PciBus_Start
 * Callees:
 *     __security_check_cookie
 *     memset
 *     PciBus_PowerReference
 */

__int64 __fastcall BusPowerRegisterPep(__int64 a1)
{
  unsigned int v2; // r8d
  char *v3; // rcx
  __int64 v4; // rdx
  _DEVICE_OBJECT *v5; // rcx
  POHANDLE *v6; // rdi
  NTSTATUS v7; // esi
  __int64 v8; // rcx
  ULONGLONG v9; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  _BYTE Device[160]; // [rsp+28h] [rbp-89h] BYREF
  char v14; // [rsp+C8h] [rbp+17h] BYREF
  char v15; // [rsp+D0h] [rbp+1Fh] BYREF

  v2 = 0;
  v3 = &v15;
  do
  {
    *(_QWORD *)v3 = 0LL;
    *((_DWORD *)v3 + 2) = -1;
    v3 += 24;
    v4 = 1000000 * v2++;
    *((_QWORD *)v3 - 4) = v4;
  }
  while ( v2 < 2 );
  memset(Device, 0, sizeof(Device));
  v5 = *(_DEVICE_OBJECT **)(a1 + 280);
  *(_QWORD *)&Device[16] = PciBus_PoFxActive;
  v6 = (POHANDLE *)(a1 + 848);
  *(_DWORD *)Device = 3;
  *(_QWORD *)&Device[24] = PciBus_PoFxIdle;
  *(_DWORD *)&Device[96] = 1;
  *(_QWORD *)&Device[32] = PciBus_PoFxIdleState;
  *(_QWORD *)&Device[88] = a1;
  *(_QWORD *)&Device[40] = PciBusDevicePowerRequired;
  *(_QWORD *)&Device[48] = PciBusDevicePowerNotRequired;
  *(_QWORD *)&Device[136] = &v14;
  *(_QWORD *)&Device[8] = 32LL;
  *(_OWORD *)&Device[104] = PciPoFxComponent;
  *(_DWORD *)&Device[132] = 2;
  *(_DWORD *)&Device[128] = 1;
  v7 = PoFxRegisterDevice(v5, (PPO_FX_DEVICE)Device, (POHANDLE *)(a1 + 848));
  if ( v7 >= 0 )
  {
    v8 = *(_QWORD *)(a1 + 728);
    if ( (v8 & 0x2000000) != 0
      || (v8 & 0x20000000) != 0 && (v11 = *(_QWORD *)(a1 + 144)) != 0 && (*(_DWORD *)(v11 + 920) & 0x800000) == 0 )
    {
      v9 = PciBusIdleTimeout;
    }
    else
    {
      v9 = -1LL;
    }
    PoFxSetDeviceIdleTimeout(*v6, v9);
    PoFxActivateComponent(*v6, 0, 2u);
    PoFxStartDevicePowerManagement(*v6);
    if ( *(int *)(a1 + 396) <= 1 && (PciSystemWideHackFlags & 0x2000) == 0 )
    {
      PciBus_PowerReference(a1, 0);
    }
    if ( !*(_QWORD *)(a1 + 144) || (v12 = *(_QWORD *)(a1 + 104)) != 0 && !*(_QWORD *)(v12 + 144) )
    {
      PoFxRegisterDripsWatchdogCallback(
        *v6,
        (PPO_FX_DRIPS_WATCHDOG_CALLBACK)PciBus_PoFxDripsWatchdogCallback,
        0,
        *(PDRIVER_OBJECT *)(*(_QWORD *)(a1 + 264) + 8LL));
    }
  }
  return (unsigned int)v7;
}
