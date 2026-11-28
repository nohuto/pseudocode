/*
 * XREFs of TestUnlockData @ 0x18007A1C0
 * Callers:
 *     <none>
 * Callees:
 *     ?TestUnlockData@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAXPEAUHTIPTEST__@@W4TestUnlockOptions@@PEBDAEAUTestInfo@TestInfo_ODR_guard@@@Z @ 0x1800DC7C4 (-TestUnlockData@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAXPEAUH.c)
 *     ?TestUnlockData@ProcessTestManager@details@tip2@@QEAAXPEAUHTIPTEST__@@W4TestUnlockOptions@@PEBDAEAUTestInfo@TestInfo_ODR_guard@@@Z @ 0x1800DCAC4 (-TestUnlockData@ProcessTestManager@details@tip2@@QEAAXPEAUHTIPTEST__@@W4TestUnlockOptions@@PEBDA.c)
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
        return tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>::TestUnlockData(
                 1,
                 a1,
                 a2,
                 a3,
                 (__int64)a4);
    }
    else
    {
      return tip2::details::ProcessTestManager::TestUnlockData(v6, a1, a2, a3, a4);
    }
  }
  return result;
}
