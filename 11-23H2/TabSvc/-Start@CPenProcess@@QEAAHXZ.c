/*
 * XREFs of ?Start@CPenProcess@@QEAAHXZ @ 0x180021DE0
 * Callers:
 *     ?Restart@CPenProcess@@QEAAHXZ @ 0x180021CE4 (-Restart@CPenProcess@@QEAAHXZ.c)
 * Callees:
 *     ?CreateWatchDogThread@CPenProcess@@AEAAXXZ @ 0x180004AAC (-CreateWatchDogThread@CPenProcess@@AEAAXXZ.c)
 *     ?CreateProcessW@CPenProcess@@AEAAHPEAX@Z @ 0x180006D70 (-CreateProcessW@CPenProcess@@AEAAHPEAX@Z.c)
 */

__int64 __fastcall CPenProcess::Start(HKEY *this, __int64 a2, int a3)
{
  __int64 result; // rax

  result = CPenProcess::CreateProcessW((CPenProcess *)this, this[138], a3);
  if ( (_DWORD)result )
  {
    *((_DWORD *)this + 270) = 1;
    CPenProcess::CreateWatchDogThread((CPenProcess *)this);
    return 1LL;
  }
  return result;
}
