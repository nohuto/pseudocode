/*
 * XREFs of HaliAcpiMachineStateInit
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     HalpHvSetSleepStateProperty
 *     HalpInterruptModel
 *     HalpIsXboxNanovisorPresent
 *     ZwPowerInformation
 */

int __fastcall HaliAcpiMachineStateInit(_BYTE *a1)
{
  bool v2; // di
  int v3; // eax
  _DWORD *v4; // rdx
  __int64 (__fastcall *v5)(unsigned int, __int64 (__fastcall *)(__int64), __int64, ULONG, volatile signed __int32 *); // rax
  char v6; // cl
  int v7; // eax
  unsigned int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rcx
  unsigned __int64 v12; // rcx
  int v13; // ecx
  int v14; // eax
  unsigned int v15; // eax
  int v16; // ecx
  int v17; // eax
  unsigned int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // r8
  char v25; // cl
  int v26; // eax
  unsigned int v27; // eax
  __int64 v28; // rdx
  __int64 v29; // r8
  __int128 InputBuffer; // [rsp+30h] [rbp-20h] BYREF
  __int64 v32; // [rsp+40h] [rbp-10h]

  v32 = 0LL;
  v2 = 0;
  InputBuffer = 0LL;
  HalpWakeupState = 1;
  v3 = HalpInterruptModel();
  *v4 = v3;
  if ( a1[9] && !HalpDisableHibernate )
  {
    v2 = HalpIsXboxNanovisorPresent() == 0;
  }
  v5 = HaliAcpiSleep;
  if ( *a1 )
  {
    v21 = a1[2] & 0xF;
    *((_QWORD *)&InputBuffer + 1) = HaliAcpiSleep;
    v22 = a1[1] & 0xF;
    BYTE4(InputBuffer) = 1;
    v32 = v22 | (16 * (v21 | 0x510));
    ZwPowerInformation(SystemPowerStateHandler, &InputBuffer, 0x18u, 0LL, 0);
    if ( HalpHvSleepEnlightenedCpuManager )
    {
      LOBYTE(v24) = a1[2];
      LOBYTE(v23) = a1[1];
      HalpHvSetSleepStateProperty(1LL, v23, v24);
    }
    v5 = HaliAcpiSleep;
  }
  if ( !HalpWakeVector )
  {
    goto LABEL_22;
  }
  if ( a1[3] )
  {
    v25 = a1[4];
    *((_QWORD *)&InputBuffer + 1) = HaliAcpiSleep;
    v26 = a1[5] & 0xF;
    LODWORD(InputBuffer) = 1;
    BYTE4(InputBuffer) = 1;
    v27 = v25 & 0xF | (16 * (v26 | 0x520));
    if ( !HalpHvSleepEnlightenedCpuManager )
    {
      v27 |= 0x12000u;
    }
    v32 = v27;
    LODWORD(v5) = ZwPowerInformation(SystemPowerStateHandler, &InputBuffer, 0x18u, 0LL, 0);
    if ( HalpHvSleepEnlightenedCpuManager )
    {
      LOBYTE(v29) = a1[5];
      LOBYTE(v28) = a1[4];
      LODWORD(v5) = HalpHvSetSleepStateProperty(2LL, v28, v29);
    }
  }
  if ( !a1[6] )
  {
    goto LABEL_22;
  }
  v6 = a1[7];
  *((_QWORD *)&InputBuffer + 1) = HaliAcpiSleep;
  v7 = a1[8] & 0xF;
  LODWORD(InputBuffer) = 2;
  BYTE4(InputBuffer) = 1;
  v8 = v6 & 0xF | (16 * (v7 | 0x530));
  if ( !HalpHvSleepEnlightenedCpuManager )
  {
    v8 |= 0x32000u;
  }
  v32 = v8;
  LODWORD(v5) = ZwPowerInformation(SystemPowerStateHandler, &InputBuffer, 0x18u, 0LL, 0);
  if ( HalpHvSleepEnlightenedCpuManager )
  {
    LOBYTE(v10) = a1[8];
    LOBYTE(v9) = a1[7];
    LODWORD(v5) = HalpHvSetSleepStateProperty(3LL, v9, v10);
  }
  if ( a1[6] )
  {
    if ( !v2 )
    {
      goto LABEL_18;
    }
    v11 = a1[8] & 0xF | 0x3740LL;
    BYTE4(InputBuffer) = (unsigned __int8)dword_140C62150 >> 7;
    v12 = a1[7] & 0xF | (unsigned __int64)(16 * v11);
    LODWORD(InputBuffer) = 6;
    v32 = v12;
    *((_QWORD *)&InputBuffer + 1) = HaliAcpiSleep;
    ZwPowerInformation(SystemPowerStateHandler, &InputBuffer, 0x18u, 0LL, 0);
  }
  else
  {
LABEL_22:
    if ( !v2 )
    {
      goto LABEL_18;
    }
  }
  v13 = a1[10] & 0xF;
  BYTE4(InputBuffer) = (unsigned __int8)dword_140C62150 >> 7;
  v14 = a1[11] & 0xF;
  LODWORD(InputBuffer) = 3;
  *((_QWORD *)&InputBuffer + 1) = HaliAcpiSleep;
  v15 = v13 | (16 * (v14 | 0x540));
  if ( !HalpHvSleepEnlightenedCpuManager )
  {
    v15 |= 0x10000u;
  }
  v32 = v15;
  LODWORD(v5) = ZwPowerInformation(SystemPowerStateHandler, &InputBuffer, 0x18u, 0LL, 0);
LABEL_18:
  if ( !a1[12] )
  {
    if ( !HalFirmwareTypeEfi )
    {
      goto LABEL_34;
    }
    goto LABEL_33;
  }
  if ( (HalpPlatformFlags & 1) == 0 )
  {
LABEL_33:
    HalpShutdownContext = 0;
    v32 = 0LL;
    *(_QWORD *)&InputBuffer = 4LL;
    *((_QWORD *)&InputBuffer + 1) = HalpLegacyShutdown;
    LODWORD(v5) = ZwPowerInformation(SystemPowerStateHandler, &InputBuffer, 0x18u, 0LL, 0);
    goto LABEL_34;
  }
  v16 = a1[13] & 0xF;
  v17 = a1[14] & 0xF;
  LODWORD(InputBuffer) = 4;
  BYTE4(InputBuffer) = 0;
  v18 = v16 | (16 * (v17 | 0x850));
  *((_QWORD *)&InputBuffer + 1) = HaliAcpiSleep;
  v32 = v18;
  HalpShutdownContext = v18;
  LODWORD(v5) = ZwPowerInformation(SystemPowerStateHandler, &InputBuffer, 0x18u, 0LL, 0);
  if ( !HalpHvSleepEnlightenedCpuManager )
  {
    return (int)v5;
  }
  LOBYTE(v20) = a1[14];
  LOBYTE(v19) = a1[13];
  LODWORD(v5) = HalpHvSetSleepStateProperty(5LL, v19, v20);
LABEL_34:
  if ( HalpHvSleepEnlightenedCpuManager )
  {
    LODWORD(v5) = HalpHvSetSleepStateProperty(6LL, 0LL, 0LL);
  }
  return (int)v5;
}
