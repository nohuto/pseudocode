/*
 * XREFs of ??_ECAppSuggestedLocationsIconHandler@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAppSuggestedLocationsIconHandler@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CAppSuggestedLocationsIconHandler *__fastcall CAppSuggestedLocationsIconHandler::`vector deleting destructor'(
        CAppSuggestedLocationsIconHandler *this,
        char a2)
{
  CAppSuggestedLocationsIconHandler::~CAppSuggestedLocationsIconHandler(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
