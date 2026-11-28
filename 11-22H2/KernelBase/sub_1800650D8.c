/*
 * XREFs of sub_1800650D8 @ 0x1800650D8
 * Callers:
 *     WerRegisterCustomMetadata_0 @ 0x180064B1C (WerRegisterCustomMetadata_0.c)
 *     sub_180065054 @ 0x180065054 (sub_180065054.c)
 * Callees:
 *     <none>
 */

bool sub_1800650D8(const wchar_t *a1, const wchar_t *a2, ...)
{
  size_t v3; // rax
  __int64 v4; // rdx

  v3 = wcsspn(a1, a2);
  v4 = -1LL;
  do
    ++v4;
  while ( a1[v4] );
  return v3 == v4;
}
