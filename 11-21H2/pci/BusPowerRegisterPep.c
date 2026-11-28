/*
 * XREFs of BusPowerRegisterPep @ 0x1C0054748
 * Callers:
 *     PciBus_Start @ 0x1C0053D50 (PciBus_Start.c)
 * Callees:
 *     PciBus_PowerReference @ 0x1C00027B0 (PciBus_PowerReference.c)
 *     __security_check_cookie @ 0x1C000DF60 (__security_check_cookie.c)
 */

__int64 __fastcall BusPowerRegisterPep(__int64 a1)
{
  unsigned int v2; // r8d
  char *v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  _QWORD *v6; // rdi
  int v7; // esi
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 v12; // rcx
  _DWORD v13[2]; // [rsp+28h] [rbp-49h] BYREF
  void (__fastcall *v14)(__int64, int, int); // [rsp+30h] [rbp-41h]
  __int64 (__fastcall *v15)(__int64, unsigned int, int); // [rsp+38h] [rbp-39h]
  __int64 (__fastcall *v16)(__int64, unsigned int, int, int); // [rsp+40h] [rbp-31h]
  __int64 (__fastcall *v17)(__int64, int, int); // [rsp+48h] [rbp-29h]
  __int64 (__fastcall *v18)(__int64, int, int); // [rsp+50h] [rbp-21h]
  __int64 v19; // [rsp+58h] [rbp-19h]
  __int64 v20; // [rsp+60h] [rbp-11h]
  __int128 v21; // [rsp+68h] [rbp-9h]
  int v22; // [rsp+78h] [rbp+7h]
  int v23; // [rsp+7Ch] [rbp+Bh]
  char *v24; // [rsp+80h] [rbp+Fh]
  char v25; // [rsp+88h] [rbp+17h] BYREF
  char v26; // [rsp+90h] [rbp+1Fh] BYREF

  v2 = 0;
  v3 = &v26;
  do
  {
    *(_QWORD *)v3 = 0LL;
    *((_DWORD *)v3 + 2) = -1;
    v3 += 24;
    v4 = 1000000 * v2++;
    *((_QWORD *)v3 - 4) = v4;
  }
  while ( v2 < 2 );
  v5 = *(_QWORD *)(a1 + 280);
  v6 = (_QWORD *)(a1 + 848);
  v13[0] = 1;
  v19 = 0LL;
  v13[1] = 1;
  v14 = PciBus_PoFxActive;
  v20 = a1;
  v15 = PciBus_PoFxIdle;
  v16 = PciBus_PoFxIdleState;
  v17 = PciBusDevicePowerRequired;
  v18 = PciBusDevicePowerNotRequired;
  v24 = &v25;
  v21 = PciPoFxComponent;
  v22 = 2;
  v23 = 1;
  v7 = PoFxRegisterDevice(v5, v13, a1 + 848);
  if ( v7 >= 0 )
  {
    v8 = *(_QWORD *)(a1 + 728);
    if ( (v8 & 0x2000000) != 0
      || (v8 & 0x20000000) != 0 && (v12 = *(_QWORD *)(a1 + 144)) != 0 && (*(_DWORD *)(v12 + 920) & 0x800000) == 0 )
    {
      v9 = PciBusIdleTimeout;
    }
    else
    {
      v9 = -1LL;
    }
    PoFxSetDeviceIdleTimeout(*v6, v9);
    PoFxActivateComponent(*v6, 0LL, 2LL);
    PoFxStartDevicePowerManagement(*v6);
    if ( *(int *)(a1 + 396) <= 1 && (PciSystemWideHackFlags & 0x2000) == 0 )
      PciBus_PowerReference(a1, 0);
    if ( !*(_QWORD *)(a1 + 144) || (v10 = *(_QWORD *)(a1 + 104)) != 0 && !*(_QWORD *)(v10 + 144) )
      PoFxRegisterDripsWatchdogCallback(
        *v6,
        PciBus_PoFxDripsWatchdogCallback,
        0LL,
        *(_QWORD *)(*(_QWORD *)(a1 + 264) + 8LL));
  }
  return (unsigned int)v7;
}
