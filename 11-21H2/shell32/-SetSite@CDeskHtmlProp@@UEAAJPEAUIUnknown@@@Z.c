/*
 * XREFs of ?SetSite@CDeskHtmlProp@@UEAAJPEAUIUnknown@@@Z @ 0x18054AE30
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitBackgroundTab@CDeskHtmlProp@@AEAAJXZ @ 0x18054AF44 (-_InitBackgroundTab@CDeskHtmlProp@@AEAAJXZ.c)
 */

HRESULT __fastcall CDeskHtmlProp::SetSite(IUnknown **this, struct IUnknown *a2)
{
  HRESULT result; // eax

  result = CDeskHtmlProp::_InitBackgroundTab((CDeskHtmlProp *)(this - 3));
  if ( result >= 0 )
    return IUnknown_SetSite(this[5], a2);
  return result;
}
