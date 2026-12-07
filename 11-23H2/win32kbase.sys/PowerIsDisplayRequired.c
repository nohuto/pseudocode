/*
 * XREFs of PowerIsDisplayRequired
 * Callers:
 *     ?xxxUserPowerEventCalloutWorker@@YAJPEAU_WIN32_POWEREVENT_PARAMETERS@@@Z
 *     PowerIsDisplayIdleExpired
 * Callees:
 *     ?GetGlobalTickCount@CInputGlobals@@QEBA_KW4INPUT_GLOBALS_TICK_COUNT@@@Z
 */

__int64 __fastcall PowerIsDisplayRequired(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rcx
  unsigned int v3; // edi

  v1 = SGDGetUserSessionState(a1);
  v3 = 0;
  if ( *(_QWORD *)(v1 + 3040) <= CInputGlobals::GetGlobalTickCount(gpInputGlobals, 0) )
  {
    return *(_DWORD *)(SGDGetUserSessionState(v2) + 3072) > 0;
  }
  return v3;
}
