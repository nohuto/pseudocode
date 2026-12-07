/*
 * XREFs of ApiSetEditionImmActivateAndUnloadThreadsLayout
 * Callers:
 *     ?xxxSetPKLinThreads@@YAXPEAUtagKL@@0@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 (*__fastcall ApiSetEditionImmActivateAndUnloadThreadsLayout(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        int a5))(void)
{
  __int64 (*result)(void); // rax

  result = qword_1C028E680;
  if ( qword_1C028E680 )
  {
    result = (__int64 (*)(void))qword_1C028E680();
    if ( (int)result >= 0 )
    {
      result = (__int64 (*)(void))qword_1C028E688;
      if ( qword_1C028E688 )
      {
        return (__int64 (*)(void))qword_1C028E688(a1, a2, 0LL, a4, a5);
      }
    }
  }
  return result;
}
