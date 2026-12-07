/*
 * XREFs of ?IsSetupAvailable@@YAHXZ
 * Callers:
 *     WinMain
 * Callees:
 *     __security_check_cookie
 *     GetSetupCommandLine
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 */

__int64 IsSetupAvailable(void)
{
  unsigned int v0; // ebx
  const WCHAR *v1; // rcx
  const wchar_t *v2; // rax
  BYTE Data[528]; // [rsp+20h] [rbp-228h] BYREF

  v0 = 1;
  if ( dword_1400E3780 != 1 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgs();
  }
  v1 = L"Cmdline";
  if ( !dword_1400E377C )
  {
    v2 = L"RespecializeCmdLine";
    if ( !dword_1400E3784 )
    {
      v2 = L"Cmdline";
    }
    v1 = v2;
  }
  *(_WORD *)Data = 0;
  if ( (unsigned int)GetSetupCommandLine(v1, Data, 0x104u, 0LL) || !*(_WORD *)Data )
  {
    return 0;
  }
  return v0;
}
