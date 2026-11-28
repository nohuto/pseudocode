/*
 * XREFs of ?EnableSignatureMitigation@Os@Utils@Diagnostics@Microsoft@@SAJXZ @ 0x1801797E8
 * Callers:
 *     ?SvcInit@@YAJXZ @ 0x18017B5A0 (-SvcInit@@YAJXZ.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801333B4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 Microsoft::Diagnostics::Utils::Os::EnableSignatureMitigation(void)
{
  HANDLE CurrentProcess; // rax
  const char *v1; // r9
  __int64 v2; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int Buffer; // [rsp+30h] [rbp+8h] BYREF

  Buffer = 0;
  CurrentProcess = GetCurrentProcess();
  if ( !GetProcessMitigationPolicy(CurrentProcess, ProcessSignaturePolicy, &Buffer, 4uLL) )
  {
    v2 = 2731LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v2,
             (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
             v1);
  }
  if ( (Buffer & 1) == 0 )
  {
    Buffer |= 1u;
    if ( !SetProcessMitigationPolicy(ProcessSignaturePolicy, &Buffer, 4uLL) )
    {
      v2 = 2735LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v2,
               (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
               v1);
    }
  }
  return 0LL;
}
