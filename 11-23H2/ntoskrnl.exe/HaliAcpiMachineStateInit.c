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

int __fastcall HaliAcpiMachineStateInit(_BYTE *a1, __int64 a2, __int64 a3, __int64 a4)
{
  bool v5; // di
  int v6; // eax
  _DWORD *v7; // rdx
  __int64 (__fastcall *v8)(unsigned int, __int64 (__fastcall *)(__int64), __int64, ULONG, volatile signed __int32 *); // rax
  char v9; // cl
  int v10; // eax
  unsigned int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rcx
  unsigned __int64 v15; // rcx
  int v16; // ecx
  int v17; // eax
  unsigned int v18; // eax
  int v19; // ecx
  int v20; // eax
  unsigned int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // r8
  char v28; // cl
  int v29; // eax
  unsigned int v30; // eax
  __int64 v31; // rdx
  __int64 v32; // r8
  __int128 InputBuffer; // [rsp+30h] [rbp-20h] BYREF
  __int64 v35; // [rsp+40h] [rbp-10h]

  v35 = 0LL;
  v5 = 0;
  InputBuffer = 0LL;
  HalpWakeupState = 1;
  v6 = HalpInterruptModel(a1, a2, a3, a4);
  *v7 = v6;
  if ( a1[9] && !HalpDisableHibernate )
  {
    v5 = HalpIsXboxNanovisorPresent() == 0;
  }
  v8 = HaliAcpiSleep;
  if ( *a1 )
  {
    v24 = a1[2] & 0xF;
    *((_QWORD *)&InputBuffer + 1) = HaliAcpiSleep;
    v25 = a1[1] & 0xF;
    BYTE4(InputBuffer) = 1;
    v35 = v25 | (16 * (v24 | 0x510));
    ZwPowerInformation(SystemPowerStateHandler, &InputBuffer, 0x18u, 0LL, 0);
    if ( HalpHvSleepEnlightenedCpuManager )
    {
      LOBYTE(v27) = a1[2];
      LOBYTE(v26) = a1[1];
      HalpHvSetSleepStateProperty(1LL, v26, v27);
    }
    v8 = HaliAcpiSleep;
  }
  if ( !HalpWakeVector )
  {
    goto LABEL_22;
  }
  if ( a1[3] )
  {
    v28 = a1[4];
    *((_QWORD *)&InputBuffer + 1) = HaliAcpiSleep;
    v29 = a1[5] & 0xF;
    LODWORD(InputBuffer) = 1;
    BYTE4(InputBuffer) = 1;
    v30 = v28 & 0xF | (16 * (v29 | 0x520));
    if ( !HalpHvSleepEnlightenedCpuManager )
    {
      v30 |= 0x12000u;
    }
    v35 = v30;
    LODWORD(v8) = ZwPowerInformation(SystemPowerStateHandler, &InputBuffer, 0x18u, 0LL, 0);
    if ( HalpHvSleepEnlightenedCpuManager )
    {
      LOBYTE(v32) = a1[5];
      LOBYTE(v31) = a1[4];
      LODWORD(v8) = HalpHvSetSleepStateProperty(2LL, v31, v32);
    }
  }
  if ( !a1[6] )
  {
    goto LABEL_22;
  }
  v9 = a1[7];
  *((_QWORD *)&InputBuffer + 1) = HaliAcpiSleep;
  v10 = a1[8] & 0xF;
  LODWORD(InputBuffer) = 2;
  BYTE4(InputBuffer) = 1;
  v11 = v9 & 0xF | (16 * (v10 | 0x530));
  if ( !HalpHvSleepEnlightenedCpuManager )
  {
    v11 |= 0x32000u;
  }
  v35 = v11;
  LODWORD(v8) = ZwPowerInformation(SystemPowerStateHandler, &InputBuffer, 0x18u, 0LL, 0);
  if ( HalpHvSleepEnlightenedCpuManager )
  {
    LOBYTE(v13) = a1[8];
    LOBYTE(v12) = a1[7];
    LODWORD(v8) = HalpHvSetSleepStateProperty(3LL, v12, v13);
  }
  if ( a1[6] )
  {
    if ( !v5 )
    {
      goto LABEL_18;
    }
    v14 = a1[8] & 0xF | 0x3740LL;
    BYTE4(InputBuffer) = (unsigned __int8)dword_140C62150 >> 7;
    v15 = a1[7] & 0xF | (unsigned __int64)(16 * v14);
    LODWORD(InputBuffer) = 6;
    v35 = v15;
    *((_QWORD *)&InputBuffer + 1) = HaliAcpiSleep;
    ZwPowerInformation(SystemPowerStateHandler, &InputBuffer, 0x18u, 0LL, 0);
  }
  else
  {
LABEL_22:
    if ( !v5 )
    {
      goto LABEL_18;
    }
  }
  v16 = a1[10] & 0xF;
  BYTE4(InputBuffer) = (unsigned __int8)dword_140C62150 >> 7;
  v17 = a1[11] & 0xF;
  LODWORD(InputBuffer) = 3;
  *((_QWORD *)&InputBuffer + 1) = HaliAcpiSleep;
  v18 = v16 | (16 * (v17 | 0x540));
  if ( !HalpHvSleepEnlightenedCpuManager )
  {
    v18 |= 0x10000u;
  }
  v35 = v18;
  LODWORD(v8) = ZwPowerInformation(SystemPowerStateHandler, &InputBuffer, 0x18u, 0LL, 0);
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
    v35 = 0LL;
    *(_QWORD *)&InputBuffer = 4LL;
    *((_QWORD *)&InputBuffer + 1) = HalpLegacyShutdown;
    LODWORD(v8) = ZwPowerInformation(SystemPowerStateHandler, &InputBuffer, 0x18u, 0LL, 0);
    goto LABEL_34;
  }
  v19 = a1[13] & 0xF;
  v20 = a1[14] & 0xF;
  LODWORD(InputBuffer) = 4;
  BYTE4(InputBuffer) = 0;
  v21 = v19 | (16 * (v20 | 0x850));
  *((_QWORD *)&InputBuffer + 1) = HaliAcpiSleep;
  v35 = v21;
  HalpShutdownContext = v21;
  LODWORD(v8) = ZwPowerInformation(SystemPowerStateHandler, &InputBuffer, 0x18u, 0LL, 0);
  if ( !HalpHvSleepEnlightenedCpuManager )
  {
    return (int)v8;
  }
  LOBYTE(v23) = a1[14];
  LOBYTE(v22) = a1[13];
  LODWORD(v8) = HalpHvSetSleepStateProperty(5LL, v22, v23);
LABEL_34:
  if ( HalpHvSleepEnlightenedCpuManager )
  {
    LODWORD(v8) = HalpHvSetSleepStateProperty(6LL, 0LL, 0LL);
  }
  return (int)v8;
}
