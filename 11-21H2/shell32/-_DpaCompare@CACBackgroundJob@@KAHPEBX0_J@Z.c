/*
 * XREFs of ?_DpaCompare@CACBackgroundJob@@KAHPEBX0_J@Z @ 0x18051DF60
 * Callers:
 *     <none>
 * Callees:
 *     ?_StrCmpLocaleW@CACString@@AEBAHKPEBGH0H@Z @ 0x18041F9A4 (-_StrCmpLocaleW@CACString@@AEBAHKPEBGH0H@Z.c)
 */

__int64 __fastcall CACBackgroundJob::_DpaCompare(CACString *p1, int *p2, LPARAM lParam)
{
  return CACString::_StrCmpLocaleW(
           p1,
           0x1001u,
           (const unsigned __int16 *)(*((_QWORD *)p1 + 2) + 2LL * *((int *)p1 + 2)),
           -1,
           (const unsigned __int16 *)(*((_QWORD *)p2 + 2) + 2LL * p2[2]),
           -1);
}
