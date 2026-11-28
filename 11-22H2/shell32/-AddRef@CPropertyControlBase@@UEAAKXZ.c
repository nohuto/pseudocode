/*
 * XREFs of ?AddRef@CPropertyControlBase@@UEAAKXZ @ 0x1800E71E0
 * Callers:
 *     ?AddRef@CPropertyControlBase@@WBA@EAAKXZ @ 0x180168E50 (-AddRef@CPropertyControlBase@@WBA@EAAKXZ.c)
 *     ?AddRef@CMVPEditControl@@WBI@EAAKXZ @ 0x180168E70 (-AddRef@CMVPEditControl@@WBI@EAAKXZ.c)
 *     ?AddRef@CPropertyControlBase@@WCA@EAAKXZ @ 0x180168E90 (-AddRef@CPropertyControlBase@@WCA@EAAKXZ.c)
 *     ?AddRef@CMVPEditControl@@WDI@EAAKXZ @ 0x180168EB0 (-AddRef@CMVPEditControl@@WDI@EAAKXZ.c)
 *     ?AddRef@CPropertyControlBase@@WEA@EAAKXZ @ 0x180168ED0 (-AddRef@CPropertyControlBase@@WEA@EAAKXZ.c)
 *     ?AddRef@CMVPEditControl@@WEI@EAAKXZ @ 0x180168EF0 (-AddRef@CMVPEditControl@@WEI@EAAKXZ.c)
 *     ?AddRef@CHyperlinkPropertyControl@@WBEI@EAAKXZ @ 0x180171F90 (-AddRef@CHyperlinkPropertyControl@@WBEI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPropertyControlBase::AddRef(CPropertyControlBase *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 49);
}
