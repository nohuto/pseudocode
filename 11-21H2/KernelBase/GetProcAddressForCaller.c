/*
 * XREFs of GetProcAddressForCaller @ 0x18008E820
 * Callers:
 *     DefineDosDeviceW @ 0x180006240 (DefineDosDeviceW.c)
 *     CreateRemoteThreadEx @ 0x180053980 (CreateRemoteThreadEx.c)
 *     BasepGetNtdllRtlUserFiberStartAddress @ 0x1800922B0 (BasepGetNtdllRtlUserFiberStartAddress.c)
 *     ?IsFileSystemObjectTrustable@TrustLabelAceHelpers@@SAJPEBGPEAX_N22PEA_N@Z @ 0x1800BEC6C (-IsFileSystemObjectTrustable@TrustLabelAceHelpers@@SAJPEBGPEAX_N22PEA_N@Z.c)
 *     TelGetNumericPolicy @ 0x1801391E4 (TelGetNumericPolicy.c)
 *     TelpReadEnterpriseGovSetting @ 0x18013959C (TelpReadEnterpriseGovSetting.c)
 *     TelpReadLocalSetting @ 0x1801397D0 (TelpReadLocalSetting.c)
 *     TelpReadUsersPolicySetting @ 0x18013997C (TelpReadUsersPolicySetting.c)
 *     BaseSetDnsDomain @ 0x18014EA8C (BaseSetDnsDomain.c)
 *     BaseSetDnsName @ 0x18014EBD8 (BaseSetDnsName.c)
 *     BaseValidateFQDnsName @ 0x18014F180 (BaseValidateFQDnsName.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 *     BasepMapModuleHandle @ 0x18008EB04 (BasepMapModuleHandle.c)
 */

PVOID __fastcall GetProcAddressForCaller(PVOID DllHandle, const CHAR *a2, PVOID *a3)
{
  int v6; // ebx
  PVOID ImageBaseAddress; // rcx
  ULONG v8; // r8d
  _STRING *p_ProcedureName; // rdx
  NTSTATUS ProcedureAddressForCaller; // eax
  PVOID v11; // rax
  NTSTATUS v13; // ecx
  _STRING ProcedureName; // [rsp+30h] [rbp-18h] BYREF
  PVOID ProcedureAddress; // [rsp+58h] [rbp+10h] BYREF

  if ( (unsigned __int64)a2 <= 0xFFFF )
  {
    ImageBaseAddress = (PVOID)BasepMapModuleHandle(DllHandle, 0LL);
    v6 = 0;
    v8 = (unsigned int)a2;
  }
  else
  {
    RtlInitString(&ProcedureName, a2);
    v6 = 0;
    if ( DllHandle )
    {
      ImageBaseAddress = 0LL;
      if ( ((unsigned __int8)DllHandle & 3) == 0 )
        ImageBaseAddress = DllHandle;
    }
    else
    {
      ImageBaseAddress = NtCurrentPeb()->ImageBaseAddress;
    }
    v8 = 0;
    p_ProcedureName = &ProcedureName;
  }
  ProcedureAddressForCaller = LdrGetProcedureAddressForCaller(
                                ImageBaseAddress,
                                p_ProcedureName,
                                v8,
                                &ProcedureAddress,
                                0,
                                a3);
  if ( ProcedureAddressForCaller < 0 )
  {
    v13 = ProcedureAddressForCaller;
  }
  else
  {
    if ( DllHandle )
    {
      v11 = 0LL;
      if ( ((unsigned __int8)DllHandle & 3) == 0 )
        v11 = DllHandle;
    }
    else
    {
      v11 = NtCurrentPeb()->ImageBaseAddress;
    }
    if ( ProcedureAddress != v11 )
      return ProcedureAddress;
    LOBYTE(v6) = (unsigned __int64)a2 > 0xFFFF;
    v13 = v6 - 1073741512;
  }
  BaseSetLastNTError(v13);
  return 0LL;
}
