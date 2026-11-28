/*
 * XREFs of TestUnlockData @ 0x180031BA0
 * Callers:
 *     <none>
 * Callees:
 *     ?TestUnlockData@ProcessTestManager@details@tip@@QEAAXPEAUHTIPTEST__@@W4TestUnlockOptions@@PEBDAEAUTestInfo@@@Z @ 0x180031BEC (-TestUnlockData@ProcessTestManager@details@tip@@QEAAXPEAUHTIPTEST__@@W4TestUnlockOptions@@PEBDAE.c)
 *     ?TestUnlockData@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAXPEAUHTIPTEST__@@W4TestUnlockOptions@@PEBDAEAUTestInfo@@@Z @ 0x180140508 (-TestUnlockData@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAXPEAUHTI.c)
 */

__int64 __fastcall TestUnlockData(__int64 a1, unsigned int a2, __int64 a3, _OWORD *a4)
{
  __int64 v6; // rcx
  __int64 result; // rax

  *a4 = 0LL;
  a4[1] = 0LL;
  a4[2] = 0LL;
  if ( a1 )
  {
    v6 = (unsigned int)*(unsigned __int8 *)(a1 + 4) - 1;
    if ( (_DWORD)v6 )
    {
      if ( (_DWORD)v6 == 1 )
        return tip::details::DurableTestManager<tip::details::TipRegistryStorage>::TestUnlockData(
                 1,
                 a1,
                 a2,
                 a3,
                 (__int64)a4);
    }
    else
    {
      return tip::details::ProcessTestManager::TestUnlockData(v6, a1, a2, a3, a4);
    }
  }
  return result;
}
