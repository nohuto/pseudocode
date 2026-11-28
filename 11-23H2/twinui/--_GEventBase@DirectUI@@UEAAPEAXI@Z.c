/*
 * XREFs of ??_GEventBase@DirectUI@@UEAAPEAXI@Z @ 0x180183C60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DirectUI::EventBase *__fastcall DirectUI::EventBase::`scalar deleting destructor'(DirectUI::EventBase *this, char a2)
{
  *(_QWORD *)this = &DirectUI::EventBase::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
