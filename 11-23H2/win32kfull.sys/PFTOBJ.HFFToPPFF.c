/*
 * XREFs of ?HFFToPPFF@PFTOBJ@@QEAAPEAVPFF@@_K@Z
 * Callers:
 *     ?TryResurrectPffApcRoutine@UmfdHostLifeTimeManager@@CAXPEAX00@Z
 * Callees:
 *     ?SkipInvalidPff@@YAPEAVPFF@@PEAV1@@Z
 */

struct PFF *__fastcall PFTOBJ::HFFToPPFF(PFTOBJ *this, __int64 a2)
{
  __int64 v4; // r10
  __int64 v5; // r8
  struct PFF *i; // rcx
  struct PFF *result; // rax
  int v8; // r8d
  unsigned int v9; // r9d

  Gre::Base::Globals(this);
  v4 = *(_QWORD *)this;
  v5 = 0LL;
  if ( *(_DWORD *)(*(_QWORD *)this + 24LL) )
  {
    do
    {
      for ( i = *(struct PFF **)(v4 + 8 * v5 + 40); ; i = (struct PFF *)*((_QWORD *)result + 1) )
      {
        result = SkipInvalidPff(i);
        if ( !result )
        {
          break;
        }
        if ( a2 == *((_QWORD *)result + 10) )
        {
          return result;
        }
      }
      v5 = (unsigned int)(v8 + 1);
    }
    while ( (unsigned int)v5 < v9 );
  }
  return 0LL;
}
