/*
 * XREFs of ?_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z @ 0x180012B94
 * Callers:
 *     ?_InitSource@CAssocApplicationElement@@MEAAJXZ @ 0x180010FB0 (-_InitSource@CAssocApplicationElement@@MEAAJXZ.c)
 *     ?_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x180011D08 (-_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?_InitSource@CAssocSystemExtElement@@MEAAJXZ @ 0x180012890 (-_InitSource@CAssocSystemExtElement@@MEAAJXZ.c)
 *     ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z @ 0x1800129EC (-_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z.c)
 *     ?_FixNetscapeRegistration@CAssocClientElement@@AEAAJXZ @ 0x180270380 (-_FixNetscapeRegistration@CAssocClientElement@@AEAAJXZ.c)
 *     ?_InitSource@CAssocExtensionElement@@MEAAJXZ @ 0x180270C70 (-_InitSource@CAssocExtensionElement@@MEAAJXZ.c)
 *     ?_InitSource@CAssocFolderElement@@MEAAJXZ @ 0x180270EA0 (-_InitSource@CAssocFolderElement@@MEAAJXZ.c)
 *     ?_InitSource@CAssocKindElement@@MEAAJXZ @ 0x180270EC0 (-_InitSource@CAssocKindElement@@MEAAJXZ.c)
 *     ?_InitSource@CAssocLocationElement@@MEAAJXZ @ 0x180270FD0 (-_InitSource@CAssocLocationElement@@MEAAJXZ.c)
 *     ?_InitSource@CAssocShellElement@@MEAAJXZ @ 0x1802711A0 (-_InitSource@CAssocShellElement@@MEAAJXZ.c)
 *     ?_InitSource@CAssocStarElement@@MEAAJXZ @ 0x1802711C0 (-_InitSource@CAssocStarElement@@MEAAJXZ.c)
 *     ?_InitSource@CAssocUnknownProgidElement@@MEAAJXZ @ 0x1802711E0 (-_InitSource@CAssocUnknownProgidElement@@MEAAJXZ.c)
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x180271708 (-_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?_QuerySourceCreateFromKey2@@YAJPEAUHKEY__@@PEBG1PEAPEAUIQuerySource@@@Z @ 0x180271B1C (-_QuerySourceCreateFromKey2@@YAJPEAUHKEY__@@PEBG1PEAPEAUIQuerySource@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _QuerySourceCreateFromKey(HKEY a1, const unsigned __int16 *a2, __int64 a3, struct IQuerySource **a4)
{
  __int64 result; // rax

  result = QuerySourceCreateFromKey(a1, a2, 0LL, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac);
  if ( (int)result < 0 )
    return QuerySourceCreateFromKeyEx(a1, a2, 0LL, 512LL, &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, a4);
  return result;
}
