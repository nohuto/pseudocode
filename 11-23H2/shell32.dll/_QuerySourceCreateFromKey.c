/*
 * XREFs of ?_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z
 * Callers:
 *     ?_FixNetscapeRegistration@CAssocClientElement@@AEAAJXZ
 *     ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z
 *     ?_InitSource@CAssocApplicationElement@@MEAAJXZ
 *     ?_InitSource@CAssocExtensionElement@@MEAAJXZ
 *     ?_InitSource@CAssocFolderElement@@MEAAJXZ
 *     ?_InitSource@CAssocKindElement@@MEAAJXZ
 *     ?_InitSource@CAssocLocationElement@@MEAAJXZ
 *     ?_InitSource@CAssocShellElement@@MEAAJXZ
 *     ?_InitSource@CAssocStarElement@@MEAAJXZ
 *     ?_InitSource@CAssocUnknownProgidElement@@MEAAJXZ
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ
 *     ?_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ
 *     ?_QuerySourceCreateFromKey2@@YAJPEAUHKEY__@@PEBG1PEAPEAUIQuerySource@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall _QuerySourceCreateFromKey(
        __int64 a1,
        const unsigned __int16 *a2,
        __int64 a3,
        struct IQuerySource **a4)
{
  __int64 result; // rax

  result = QuerySourceCreateFromKey(
             a1,
             (__int64)a2,
             0LL,
             (__int64)&GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
             (__int64)a4);
  if ( (int)result < 0 )
  {
    return QuerySourceCreateFromKeyEx(
             a1,
             (__int64)a2,
             0LL,
             512LL,
             (__int64)&GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
             (__int64)a4);
  }
  return result;
}
