/*
 * XREFs of SetProcessDynamicEnforcedCetCompatibleRanges @ 0x180191A70
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

BOOL __cdecl SetProcessDynamicEnforcedCetCompatibleRanges(
        HANDLE Process,
        USHORT NumberOfRanges,
        PPROCESS_DYNAMIC_ENFORCED_ADDRESS_RANGE Ranges)
{
  int v3; // eax
  _QWORD v5[3]; // [rsp+20h] [rbp-18h] BYREF

  v5[0] = NumberOfRanges;
  v5[1] = Ranges;
  v3 = NtSetInformationProcess(Process, ProcessDynamicEnforcedCetCompatibleRanges, v5, 0x10u);
  if ( v3 >= 0 )
    return 1;
  BaseSetLastNTError(v3);
  return 0;
}
