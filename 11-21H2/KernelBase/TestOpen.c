/*
 * XREFs of TestOpen @ 0x180031150
 * Callers:
 *     <none>
 * Callees:
 *     ?TestOpen@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@PEAU_GUID@@AEAUTestInfo@@@Z @ 0x18002ABC8 (-TestOpen@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAPEAUHTIPTEST__.c)
 *     ?TestOpen@ProcessTestManager@details@tip@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@PEAU_GUID@@AEAUTestInfo@@@Z @ 0x180031094 (-TestOpen@ProcessTestManager@details@tip@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@PEAU_GUID.c)
 *     ?TipHookProcessLifecycle@@YAXXZ @ 0x180032754 (-TipHookProcessLifecycle@@YAXXZ.c)
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ @ 0x180033170 (-ProcessShutdownInProgress@wil@@YA_NXZ.c)
 *     ?StartTimer@TestExpirationTimer@details@tip@@AEAAXXZ @ 0x18007146C (-StartTimer@TestExpirationTimer@details@tip@@AEAAXXZ.c)
 */

__int64 *__fastcall TestOpen(wil *a1, unsigned int a2, unsigned __int8 a3, GUID *a4, _OWORD *a5)
{
  int v6; // r14d
  unsigned int v8; // ebp
  PVOID v9; // rcx

  v6 = a3;
  v8 = (unsigned int)a1;
  *a5 = 0LL;
  a5[1] = 0LL;
  a5[2] = 0LL;
  if ( !wil::ProcessShutdownInProgress(a1) )
  {
    TipHookProcessLifecycle();
    v9 = tip::details::g_ptestExpirationTimer;
    if ( !*((_BYTE *)tip::details::g_ptestExpirationTimer + 8) )
    {
      *((_BYTE *)tip::details::g_ptestExpirationTimer + 8) = 1;
      tip::details::TestExpirationTimer::StartTimer(v9);
    }
  }
  if ( v6 == 1 )
    return tip::details::ProcessTestManager::TestOpen(
             (__int64)tip::details::g_ptestsProcess,
             v8,
             a2,
             (__int64)a4,
             (__int64)a5);
  if ( v6 == 2 )
    return (__int64 *)tip::details::DurableTestManager<tip::details::TipRegistryStorage>::TestOpen(
                        tip::details::g_ptestsMachine,
                        v8,
                        a2,
                        a4,
                        (__int64)a5);
  return 0LL;
}
