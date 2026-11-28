/*
 * XREFs of TestCreate @ 0x180041B10
 * Callers:
 *     <none>
 * Callees:
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ @ 0x180041BD4 (-ProcessShutdownInProgress@wil@@YA_NXZ.c)
 *     ?TipHookProcessLifecycle@@YAXXZ @ 0x180041C18 (-TipHookProcessLifecycle@@YAXXZ.c)
 *     ?StartTimer@TestExpirationTimer@details@tip2@@AEAAXXZ @ 0x1800DB510 (-StartTimer@TestExpirationTimer@details@tip2@@AEAAXXZ.c)
 *     ?TestCreate@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@W4TestProperties@@PEBDAEAU_GUID@@@Z @ 0x1800DB6C0 (-TestCreate@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAPEAUHTIPTE.c)
 *     ?TestCreate@ProcessTestManager@details@tip2@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@W4TestProperties@@PEBDAEAU_GUID@@@Z @ 0x1800DB7CC (-TestCreate@ProcessTestManager@details@tip2@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@W4Test.c)
 */

__int64 __fastcall TestCreate(wil *a1, unsigned int a2, unsigned __int8 a3, unsigned int a4, __int64 a5, _OWORD *a6)
{
  int v7; // r14d
  unsigned int v9; // ebp
  PVOID v10; // rcx
  __int64 v11; // rcx

  v7 = a3;
  v9 = (unsigned int)a1;
  *a6 = 0LL;
  if ( !wil::ProcessShutdownInProgress(a1) )
  {
    TipHookProcessLifecycle();
    v10 = tip2::details::g_ptestExpirationTimer;
    if ( !*((_BYTE *)tip2::details::g_ptestExpirationTimer + 8) )
    {
      *((_BYTE *)tip2::details::g_ptestExpirationTimer + 8) = 1;
      tip2::details::TestExpirationTimer::StartTimer(v10);
    }
  }
  v11 = (unsigned int)(v7 - 1);
  if ( v7 == 1 )
    return tip2::details::ProcessTestManager::TestCreate(v11, v9, a2, a4, a5, a6);
  if ( v7 == 2 )
    return tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>::TestCreate(v11, v9, a2, a4, a5, a6);
  return 0LL;
}
