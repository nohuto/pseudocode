/*
 * XREFs of imp_WdfTimerStart
 * Callers:
 *     <none>
 * Callees:
 *     ?FxObjectHandleGetPtr@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAPEAX@Z
 *     ?Start@FxTimer@@QEAAET_LARGE_INTEGER@@@Z
 */

BOOLEAN __fastcall imp_WdfTimerStart(_WDF_DRIVER_GLOBALS *DriverGlobals, WDFTIMER__ *Timer, _LARGE_INTEGER DueTime)
{
  unsigned __int8 v4; // r8
  FxTimer *pFxTimer; // [rsp+30h] [rbp+8h] BYREF

  pFxTimer = 0LL;
  FxObjectHandleGetPtr((_FX_DRIVER_GLOBALS *)&DriverGlobals[-8], (unsigned __int64)Timer, 0x1028u, (void **)&pFxTimer);
  return FxTimer::Start(pFxTimer, DueTime, v4);
}
