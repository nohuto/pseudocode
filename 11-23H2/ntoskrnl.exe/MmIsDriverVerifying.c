/*
 * XREFs of MmIsDriverVerifying
 * Callers:
 *     IopCloseFile
 *     IopCompleteUnloadOrDelete
 *     IopGetBasicInformationFile
 *     IopParseDevice
 *     IopQueryInformation
 *     IopReadFile
 *     IopWriteFile
 *     IopXxxControlFile
 *     IovUtilIsVerifiedDeviceStack
 *     NtLockFile
 *     NtQueryInformationFile
 *     NtUnlockFile
 *     VfDevObjPostAddDevice
 *     VfDevObjPreAddDevice
 *     VfGetPristineDispatchRoutine
 *     VfGetPristineDriverInit
 *     VfIsVerificationEnabled
 *     ViDifCheckCallbackInterception
 * Callees:
 *     VfDriverIsKernelImageAddress
 */

LOGICAL __stdcall MmIsDriverVerifying(struct _DRIVER_OBJECT *DriverObject)
{
  struct _DRIVER_OBJECT *v1; // r8
  _DWORD *DriverSection; // rax
  int v4; // eax
  unsigned __int64 retaddr; // [rsp+28h] [rbp+0h]

  v1 = DriverObject;
  if ( ((VfRuleClasses & 0x400000) == 0 || (LOBYTE(v4) = VfDriverIsKernelImageAddress(retaddr), v4))
    && (DriverSection = v1->DriverSection) != 0LL )
  {
    return (DriverSection[26] >> 25) & 1;
  }
  else
  {
    return 0;
  }
}
