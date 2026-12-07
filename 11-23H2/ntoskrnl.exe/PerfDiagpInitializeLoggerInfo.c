/*
 * XREFs of PerfDiagpInitializeLoggerInfo
 * Callers:
 *     PerfDiagpProxyWorker
 *     PerfDiagpUpdatePerfDiagLoggerEnableFlags
 * Callees:
 *     memset
 *     RtlInitUnicodeString
 */

void __fastcall PerfDiagpInitializeLoggerInfo(int a1, __int16 a2)
{
  memset(&OutputBuffer, 0, 0xB0uLL);
  dword_140C32838 = -2130771792;
  dword_140C3281C = 0x20000;
  wcscpy(&xmmword_140C327CC, L"PerfDiag Logger");
  RtlInitUnicodeString(&DestinationString, &xmmword_140C327CC);
  OutputBuffer = 180;
  dword_140C328A0 = 1;
  if ( a1 )
  {
    word_140C328A6 = 1;
    word_140C328A4 = a2 + 1;
    HIWORD(dword_140C328A0) = 1;
    LOWORD(dword_140C328A0) = a2 + 2;
    OutputBuffer = 4 * (unsigned __int16)(a2 + 1) + 180;
  }
}
