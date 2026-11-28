/*
 * XREFs of ?AddRef@CPublishedItem@@UEAAKXZ @ 0x1800E4090
 * Callers:
 *     ?AddRef@CPublishedItem@@W7EAAKXZ @ 0x180169F50 (-AddRef@CPublishedItem@@W7EAAKXZ.c)
 *     ?AddRef@CAutoComplete@@WBA@EAAKXZ @ 0x180169F70 (-AddRef@CAutoComplete@@WBA@EAAKXZ.c)
 *     ?AddRef@CPublishedItem@@WBI@EAAKXZ @ 0x180169F90 (-AddRef@CPublishedItem@@WBI@EAAKXZ.c)
 *     ?AddRef@CAutoComplete@@WCA@EAAKXZ @ 0x180169FB0 (-AddRef@CAutoComplete@@WCA@EAAKXZ.c)
 *     ?AddRef@CAutoComplete@@WCI@EAAKXZ @ 0x180169FD0 (-AddRef@CAutoComplete@@WCI@EAAKXZ.c)
 *     ?AddRef@CShellExecute@@WDA@EAAKXZ @ 0x180169FF0 (-AddRef@CShellExecute@@WDA@EAAKXZ.c)
 *     ?AddRef@CPublishedItem@@WDI@EAAKXZ @ 0x18016A010 (-AddRef@CPublishedItem@@WDI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPublishedItem::AddRef(CPublishedItem *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 16);
}
