/*
 * XREFs of ??0StringPiece@re2@@QEAA@PEBD@Z @ 0x1802C373C
 * Callers:
 *     re2::LookupGroup @ 0x1802CC6BC (re2--LookupGroup.c)
 * Callees:
 *     <none>
 */

re2::StringPiece *__fastcall re2::StringPiece::StringPiece(re2::StringPiece *this, const char *a2)
{
  __int64 v2; // rax
  __int64 v4; // rdx

  v2 = 0LL;
  *(_QWORD *)this = a2;
  if ( a2 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( a2[v4] );
    v2 = v4;
  }
  *((_QWORD *)this + 1) = v2;
  return this;
}
