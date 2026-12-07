/*
 * XREFs of ??_ECEventResponse@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CEventResponse@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

HANDLE *__fastcall CEventResponse::`vector deleting destructor'(HANDLE *this, char a2)
{
  CEventResponse::~CEventResponse(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
