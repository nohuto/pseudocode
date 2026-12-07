/*
 * XREFs of IsPowerOnGdiSupported
 * Callers:
 *     ?xxxUserPowerEventCalloutWorker@@YAJPEAU_WIN32_POWEREVENT_PARAMETERS@@@Z
 *     ?xxxUserPowerStateCalloutWorker@@YAJXZ
 *     ?xxxWaitForVideoPortCalloutReady@@YAXEEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 IsPowerOnGdiSupported()
{
  if ( qword_1C028D940 )
  {
    return qword_1C028D940();
  }
  else
  {
    return 3221225659LL;
  }
}
