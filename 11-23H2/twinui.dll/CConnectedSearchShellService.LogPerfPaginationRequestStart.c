/*
 * XREFs of ?LogPerfPaginationRequestStart@CConnectedSearchShellService@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_LogPerfRequestStart@CConnectedSearchShellService@@AEAAJ_N@Z
 */

__int64 __fastcall CConnectedSearchShellService::LogPerfPaginationRequestStart(
        CConnectedSearchShellService *this,
        __int64 a2,
        __int64 a3)
{
  return CConnectedSearchShellService::_LogPerfRequestStart((CConnectedSearchShellService *)((char *)this - 104), 1, a3);
}
