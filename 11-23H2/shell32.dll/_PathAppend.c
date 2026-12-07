/*
 * XREFs of ?_PathAppend@@YAHPEBG0PEAG_K@Z
 * Callers:
 *     ?_QuerySourceCreateFromKey2@@YAJPEAUHKEY__@@PEBG1PEAPEAUIQuerySource@@@Z
 *     ?MakeApplicationsKeyString@@YAXPEBGPEAGK@Z
 *     ?QSOpen2@@YAJPEAUIQuerySource@@PEBG1PEAPEAU1@@Z
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 */

_BOOL8 __fastcall _PathAppend(const unsigned __int16 *a1, const unsigned __int16 *a2, unsigned __int16 *a3)
{
  return (int)StringCchPrintfW(a3, 260LL, L"%s\\%s", a1, a2) >= 0;
}
