/*
 * XREFs of InitDriver
 * Callers:
 *     ProcLibGlobalInit
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     GetCpuIdInfo
 *     GetHvPpmCapabilities
 *     GetRegistryDwordValue
 *     GetRegistryDwordValueNoDefault
 *     IsHgsInterruptSupported
 *     IsHwpNativeInterruptSupported
 *     IsHwpSupported
 *     IsMonitorMWaitSupported
 *     IsNonwrappingACountMCountSupported
 *     IsPerformanceEnergyBiasSupported
 *     IsTurboModeSupported
 *     PctGetIntelEsuType
 */

__int64 __fastcall InitDriver(__int64 a1, _QWORD *a2)
{
  int v4; // edi
  char v5; // si
  __int64 v6; // rdi
  __int64 v7; // rdi
  bool v9; // [rsp+20h] [rbp-40h] BYREF
  int v10; // [rsp+24h] [rbp-3Ch] BYREF
  int v11; // [rsp+28h] [rbp-38h] BYREF
  __int128 v12; // [rsp+30h] [rbp-30h] BYREF
  __int128 v13; // [rsp+40h] [rbp-20h] BYREF

  v10 = 0;
  v4 = 12223;
  if ( IsHwpNativeInterruptSupported() || IsHgsInterruptSupported() )
  {
    v4 = 32703;
  }
  unk_1C001EE28 = v4;
  PdcBuffer = 1;
  unk_1C001EE24 = 1;
  *(_QWORD *)(a1 + 16) = &PdcBuffer;
  v5 = 0;
  *(_WORD *)(a1 + 32) = 12;
  unk_1C001EE18 = 0;
  OscBuffer = ACPI_OSC_INTEL_GUID;
  unk_1C001EE1C = v4;
  v6 = 572522496LL;
  unk_1C001EE10 = 1;
  unk_1C001EE14 = 2;
  *(_QWORD *)(a1 + 24) = &OscBuffer;
  *(_WORD *)(a1 + 34) = 32;
  *(_QWORD *)(a1 + 64) = ValidatePStateCapability;
  *(_QWORD *)(a1 + 72) = SetGV3PerfState;
  *(_QWORD *)(a1 + 80) = SetFFHThrottleState;
  *(_QWORD *)(a1 + 88) = SetGV3PerfStateHidden;
  *(_QWORD *)(a1 + 96) = SetFFHThrottleStateHidden;
  v13 = 0LL;
  v12 = 0LL;
  GetCpuIdInfo(0, &v13);
  if ( (unsigned int)v13 >= 6 )
  {
    GetCpuIdInfo(6u, &v12);
    if ( (BYTE8(v12) & 1) != 0 )
    {
      v6 = 639631360LL;
      *(_QWORD *)(a1 + 120) = GV3HardwareFeedback;
      if ( IsNonwrappingACountMCountSupported() )
      {
        v5 = 1;
        v6 = 0x8026200000LL;
      }
    }
  }
  v12 = 0LL;
  GetCpuIdInfo(1u, &v12);
  if ( (HIDWORD(v12) & 0x400000) != 0 )
  {
    *(_QWORD *)(a1 + 128) = GetFFHThrottleState;
  }
  if ( IsPerformanceEnergyBiasSupported() )
  {
    *(_QWORD *)(a1 + 136) = SetPerformanceEnergyBiasPolicy;
  }
  if ( IsTurboModeSupported() )
  {
    if ( !IsPerformanceEnergyBiasSupported() )
    {
      *(_QWORD *)(a1 + 144) = SetTurboDisablePolicy;
      goto LABEL_16;
    }
    *(_QWORD *)(a1 + 72) = SetGV3PerfStateAndTurbo;
    *(_QWORD *)(a1 + 112) = GetGV3PerfStateFlags;
    *(_QWORD *)(a1 + 88) = SetGV3PerfStateAndTurboHidden;
  }
  if ( v5 )
  {
    v6 |= 0x400000uLL;
  }
LABEL_16:
  v9 = IsMonitorMWaitSupported();
  if ( v9 || (GetHvPpmCapabilities(0LL, &v9, 0LL), v9) )
  {
    *(_QWORD *)(a1 + 48) = InitAcpiIdleStateSupport;
    *(_QWORD *)(a1 + 56) = DecodeMWaitIdleState;
    v6 |= 0x12000007F000uLL;
  }
  if ( IsHwpSupported() )
  {
    *(_QWORD *)(a1 + 152) = IsCppcThrottleEfficient;
    *(_QWORD *)(a1 + 176) = GetHwpPerfControlHandler;
    GetRegistryDwordValue(
      L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Processor",
      L"AllowVmPerfControl",
      &v10);
    if ( v10 )
    {
      if ( qword_1C001F400 && (unsigned __int8)qword_1C001F400() )
      {
        v6 |= 0x400000000000uLL;
      }
    }
  }
  if ( IsHwpNativeInterruptSupported() || IsHgsInterruptSupported() )
  {
    v6 |= 0x4000000000uLL;
    *(_QWORD *)(a1 + 160) = ConnectHwpInterrupt;
    *(_QWORD *)(a1 + 168) = ReConnectHwpInterrupt;
    *(_QWORD *)(a1 + 184) = EnableHwpInterrupt;
  }
  *(_QWORD *)(a1 + 296) = 0LL;
  *(_DWORD *)(a1 + 272) = 409;
  *(_QWORD *)(a1 + 280) = -65536LL;
  *(_DWORD *)(a1 + 288) = 410;
  if ( qword_1C001F3D0 && qword_1C001F3D8 && qword_1C001F3E0 && qword_1C001F3E8 )
  {
    v6 |= 0x200000000000uLL;
  }
  if ( dword_1C001F8F8 == 2 )
  {
    v11 = 0;
    if ( GetRegistryDwordValueNoDefault(
           L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\IntelHswPcc\\Enum",
           L"Count",
           &v11) >= 0 )
    {
      if ( v11 )
      {
        *(_QWORD *)(a1 + 104) = PerfControlIntelPccWorkaround;
      }
    }
  }
  *(_BYTE *)(a1 + 192) = 1;
  *(_QWORD *)(a1 + 200) = InitEnergyCounters;
  *(_QWORD *)(a1 + 208) = UnInitEnergyCounters;
  *(_QWORD *)(a1 + 304) = GetHwDebugRegisters;
  *(_QWORD *)(a1 + 312) = InitMeasRegisters;
  *(_QWORD *)(a1 + 320) = QueryProcMeasValues;
  v7 = v6 | 0x1000000000000LL;
  if ( (unsigned int)PctGetIntelEsuType() != 2 )
  {
    v7 |= 0x800000000000uLL;
    *(_QWORD *)(a1 + 232) = PctDiscoverPlatformCtrs;
    *(_QWORD *)(a1 + 240) = PctSnapPlatformCtrs;
    *(_QWORD *)(a1 + 248) = PctEnumPlatfromCtr;
    *(_QWORD *)(a1 + 256) = PctGetPlatformCtr;
    *(_QWORD *)(a1 + 264) = PctGetPlatformCtrInfo;
    *(_QWORD *)(a1 + 328) = PctResetCountersOnD0;
  }
  *a2 |= v7;
  return 0LL;
}
