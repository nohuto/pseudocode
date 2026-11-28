/*
 * XREFs of ?Copy@CoalesceWalker@re2@@UEAAPEAVRegexp@2@PEAV32@@Z @ 0x1802D8FA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct re2::Regexp *__fastcall re2::CoalesceWalker::Copy(re2::CoalesceWalker *this, struct re2::Regexp *a2)
{
  return re2::Regexp::Incref(a2, (__int64)a2);
}
