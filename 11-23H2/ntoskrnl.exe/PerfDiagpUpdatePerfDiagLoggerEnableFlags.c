/*
 * XREFs of PerfDiagpUpdatePerfDiagLoggerEnableFlags
 * Callers:
 *     PerfDiagpProxyWorker
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     memset
 *     NtTraceControl
 *     PerfDiagpInitializeLoggerInfo
 *     RtlpQueryRegistryValues
 */

NTSTATUS __fastcall PerfDiagpUpdatePerfDiagLoggerEnableFlags(__int64 a1, __int64 a2)
{
  NTSTATUS result; // eax
  unsigned int v4; // ebx
  ULONG ReturnLength[4]; // [rsp+30h] [rbp-69h] BYREF
  _QWORD v6[14]; // [rsp+40h] [rbp-59h] BYREF
  _OWORD Src[3]; // [rsp+B0h] [rbp+17h] BYREF

  ReturnLength[0] = 0;
  memset(Src, 0, sizeof(Src));
  memset(v6, 0, sizeof(v6));
  LODWORD(v6[1]) = 32;
  v6[2] = a2;
  v6[3] = Src;
  LODWORD(v6[4]) = 3;
  LODWORD(Src[0]) = 48;
  result = RtlpQueryRegistryValues(2, L"Diagnostics\\Performance\\BootCKCLSettings", v6, 0LL);
  if ( result >= 0 )
  {
    if ( DWORD1(Src[0]) == 3 )
    {
      v4 = Src[0];
      if ( LODWORD(Src[0]) > 0x28 )
      {
        return STATUS_BUFFER_TOO_SMALL;
      }
      else
      {
        memmove(&unk_140C328A8, (char *)Src + 8, LODWORD(Src[0]));
        PerfDiagpInitializeLoggerInfo(1, v4 >> 2);
        return NtTraceControl(
                 EtwUpdateLoggerCode,
                 &OutputBuffer,
                 OutputBuffer,
                 &OutputBuffer,
                 OutputBuffer,
                 ReturnLength);
      }
    }
    else
    {
      return STATUS_INVALID_PARAMETER;
    }
  }
  return result;
}
