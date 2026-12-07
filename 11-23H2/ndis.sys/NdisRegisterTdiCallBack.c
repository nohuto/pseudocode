/*
 * XREFs of NdisRegisterTdiCallBack
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall NdisRegisterTdiCallBack(TDI_REGISTER_CALLBACK RegisterCallback, TDI_PNP_HANDLER PnPHandler)
{
  if ( !ndisTdiRegisterCallback )
  {
    ndisTdiRegisterCallback = (int (*)(struct _UNICODE_STRING *, void **))RegisterCallback;
  }
  if ( !ndisTdiPnPHandler )
  {
    ndisTdiPnPHandler = (int (*)(struct _UNICODE_STRING *, struct _UNICODE_STRING *, struct _UNICODE_STRING *, void *, unsigned int, unsigned int))PnPHandler;
  }
}
