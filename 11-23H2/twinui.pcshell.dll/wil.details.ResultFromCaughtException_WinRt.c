/*
 * XREFs of ?ResultFromCaughtException_WinRt@details@wil@@YAJPEA_W_KPEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0
 */

void __fastcall __noreturn wil::details::ResultFromCaughtException_WinRt(
        wil::details *this,
        wchar_t *a2,
        __int64 a3,
        bool *a4)
{
  if ( !wil::g_pfnResultFromCaughtException )
  {
    throw;
  }
  throw;
}
