/*
 * XREFs of ?PreVisit@SimplifyWalker@re2@@UEAAPEAVRegexp@2@PEAV32@0PEA_N@Z @ 0x1802DAB50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct re2::Regexp *__fastcall re2::SimplifyWalker::PreVisit(
        re2::SimplifyWalker *this,
        struct re2::Regexp *a2,
        struct re2::Regexp *a3,
        bool *a4)
{
  if ( !*((_BYTE *)a2 + 1) )
    return 0LL;
  *a4 = 1;
  return re2::Regexp::Incref(a2, (__int64)a2);
}
