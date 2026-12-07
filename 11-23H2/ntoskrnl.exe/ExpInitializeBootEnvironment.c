/*
 * XREFs of ExpInitializeBootEnvironment
 * Callers:
 *     InitBootProcessor
 * Callees:
 *     IoAddTriageDumpDataBlock
 */

char __fastcall ExpInitializeBootEnvironment(__int64 a1)
{
  dword_140C31B70 = ((*(_BYTE *)(a1 + 264) & 1) != 0) + 1;
  *(_OWORD *)&ExpBootEnvironmentInformation = *(_OWORD *)(*(_QWORD *)(a1 + 240) + 256LL);
  qword_140C31B78 = *(_QWORD *)(*(_QWORD *)(a1 + 240) + 2648LL);
  return IoAddTriageDumpDataBlock((__int64)&ExpBootEnvironmentInformation, (PVOID)0x20);
}
