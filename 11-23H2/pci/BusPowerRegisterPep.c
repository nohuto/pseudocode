/*
 * XREFs of BusPowerRegisterPep @ 0x1C0058304
 * Callers:
 *     PciBus_Start @ 0x1C0055DE0 (PciBus_Start.c)
 * Callees:
 *     PciBus_PowerReference @ 0x1C0008AE0 (PciBus_PowerReference.c)
 *     __security_check_cookie @ 0x1C000D650 (__security_check_cookie.c)
 *     memset @ 0x1C000E580 (memset.c)
 */

__int64 __fastcall BusPowerRegisterPep(__int64 a1)
{
  unsigned int v2; // r8d
  char *v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  _QWORD *v6; // rdi
  int v7; // esi
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v13; // rcx
  __int64 v14; // rax
  _QWORD v15[20]; // [rsp+28h] [rbp-89h] BYREF
  char v16; // [rsp+C8h] [rbp+17h] BYREF
  char v17; // [rsp+D0h] [rbp+1Fh] BYREF

  v2 = 0;
  v3 = &v17;
  do
  {
    *(_QWORD *)v3 = 0LL;
    *((_DWORD *)v3 + 2) = -1;
    v3 += 24;
    v4 = 1000000 * v2++;
    *((_QWORD *)v3 - 4) = v4;
  }
  while ( v2 < 2 );
  memset(v15, 0, sizeof(v15));
  v5 = *(_QWORD *)(a1 + 280);
  v15[2] = PciBus_PoFxActive;
  v6 = (_QWORD *)(a1 + 848);
  LODWORD(v15[0]) = 3;
  v15[3] = PciBus_PoFxIdle;
  LODWORD(v15[12]) = 1;
  v15[4] = PciBus_PoFxIdleState;
  v15[11] = a1;
  v15[5] = PciBusDevicePowerRequired;
  v15[6] = PciBusDevicePowerNotRequired;
  v15[17] = &v16;
  v15[1] = 32LL;
  *(_OWORD *)&v15[13] = PciPoFxComponent;
  v15[16] = 0x200000001LL;
  v7 = PoFxRegisterDevice(v5, v15, a1 + 848);
  if ( v7 >= 0 )
  {
    v9 = *(_QWORD *)(a1 + 728);
    if ( (v9 & 0x2000000) != 0
      || (v9 & 0x20000000) != 0 && (v13 = *(_QWORD *)(a1 + 144)) != 0 && (*(_DWORD *)(v13 + 920) & 0x800000) == 0 )
    {
      v10 = PciBusIdleTimeout;
    }
    else
    {
      v10 = -1LL;
    }
    PoFxSetDeviceIdleTimeout(*v6, v10, v8);
    PoFxActivateComponent(*v6, 0LL, 2LL);
    PoFxStartDevicePowerManagement(*v6);
    if ( *(int *)(a1 + 396) <= 1 && (PciSystemWideHackFlags & 0x2000) == 0 )
      PciBus_PowerReference(a1, 0, v11);
    if ( !*(_QWORD *)(a1 + 144) || (v14 = *(_QWORD *)(a1 + 104)) != 0 && !*(_QWORD *)(v14 + 144) )
      PoFxRegisterDripsWatchdogCallback(
        *v6,
        PciBus_PoFxDripsWatchdogCallback,
        0LL,
        *(_QWORD *)(*(_QWORD *)(a1 + 264) + 8LL));
  }
  return (unsigned int)v7;
}
