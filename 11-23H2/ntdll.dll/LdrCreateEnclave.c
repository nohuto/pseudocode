/*
 * XREFs of LdrCreateEnclave
 * Callers:
 *     <none>
 * Callees:
 *     LdrpCreateSoftwareEnclave
 *     LdrpLogVsmEnclaveLdrCreateEnclaveTelemetry
 *     ZwCreateEnclave
 *     ZwFreeVirtualMemory
 */

// local variable allocation has failed, the output may be wrong!
NTSTATUS LdrCreateEnclave(
        HANDLE ProcessHandle,
        PVOID *BaseAddress,
        ULONG Reserved,
        SIZE_T Size,
        SIZE_T InitialCommitment,
        ULONG EnclaveType,
        PVOID EnclaveInformation,
        ULONG EnclaveInformationLength,
        PULONG EnclaveError)
{
  int SoftwareEnclave; // ebx
  PVOID BaseAddressa; // [rsp+58h] [rbp-10h] BYREF

  BaseAddressa = *BaseAddress;
  SoftwareEnclave = ZwCreateEnclave(
                      ProcessHandle,
                      &BaseAddressa,
                      *(ULONG_PTR *)&Reserved,
                      Size,
                      InitialCommitment,
                      EnclaveType,
                      EnclaveInformation,
                      EnclaveInformationLength,
                      EnclaveError);
  if ( SoftwareEnclave >= 0 )
  {
    if ( EnclaveType - 16 > 1
      || (SoftwareEnclave = LdrpCreateSoftwareEnclave((__int64)BaseAddressa, Size, EnclaveType), SoftwareEnclave >= 0) )
    {
      *BaseAddress = BaseAddressa;
    }
    else
    {
      ZwFreeVirtualMemory(ProcessHandle, &BaseAddressa, 0LL, 0x8000u);
    }
  }
  if ( EnclaveType == 16 )
  {
    LdrpLogVsmEnclaveLdrCreateEnclaveTelemetry(16LL, SoftwareEnclave);
  }
  return SoftwareEnclave;
}
