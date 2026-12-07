/*
 * XREFs of ??_GFindMoreAppsLink@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

FindMoreAppsLink *__fastcall FindMoreAppsLink::`scalar deleting destructor'(FindMoreAppsLink *this, char a2)
{
  *(_QWORD *)this = &FindMoreAppsLink::`vftable';
  DirectUI::TouchHyperLink::~TouchHyperLink(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
