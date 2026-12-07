/*
 * XREFs of IopInitializeMdlCache
 * Callers:
 *     IoInitSystem
 * Callees:
 *     <none>
 */

__int64 *IopInitializeMdlCache()
{
  __int64 *result; // rax

  qword_140C5D728 = 0LL;
  result = &qword_140C5D730;
  qword_140C5D748 = 0LL;
  qword_140C5D738 = (__int64)&qword_140C5D730;
  qword_140C5D730 = (__int64)&qword_140C5D730;
  IopMcData = 3148801;
  return result;
}
