/*
 * XREFs of ?ToMicroseconds@TimeDelta@@QEBA_JXZ
 * Callers:
 *     ?ToMilliseconds@TimeDelta@@QEBAHXZ
 *     ?ToSeconds@TimeDelta@@QEBAMXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall TimeDelta::ToMicroseconds(TimeDelta *this)
{
  __int64 result; // rax

  result = 0x7FFFFFFFFFFFFFFFLL;
  if ( *(_QWORD *)this != 0x7FFFFFFFFFFFFFFFLL )
  {
    return 1000000LL * *(_QWORD *)this / Time::s_luFreq.QuadPart;
  }
  return result;
}
