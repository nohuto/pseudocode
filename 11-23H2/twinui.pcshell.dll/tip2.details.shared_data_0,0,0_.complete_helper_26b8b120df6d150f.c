/*
 * XREFs of ?complete_helper@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXW4TestFlags@@W4TestQueryOptions@@@Z
 * Callers:
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?MitigateSpartanSubDomains@UndockedSearchAppExperienceManager@@AEAAJXZ
 * Callees:
 *     ?complete_helper@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXW4TestQueryOptions@@@Z
 */

void __fastcall tip2::details::shared_data<0,0,0>::complete_helper(__int64 a1, int a2, unsigned int a3)
{
  *(_DWORD *)(a1 + 64) |= a2 | 0x300;
  if ( *(_QWORD *)(a1 + 232) )
  {
    tip2::details::shared_data<0,0,0>::complete_helper(a1, a3);
  }
}
