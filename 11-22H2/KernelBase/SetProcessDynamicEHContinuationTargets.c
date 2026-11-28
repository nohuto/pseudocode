/*
 * XREFs of SetProcessDynamicEHContinuationTargets @ 0x18017E8B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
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
  sub_18002BF60(v3);
  return 0;
}
