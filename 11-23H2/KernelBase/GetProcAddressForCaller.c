/*
 * XREFs of GetProcAddressForCaller @ 0x180011D50
 * Callers:
 *     CreateRemoteThreadEx @ 0x1800441F0 (CreateRemoteThreadEx.c)
 *     BasepGetNtdllRtlUserFiberStartAddress @ 0x18007C540 (BasepGetNtdllRtlUserFiberStartAddress.c)
 *     ?IsFileSystemObjectTrustable@TrustLabelAceHelpers@@SAJPEBGPEAX_N22PEA_N@Z @ 0x1800B9190 (-IsFileSystemObjectTrustable@TrustLabelAceHelpers@@SAJPEBGPEAX_N22PEA_N@Z.c)
 *     TelGetNumericPolicy @ 0x180167724 (TelGetNumericPolicy.c)
 *     TelpReadEnterpriseGovSetting @ 0x180167ADC (TelpReadEnterpriseGovSetting.c)
 *     TelpReadLocalSetting @ 0x180167D10 (TelpReadLocalSetting.c)
 *     TelpReadUsersPolicySetting @ 0x180167EC8 (TelpReadUsersPolicySetting.c)
 *     DefineDosDeviceW @ 0x180177530 (DefineDosDeviceW.c)
 *     BaseSetDnsDomain @ 0x18017B02C (BaseSetDnsDomain.c)
 *     BaseSetDnsName @ 0x18017B178 (BaseSetDnsName.c)
 *     BaseValidateFQDnsName @ 0x18017B718 (BaseValidateFQDnsName.c)
 * Callees:
 *     BasepMapModuleHandle @ 0x180011F48 (BasepMapModuleHandle.c)
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 */

PVOID __fastcall GetProcAddressForCaller(PVOID DllHandle, const CHAR *a2, PVOID *a3)
{
  int v6; // ebx
  PVOID ImageBaseAddress; // rcx
  ULONG v8; // r8d
  _STRING *p_ProcedureName; // rdx
  NTSTATUS ProcedureAddressForCaller; // eax
  PVOID v11; // rax
  __int64 v13; // rcx
  _STRING ProcedureName; // [rsp+30h] [rbp-18h] BYREF
  PVOID ProcedureAddress; // [rsp+58h] [rbp+10h] BYREF

  if ( (unsigned __int64)a2 <= 0xFFFF )
  {
    v6 = 0;
    ImageBaseAddress = (PVOID)BasepMapModuleHandle(DllHandle, 0LL);
    p_ProcedureName = 0LL;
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
    v13 = (unsigned int)ProcedureAddressForCaller;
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
    v13 = (unsigned int)(v6 - 1073741512);
  }
  BaseSetLastNTError(v13);
  return 0LL;
}
