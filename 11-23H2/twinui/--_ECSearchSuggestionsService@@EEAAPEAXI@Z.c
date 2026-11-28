/*
 * XREFs of ??_ECSearchSuggestionsService@@EEAAPEAXI@Z @ 0x180083780
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSearchSuggestionsService@@EEAA@XZ @ 0x1800837C0 (--1CSearchSuggestionsService@@EEAA@XZ.c)
 */

CSearchSuggestionsService *__fastcall CSearchSuggestionsService::`vector deleting destructor'(
        CSearchSuggestionsService *this,
        char a2)
{
  CSearchSuggestionsService::~CSearchSuggestionsService(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
