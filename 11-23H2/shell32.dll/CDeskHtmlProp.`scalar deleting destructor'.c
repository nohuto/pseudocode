/*
 * XREFs of ??_GCDeskHtmlProp@@EEAAPEAXI@Z
 * Callers:
 *     ?Release@CDeskHtmlProp@@UEAAKXZ
 * Callees:
 *     ??1CDeskHtmlProp@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CDeskHtmlProp *__fastcall CDeskHtmlProp::`scalar deleting destructor'(CDeskHtmlProp *this, char a2)
{
  CDeskHtmlProp::~CDeskHtmlProp(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
