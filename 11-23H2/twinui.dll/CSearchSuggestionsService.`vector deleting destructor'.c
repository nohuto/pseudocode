/*
 * XREFs of ??_ECSearchSuggestionsService@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSearchSuggestionsService@@EEAA@XZ
 */

CSearchSuggestionsService *__fastcall CSearchSuggestionsService::`vector deleting destructor'(
        CSearchSuggestionsService *this,
        char a2)
{
  CSearchSuggestionsService::~CSearchSuggestionsService(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
