/*
 * XREFs of SmpTerminate
 * Callers:
 *     SmpCreateInitialSession
 *     SmpDereferenceKnownSubSys
 *     SmpDestroyControlBlock
 *     SmpInitializeKnownDllsInternal
 *     SmpInitializeKnownDllsWorker
 *     SmpReplaceSystemHiveOnSoftReboot
 *     SmpUnhandledExceptionFilter
 *     wmain
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall SmpTerminate(PULONG_PTR Parameters, ULONG UnicodeStringParameterMask, ULONG NumberOfParameters)
{
  NTSTATUS v6; // eax
  ULONG Response[6]; // [rsp+30h] [rbp-18h] BYREF
  BOOLEAN OldValue; // [rsp+68h] [rbp+20h] BYREF

  if ( RtlAdjustPrivilege(0x13u, 1u, 1u, &OldValue) == STATUS_NO_TOKEN )
  {
    RtlAdjustPrivilege(0x13u, 1u, 0, &OldValue);
  }
  v6 = NtRaiseHardError(
         STATUS_SYSTEM_PROCESS_TERMINATED,
         NumberOfParameters,
         UnicodeStringParameterMask,
         Parameters,
         6u,
         Response);
  return NtTerminateProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, v6);
}
