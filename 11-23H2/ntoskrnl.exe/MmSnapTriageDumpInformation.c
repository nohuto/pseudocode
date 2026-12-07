/*
 * XREFs of MmSnapTriageDumpInformation
 * Callers:
 *     IopCollectTriageDumpData
 *     IopWriteCapsuleTriageDumpToFirmware
 *     IoWriteCrashDump
 * Callees:
 *     HvlQueryVsmConnection
 *     IoAddTriageDumpDataBlock
 *     MiAddTriageDumpPtes
 */

char __fastcall MmSnapTriageDumpInformation(__int64 a1, unsigned __int64 *a2)
{
  __int64 v4; // rdi
  char *v5; // rbx
  __int64 v6; // rdi

  dword_140C1315C = 0;
  qword_140C13178 = 0LL;
  *(_QWORD *)&MiTriageDumpData = qword_140C6CF40;
  dword_140C13148 = dword_140C68028;
  dword_140C1314C = dword_140C68024;
  dword_140C13150 = dword_140C68050;
  dword_140C13154 = dword_140C68054;
  qword_140C13160 = KeFeatureBits;
  xmmword_140C13168 = 0LL;
  dword_140C13158 = dword_140C68008 + dword_140C6800C + dword_140C68010;
  LODWORD(xmmword_140C13168) = SharedUserData.TimeZoneId;
  *(_QWORD *)((char *)&xmmword_140C13168 + 4) = MiFlags;
  HvlQueryVsmConnection(&qword_140C13178);
  v4 = 4LL;
  do
  {
    MiAddTriageDumpPtes(*a2++);
    --v4;
  }
  while ( v4 );
  v5 = &IopRunTimeContextOffsets;
  v6 = 15LL;
  do
  {
    MiAddTriageDumpPtes(*(_QWORD *)(*(unsigned __int16 *)v5 + a1));
    v5 += 2;
    --v6;
  }
  while ( v6 );
  return IoAddTriageDumpDataBlock((__int64)&MiTriageDumpData, (PVOID)0x40);
}
