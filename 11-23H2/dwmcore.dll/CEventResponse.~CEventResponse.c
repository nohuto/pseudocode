/*
 * XREFs of ??1CEventResponse@@UEAA@XZ
 * Callers:
 *     ??_ECEventResponse@@UEAAPEAXI@Z
 * Callees:
 *     <none>
 */

void __fastcall CEventResponse::~CEventResponse(HANDLE *this)
{
  *this = &CEventResponse::`vftable';
  CloseHandle(this[5]);
  *this = &CResponseItem::`vftable';
}
