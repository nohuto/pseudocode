/*
 * XREFs of ?SysMmInitializeGlobal@@YAXXZ
 * Callers:
 *     DriverEntry
 * Callees:
 *     ?SmmUseIommuV2Interface@@YA_NXZ
 *     ?SmmUseIommuV3Interface@@YA_NXZ
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     Feature_DxgkGpuVaIoMmu__private_IsEnabledDeviceUsage
 *     Feature_IommuInterfaceV2_Smm__private_ReportDeviceUsage
 *     McGenEventRegister_EtwRegister
 *     SmmQueryRegistry
 */

void __fastcall SysMmInitializeGlobal(__int64 a1, __int64 a2)
{
  int v2; // eax
  ULONG v3; // edi
  NTSTATUS IommuInterface; // eax
  int v5; // eax

  if ( McGenEventRegister_EtwRegister(&SysMmControlGuid, a2, SysMmControlGuid_Context, SysMmControlGuid_Context) < 0 )
  {
    WdLogSingleEntry1(1LL, 33LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"(((NTSTATUS)(Status)) >= 0)", 33LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( !SysMmControlGuid_Context[0] )
  {
    WdLogSingleEntry1(1LL, 34LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(SysMmControlGuid_Context.RegistrationHandle) != 0",
      34LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  SmmQueryRegistry();
  if ( (unsigned int)Feature_DxgkGpuVaIoMmu__private_IsEnabledDeviceUsage() )
  {
    v2 = dword_1C0140CD0 | 0x200;
  }
  else
  {
    Feature_IommuInterfaceV2_Smm__private_ReportDeviceUsage();
    v2 = dword_1C0140CD0 | 0x100;
  }
  dword_1C0140CD0 = v2;
  if ( (v2 & 0x200) != 0 )
  {
    v3 = 3;
  }
  else
  {
    v3 = ((v2 & 0x100) != 0) + 1;
  }
  IommuInterface = IoGetIommuInterfaceEx(v3, 0LL, &SmmGlobal);
  if ( IommuInterface < 0 )
  {
    WdLogSingleEntry2(3LL, v3, IommuInterface);
    SmmGlobal.Version = 0;
  }
  if ( SmmUseIommuV2Interface() || SmmUseIommuV3Interface() )
  {
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD, __int64 *))SmmGlobal.V1.CreateDomain)(
           1LL,
           0LL,
           0LL,
           0LL,
           &qword_1C0140CC8);
    if ( v5 < 0 )
    {
      WdLogSingleEntry1(3LL, v5);
      SmmGlobal.Version = 0;
    }
  }
}
