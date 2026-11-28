/*
 * XREFs of TestClose @ 0x18008A1F0
 * Callers:
 *     <none>
 * Callees:
 *     ?TestClose@ProcessTestManager@details@tip2@@QEAAXPEAUHTIPTEST__@@@Z @ 0x1800DB670 (-TestClose@ProcessTestManager@details@tip2@@QEAAXPEAUHTIPTEST__@@@Z.c)
 */

void __fastcall TestClose(struct HTIPTEST__ *a1)
{
  if ( a1 )
  {
    if ( *((_BYTE *)a1 + 4) == 1 )
    {
      tip2::details::ProcessTestManager::TestClose(a1, a1);
    }
    else if ( *((_BYTE *)a1 + 4) == 2 )
    {
      tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>::TestClose(a1, a1);
    }
  }
}
