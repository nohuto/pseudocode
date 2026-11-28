/*
 * XREFs of ?IsSetupAvailable@@YAHXZ @ 0x14004220C
 * Callers:
 *     WinMain @ 0x14000DDE0 (WinMain.c)
 * Callees:
 *     GetSetupCommandLine @ 0x1400422B4 (GetSetupCommandLine.c)
 *     __security_check_cookie @ 0x140042D10 (__security_check_cookie.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1400B3CC8 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 __fastcall IsSetupAvailable(__int64 a1)
{
  unsigned int v1; // ebx
  const WCHAR *v2; // rcx
  const wchar_t *v3; // rax
  BYTE Data[528]; // [rsp+20h] [rbp-228h] BYREF

  v1 = 1;
  if ( dword_1400E3780 != 1 )
    MicrosoftTelemetryAssertTriggeredNoArgs(a1);
  v2 = L"Cmdline";
  if ( !dword_1400E377C )
  {
    v3 = L"RespecializeCmdLine";
    if ( !dword_1400E3784 )
      v3 = (const wchar_t *)L"Cmdline";
    v2 = (const WCHAR *)v3;
  }
  *(_WORD *)Data = 0;
  if ( (unsigned int)GetSetupCommandLine(v2, Data) || !*(_WORD *)Data )
    return 0;
  return v1;
}
