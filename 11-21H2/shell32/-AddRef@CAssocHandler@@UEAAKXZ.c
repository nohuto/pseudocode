/*
 * XREFs of ?AddRef@CAssocHandler@@UEAAKXZ @ 0x1800F13B0
 * Callers:
 *     ?AddRef@CAssocHandler@@WBA@EAAKXZ @ 0x18013A920 (-AddRef@CAssocHandler@@WBA@EAAKXZ.c)
 *     ?AddRef@CAssocHandler@@WBI@EAAKXZ @ 0x18013A940 (-AddRef@CAssocHandler@@WBI@EAAKXZ.c)
 *     ?AddRef@CAssocHandler@@WCA@EAAKXZ @ 0x18013A960 (-AddRef@CAssocHandler@@WCA@EAAKXZ.c)
 *     ?AddRef@CAssocHandler@@WCI@EAAKXZ @ 0x18013A980 (-AddRef@CAssocHandler@@WCI@EAAKXZ.c)
 *     ?AddRef@CAssocHandler@@WDA@EAAKXZ @ 0x18013A9A0 (-AddRef@CAssocHandler@@WDA@EAAKXZ.c)
 *     ?AddRef@CAssocHandler@@WDI@EAAKXZ @ 0x18013A9C0 (-AddRef@CAssocHandler@@WDI@EAAKXZ.c)
 *     ?AddRef@CAssocHandler@@WEA@EAAKXZ @ 0x18013A9E0 (-AddRef@CAssocHandler@@WEA@EAAKXZ.c)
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
