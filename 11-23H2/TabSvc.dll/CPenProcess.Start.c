/*
 * XREFs of ?Start@CPenProcess@@QEAAHXZ
 * Callers:
 *     ?Restart@CPenProcess@@QEAAHXZ
 * Callees:
 *     ?CreateProcessW@CPenProcess@@AEAAHPEAX@Z
 *     ?CreateWatchDogThread@CPenProcess@@AEAAXXZ
 */

__int64 __fastcall CPenProcess::Start(HKEY *this)
{
  __int64 result; // rax

  result = CPenProcess::CreateProcessW((CPenProcess *)this, this[138]);
  if ( (_DWORD)result )
  {
    *((_DWORD *)this + 270) = 1;
    CPenProcess::CreateWatchDogThread((CPenProcess *)this);
    return 1LL;
  }
  return result;
}
