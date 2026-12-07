/*
 * XREFs of ?GetAdaptiveSessionContext@@YAXPEAU_PO_ADAPTIVE_SESSION_CONTEXT@@@Z
 * Callers:
 *     ?UpdateAdaptiveSessionState@@YAXXZ
 *     PowerConnectionEvent
 * Callees:
 *     ?GetGlobalTickCount@CInputGlobals@@QEBA_KW4INPUT_GLOBALS_TICK_COUNT@@@Z
 *     ?GetLastInputTime@CInputGlobals@@QEBA_KXZ
 */

void __fastcall GetAdaptiveSessionContext(struct _PO_ADAPTIVE_SESSION_CONTEXT *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  *(_QWORD *)a1 = CInputGlobals::GetLastInputTime(gpInputGlobals);
  *((_QWORD *)a1 + 1) = CInputGlobals::GetGlobalTickCount(gpInputGlobals, 0);
  *((_QWORD *)a1 + 2) = *(_QWORD *)(SGDGetUserSessionState(v2) + 3040);
  *((_DWORD *)a1 + 6) = *(_DWORD *)(SGDGetUserSessionState(v3) + 3080);
}
