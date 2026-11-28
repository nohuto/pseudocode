/*
 * XREFs of ?AddRef@CBackPropSheetPage@@UEAAKXZ @ 0x1800F7A30
 * Callers:
 *     ?AddRef@CBackPropSheetPage@@WBA@EAAKXZ @ 0x18014AC10 (-AddRef@CBackPropSheetPage@@WBA@EAAKXZ.c)
 *     ?AddRef@CBackPropSheetPage@@WCI@EAAKXZ @ 0x18014AC30 (-AddRef@CBackPropSheetPage@@WCI@EAAKXZ.c)
 *     ?AddRef@CBackPropSheetPage@@WDA@EAAKXZ @ 0x18014AC50 (-AddRef@CBackPropSheetPage@@WDA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CBackPropSheetPage::AddRef(CBackPropSheetPage *this)
{
  __int64 result; // rax

  result = (unsigned int)(*((_DWORD *)this + 1368) + 1);
  *((_DWORD *)this + 1368) = result;
  return result;
}
