/*
 * XREFs of WPP_SF_dl @ 0x140080F84
 * Callers:
 *     ?NotifyScreenSaverStarted@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14007EC34 (-NotifyScreenSaverStarted@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?NotifyScreenSaverStopped@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14007ED28 (-NotifyScreenSaverStopped@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_dl(__int64 a1)
{
  return EtwTraceMessage(a1, 43LL, &WPP_9c18ab671221381626cab8868253e78d_Traceguids);
}
