/*
 * XREFs of ?AddRef@CPublishedItem@@UEAAKXZ
 * Callers:
 *     ?AddRef@CAutoComplete@@WBA@EAAKXZ
 *     ?AddRef@CAutoComplete@@WCA@EAAKXZ
 *     ?AddRef@CAutoComplete@@WCI@EAAKXZ
 *     ?AddRef@CPublishedItem@@W7EAAKXZ
 *     ?AddRef@CPublishedItem@@WBI@EAAKXZ
 *     ?AddRef@CPublishedItem@@WDI@EAAKXZ
 *     ?AddRef@CShellExecute@@WDA@EAAKXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CPublishedItem::AddRef(CPublishedItem *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 16);
}
