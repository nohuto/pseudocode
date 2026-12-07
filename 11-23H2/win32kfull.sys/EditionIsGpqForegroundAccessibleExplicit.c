/*
 * XREFs of EditionIsGpqForegroundAccessibleExplicit
 * Callers:
 *     <none>
 * Callees:
 *     ?IsGpqForegroundAccessibleExplicit@@YAHHPEAUtagTHREADINFO@@UtagUIPI_INFO@@H@Z
 */

__int64 __fastcall EditionIsGpqForegroundAccessibleExplicit(int a1, const struct tagTHREADINFO *a2, __int64 a3, int a4)
{
  __int64 v6; // [rsp+20h] [rbp-18h]

  if ( (unsigned int)IsGpqForegroundAccessibleExplicit(a1, a2, a3, a4) )
  {
    return 1LL;
  }
  LODWORD(v6) = 1;
  EtwTraceUIPIInputError((__int64)a2, 0LL, gpqForeground, *(_QWORD *)(gpqForeground + 432LL), v6);
  return 0LL;
}
