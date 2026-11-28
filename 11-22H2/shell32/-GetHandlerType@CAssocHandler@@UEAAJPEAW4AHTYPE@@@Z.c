/*
 * XREFs of ?GetHandlerType@CAssocHandler@@UEAAJPEAW4AHTYPE@@@Z @ 0x1800E5EA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAssocHandler::GetHandlerType(CAssocHandler *this, enum AHTYPE *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 8);
  return 0LL;
}
