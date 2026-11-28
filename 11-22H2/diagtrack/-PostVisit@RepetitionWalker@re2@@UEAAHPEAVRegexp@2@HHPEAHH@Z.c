/*
 * XREFs of ?PostVisit@RepetitionWalker@re2@@UEAAHPEAVRegexp@2@HHPEAHH@Z @ 0x1802CF1F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall re2::RepetitionWalker::PostVisit(
        re2::RepetitionWalker *this,
        struct re2::Regexp *a2,
        __int64 a3,
        unsigned int a4,
        int *a5,
        int a6)
{
  __int64 v7; // rdx
  int v8; // ecx

  if ( a6 > 0 )
  {
    v7 = (unsigned int)a6;
    do
    {
      v8 = *a5++;
      if ( v8 >= (int)a4 )
        v8 = a4;
      a4 = v8;
      --v7;
    }
    while ( v7 );
  }
  return a4;
}
