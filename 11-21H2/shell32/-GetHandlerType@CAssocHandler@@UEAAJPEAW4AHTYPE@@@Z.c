/*
 * XREFs of ?GetHandlerType@CAssocHandler@@UEAAJPEAW4AHTYPE@@@Z @ 0x1800F13D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAssocHandler::GetHandlerType(CAssocHandler *this, enum AHTYPE *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 6);
  return 0LL;
}
