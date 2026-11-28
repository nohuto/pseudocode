/*
 * XREFs of ?Release@CAccessibleExWrapperBase@@UEAAKXZ @ 0x180114790
 * Callers:
 *     ?Release@CAccessibleExWrapperBase@@W7EAAKXZ @ 0x18016D740 (-Release@CAccessibleExWrapperBase@@W7EAAKXZ.c)
 *     ?Release@CAccessibleExWrapperBase@@WBA@EAAKXZ @ 0x18016D760 (-Release@CAccessibleExWrapperBase@@WBA@EAAKXZ.c)
 *     ?Release@CAccessibleExWrapperBase@@WDI@EAAKXZ @ 0x18016D780 (-Release@CAccessibleExWrapperBase@@WDI@EAAKXZ.c)
 *     ?Release@CAccessibleExWrapperBase@@WEA@EAAKXZ @ 0x18016D7A0 (-Release@CAccessibleExWrapperBase@@WEA@EAAKXZ.c)
 *     ?Release@CAccessibleExWrapperBase@@WEI@EAAKXZ @ 0x18016D7C0 (-Release@CAccessibleExWrapperBase@@WEI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CAccessibleExWrapperBase::Release(CAccessibleExWrapperBase *this)
{
  return CAccessibleWrapperBase::Release(this);
}
