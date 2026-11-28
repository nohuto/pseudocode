/*
 * XREFs of TestCreate @ 0x180065140
 * Callers:
 *     ?start@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ @ 0x18014C060 (-start@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA-AU_GUID@@XZ.c)
 * Callees:
 *     ?TestCreate@ProcessTestManager@details@tip2@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@W4TestProperties@@PEBDAEAU_GUID@@@Z @ 0x180065218 (-TestCreate@ProcessTestManager@details@tip2@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@W4Test.c)
 *     ?TipHookProcessLifecycle@@YAXXZ @ 0x1800652C4 (-TipHookProcessLifecycle@@YAXXZ.c)
 *     ?StartTimer@TestExpirationTimer@details@tip2@@AEAAXXZ @ 0x18006537C (-StartTimer@TestExpirationTimer@details@tip2@@AEAAXXZ.c)
 *     ?TestCreate@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@W4TestProperties@@PEBDAEAU_GUID@@@Z @ 0x18011CB90 (-TestCreate@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAPEAUHTIPTE.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801AC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall TestCreate(PVOID a1, unsigned int a2, unsigned __int8 a3, unsigned int a4, __int64 a5, _OWORD *a6)
{
  bool v6; // zf
  int v8; // edi
  unsigned int v10; // r14d

  v6 = !wil::details::g_processShutdownInProgress;
  v8 = a3;
  v10 = (unsigned int)a1;
  *a6 = 0LL;
  if ( v6
    && (!wil::details::g_pfnDllShutdownInProgress || !(unsigned __int8)wil::details::g_pfnDllShutdownInProgress(a1)) )
  {
    TipHookProcessLifecycle();
    a1 = tip2::details::g_ptestExpirationTimer;
    if ( !*((_BYTE *)tip2::details::g_ptestExpirationTimer + 8) )
    {
      *((_BYTE *)tip2::details::g_ptestExpirationTimer + 8) = 1;
      tip2::details::TestExpirationTimer::StartTimer(a1);
    }
  }
  if ( v8 == 1 )
    return tip2::details::ProcessTestManager::TestCreate(a1, v10, a2, a4, a5, a6);
  if ( v8 == 2 )
    return tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>::TestCreate(
             (_DWORD)a1,
             v10,
             a2,
             a4,
             a5,
             (__int64)a6);
  return 0LL;
}
