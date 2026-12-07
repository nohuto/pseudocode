/*
 * XREFs of ExpMutantInitialization
 * Callers:
 *     ExpInitSystemPhase1
 * Callees:
 *     memset
 *     ObCreateObjectType
 *     RtlInitUnicodeString
 */

bool ExpMutantInitialization()
{
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-39h] BYREF
  __int128 v2[8]; // [rsp+30h] [rbp-29h] BYREF

  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"Mutant");
  memset(v2, 0, 0x78uLL);
  memset(&KeGetCurrentThread()->ApcState.Process->DirectoryTableBase, 0, (unsigned int)KdDumpEnableOffset);
  LOWORD(v2[0]) = 120;
  *(_QWORD *)((char *)v2 + 4) = 0x10000000040LL;
  DWORD1(v2[2]) = 512;
  HIDWORD(v2[2]) = 56;
  *(__int128 *)((char *)v2 + 12) = ExpMutantMapping;
  HIDWORD(v2[1]) = 2031617;
  *((_QWORD *)&v2[4] + 1) = ExpDeleteMutant;
  return (int)ObCreateObjectType(&DestinationString, v2, 0LL, &ExMutantObjectType) >= 0;
}
