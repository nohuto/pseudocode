/*
 * XREFs of ?DefaultDetectServer@URL@@AEAAHXZ @ 0x1800363C0
 * Callers:
 *     ?DetectServer@URL@@QEAAHXZ @ 0x1800362A0 (-DetectServer@URL@@QEAAHXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall URL::DefaultDetectServer(URL *this)
{
  _WORD *v1; // r8
  unsigned int v2; // edx
  _WORD *i; // rcx
  _WORD *j; // rcx

  v1 = (_WORD *)*((_QWORD *)this + 1);
  v2 = 0;
  for ( i = v1; ((*i - 9) & 0xFFFA) == 0 && *i != 14; ++i )
    ;
  if ( *i == 92 || *i == 47 )
  {
    for ( j = v1 + 1; ((*j - 9) & 0xFFFA) == 0 && *j != 14; ++j )
      ;
    if ( *j == 47 || *j == 92 )
      return 1;
  }
  return v2;
}
