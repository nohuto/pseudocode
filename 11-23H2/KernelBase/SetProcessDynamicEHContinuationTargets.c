/*
 * XREFs of SetProcessDynamicEHContinuationTargets @ 0x180177260
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 */

BOOL __cdecl SetProcessDynamicEHContinuationTargets(
        HANDLE Process,
        USHORT NumberOfTargets,
        PPROCESS_DYNAMIC_EH_CONTINUATION_TARGET Targets)
{
  int v3; // eax
  _QWORD v5[3]; // [rsp+20h] [rbp-18h] BYREF

  v5[0] = NumberOfTargets;
  v5[1] = Targets;
  v3 = NtSetInformationProcess(Process, ProcessDynamicEHContinuationTargets, v5, 0x10u);
  if ( v3 >= 0 )
    return 1;
  BaseSetLastNTError(v3);
  return 0;
}
