/*
 * XREFs of sub_180162164 @ 0x180162164
 * Callers:
 *     sub_180161088 @ 0x180161088 (sub_180161088.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_180162164(const char *a1, size_t a2, const char *a3, __int64 a4)
{
  char v4; // bl

  v4 = 0;
  if ( a2 == a4 )
    return strnicmp(a1, a3, a2) == 0;
  return v4;
}
