/*
 * XREFs of imp_WdfTimerStop
 * Callers:
 *     <none>
 * Callees:
 *     ?FxObjectHandleGetPtr@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAPEAX@Z
 *     ?FxVerifierCheckIrqlLevel@@YAJPEAU_FX_DRIVER_GLOBALS@@E@Z
 *     ?Stop@FxTimer@@QEAAEE@Z
 */

unsigned __int8 __fastcall imp_WdfTimerStop(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        WDFTIMER__ *Timer,
        unsigned __int8 Wait)
{
  unsigned __int8 v4; // r8
  FxTimer *v5; // rcx
  FxTimer *pFxTimer; // [rsp+30h] [rbp+8h] BYREF

  pFxTimer = 0LL;
  FxObjectHandleGetPtr((_FX_DRIVER_GLOBALS *)&DriverGlobals[-8], (unsigned __int64)Timer, 0x1028u, (void **)&pFxTimer);
  v5 = pFxTimer;
  if ( !Wait )
  {
    return FxTimer::Stop(v5, Wait, v4);
  }
  if ( (int)FxVerifierCheckIrqlLevel(pFxTimer->m_Globals, 0) >= 0 )
  {
    v5 = pFxTimer;
    return FxTimer::Stop(v5, Wait, v4);
  }
  return 0;
}
