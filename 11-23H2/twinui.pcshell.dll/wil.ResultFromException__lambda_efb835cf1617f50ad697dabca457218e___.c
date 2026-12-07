/*
 * XREFs of wil::ResultFromException__lambda_efb835cf1617f50ad697dabca457218e___
 * Callers:
 *     ShellPositionerManager::DoWorkForEachMonitor__lambda_b150c4128798bf8cae8961d745166767___
 * Callees:
 *     _lambda_efb835cf1617f50ad697dabca457218e_::operator()
 */

__int64 __fastcall wil::ResultFromException__lambda_efb835cf1617f50ad697dabca457218e___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  wil *v4; // rcx
  __int64 result; // rax

  try
  {
    lambda_efb835cf1617f50ad697dabca457218e_::operator()(a1, a2, a3, a4);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v4);
  }
  return result;
}
