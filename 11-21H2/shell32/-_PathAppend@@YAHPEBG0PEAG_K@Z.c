/*
 * XREFs of ?_PathAppend@@YAHPEBG0PEAG_K@Z @ 0x180013224
 * Callers:
 *     ?MakeApplicationsKeyString@@YAXPEBGPEAGK@Z @ 0x180011068 (-MakeApplicationsKeyString@@YAXPEBGPEAGK@Z.c)
 *     ?_InitSource@CAssocSystemExtElement@@MEAAJXZ @ 0x180012890 (-_InitSource@CAssocSystemExtElement@@MEAAJXZ.c)
 *     ?_QuerySourceCreateFromKey2@@YAJPEAUHKEY__@@PEBG1PEAPEAUIQuerySource@@@Z @ 0x180271B1C (-_QuerySourceCreateFromKey2@@YAJPEAUHKEY__@@PEBG1PEAPEAUIQuerySource@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 */

_BOOL8 __fastcall _PathAppend(const unsigned __int16 *a1, const unsigned __int16 *a2, unsigned __int16 *a3)
{
  return (int)StringCchPrintfW(a3, 0x104uLL, L"%s\\%s", a1, a2) >= 0;
}
