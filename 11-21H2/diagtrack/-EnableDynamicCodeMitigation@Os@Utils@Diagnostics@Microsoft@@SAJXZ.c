/*
 * XREFs of ?EnableDynamicCodeMitigation@Os@Utils@Diagnostics@Microsoft@@SAJXZ @ 0x180188B1C
 * Callers:
 *     ?SvcInit@@YAJXZ @ 0x18018A474 (-SvcInit@@YAJXZ.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18006E648 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 Microsoft::Diagnostics::Utils::Os::EnableDynamicCodeMitigation(void)
{
  HANDLE CurrentProcess; // rax
  const char *v1; // r9
  __int64 v2; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int Buffer; // [rsp+30h] [rbp+8h] BYREF

  Buffer = 0;
  CurrentProcess = GetCurrentProcess();
  if ( !GetProcessMitigationPolicy(CurrentProcess, ProcessDynamicCodePolicy, &Buffer, 4uLL) )
  {
    v2 = 2636LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v2,
             (__int64)"onecore\\Base\\telemetry\\utc\\include\\OsUtils.h",
             v1);
  }
  if ( (Buffer & 1) == 0 || (Buffer & 2) != 0 || (Buffer & 4) != 0 )
  {
    Buffer = Buffer & 0xFFFFFFF8 | 1;
    if ( !SetProcessMitigationPolicy(ProcessDynamicCodePolicy, &Buffer, 4uLL) )
    {
      v2 = 2643LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v2,
               (__int64)"onecore\\Base\\telemetry\\utc\\include\\OsUtils.h",
               v1);
    }
  }
  return 0LL;
}
