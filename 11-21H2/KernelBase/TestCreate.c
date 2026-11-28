/*
 * XREFs of TestCreate @ 0x180032690
 * Callers:
 *     <none>
 * Callees:
 *     ?TestCreate@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@W4TestProperties@@PEBDAEAU_GUID@@@Z @ 0x180002CEC (-TestCreate@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAPEAUHTIPTEST.c)
 *     ?TestCreate@ProcessTestManager@details@tip@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@W4TestProperties@@PEBDAEAU_GUID@@@Z @ 0x180031D28 (-TestCreate@ProcessTestManager@details@tip@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@W4TestP.c)
 *     ?TipHookProcessLifecycle@@YAXXZ @ 0x180032754 (-TipHookProcessLifecycle@@YAXXZ.c)
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ @ 0x180033170 (-ProcessShutdownInProgress@wil@@YA_NXZ.c)
 *     ?StartTimer@TestExpirationTimer@details@tip@@AEAAXXZ @ 0x18007146C (-StartTimer@TestExpirationTimer@details@tip@@AEAAXXZ.c)
 */

_RTL_SRWLOCK *__fastcall TestCreate(wil *a1, char a2, unsigned __int8 a3, int a4, __int64 a5, GUID *a6)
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
    v10 = tip::details::g_ptestExpirationTimer;
    if ( !*((_BYTE *)tip::details::g_ptestExpirationTimer + 8) )
    {
      *((_BYTE *)tip::details::g_ptestExpirationTimer + 8) = 1;
      tip::details::TestExpirationTimer::StartTimer(v10);
    }
  }
  v11 = (unsigned int)(v7 - 1);
  if ( v7 == 1 )
    return tip::details::ProcessTestManager::TestCreate((_RTL_SRWLOCK *)v11, v9, a2, a4, a5, a6);
  if ( v7 == 2 )
    return (_RTL_SRWLOCK *)tip::details::DurableTestManager<tip::details::TipRegistryStorage>::TestCreate(
                             v11,
                             v9,
                             a2,
                             a4,
                             a5,
                             a6);
  return 0LL;
}
