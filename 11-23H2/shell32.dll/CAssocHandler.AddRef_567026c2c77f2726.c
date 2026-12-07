/*
 * XREFs of ?AddRef@CAssocHandler@@UEAAKXZ
 * Callers:
 *     ?AddRef@CAssocHandler@@WBA@EAAKXZ
 *     ?AddRef@CAssocHandler@@WBI@EAAKXZ
 *     ?AddRef@CAssocHandler@@WCA@EAAKXZ
 *     ?AddRef@CAssocHandler@@WCI@EAAKXZ
 *     ?AddRef@CAssocHandler@@WDA@EAAKXZ
 *     ?AddRef@CAssocHandler@@WDI@EAAKXZ
 *     ?AddRef@CAssocHandler@@WEA@EAAKXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CAssocHandler::AddRef(CAssocHandler *this)
{
  __int64 result; // rax

  result = (unsigned int)(*((_DWORD *)this + 18) + 1);
  *((_DWORD *)this + 18) = result;
  return result;
}
