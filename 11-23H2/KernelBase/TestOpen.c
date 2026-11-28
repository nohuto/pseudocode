/*
 * XREFs of TestOpen @ 0x180085650
 * Callers:
 *     ?RecoverResults@details@tip2@@YAJPEBUTestRecoveryInfo@@PEBUTestRecoveryContext@12@@Z @ 0x1800D8DB4 (-RecoverResults@details@tip2@@YAJPEBUTestRecoveryInfo@@PEBUTestRecoveryContext@12@@Z.c)
 * Callees:
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ @ 0x180041BD4 (-ProcessShutdownInProgress@wil@@YA_NXZ.c)
 *     ?TipHookProcessLifecycle@@YAXXZ @ 0x180041C18 (-TipHookProcessLifecycle@@YAXXZ.c)
 *     ?StartTimer@TestExpirationTimer@details@tip2@@AEAAXXZ @ 0x1800DB510 (-StartTimer@TestExpirationTimer@details@tip2@@AEAAXXZ.c)
 *     ?TestOpen@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@PEAU_GUID@@AEAUTestInfo@TestInfo_ODR_guard@@@Z @ 0x1800DBA54 (-TestOpen@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAPEAUHTIPTEST.c)
 *     ?TestOpen@ProcessTestManager@details@tip2@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@PEAU_GUID@@AEAUTestInfo@TestInfo_ODR_guard@@@Z @ 0x1800DBD2C (-TestOpen@ProcessTestManager@details@tip2@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@PEAU_GUI.c)
 */

__int64 __fastcall TestOpen(wil *a1, unsigned int a2, unsigned __int8 a3, __int64 a4, _OWORD *a5)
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
    v9 = tip2::details::g_ptestExpirationTimer;
    if ( !*((_BYTE *)tip2::details::g_ptestExpirationTimer + 8) )
    {
      *((_BYTE *)tip2::details::g_ptestExpirationTimer + 8) = 1;
      tip2::details::TestExpirationTimer::StartTimer(v9);
    }
  }
  if ( v6 == 1 )
    return tip2::details::ProcessTestManager::TestOpen(tip2::details::g_ptestsProcess, v8, a2, a4, a5);
  if ( v6 == 2 )
    return tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>::TestOpen(
             tip2::details::g_ptestsMachine,
             v8,
             a2,
             a4,
             (__int64)a5);
  return 0LL;
}
