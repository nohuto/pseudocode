/*
 * XREFs of ?Release@CDeskHtmlProp@@UEAAKXZ @ 0x1805EBE40
 * Callers:
 *     ?Release@CDeskHtmlProp@@WBI@EAAKXZ @ 0x18017F390 (-Release@CDeskHtmlProp@@WBI@EAAKXZ.c)
 *     ?Release@CDeskHtmlProp@@WCA@EAAKXZ @ 0x18017F3B0 (-Release@CDeskHtmlProp@@WCA@EAAKXZ.c)
 *     ?Release@CDeskHtmlProp@@WCI@EAAKXZ @ 0x18017F3D0 (-Release@CDeskHtmlProp@@WCI@EAAKXZ.c)
 *     ?Release@CDeskHtmlProp@@WDA@EAAKXZ @ 0x18017F3F0 (-Release@CDeskHtmlProp@@WDA@EAAKXZ.c)
 *     CDeskHtmlProp_CreateInstance @ 0x1805EC040 (CDeskHtmlProp_CreateInstance.c)
 * Callees:
 *     ??_GCDeskHtmlProp@@EEAAPEAXI@Z @ 0x1805EB8F0 (--_GCDeskHtmlProp@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CDeskHtmlProp::Release(CDeskHtmlProp *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 14);
  if ( !v1 && this )
    CDeskHtmlProp::`scalar deleting destructor'(this, 1);
  return v1;
}
