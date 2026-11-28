/*
 * XREFs of ?Release@CAccessibleExWrapperBase@@UEAAKXZ @ 0x180112D80
 * Callers:
 *     ?Release@CAccessibleExWrapperBase@@W7EAAKXZ @ 0x18016D1F0 (-Release@CAccessibleExWrapperBase@@W7EAAKXZ.c)
 *     ?Release@CAccessibleExWrapperBase@@WBA@EAAKXZ @ 0x18016D210 (-Release@CAccessibleExWrapperBase@@WBA@EAAKXZ.c)
 *     ?Release@CAccessibleExWrapperBase@@WDI@EAAKXZ @ 0x18016D230 (-Release@CAccessibleExWrapperBase@@WDI@EAAKXZ.c)
 *     ?Release@CAccessibleExWrapperBase@@WEA@EAAKXZ @ 0x18016D250 (-Release@CAccessibleExWrapperBase@@WEA@EAAKXZ.c)
 *     ?Release@CAccessibleExWrapperBase@@WEI@EAAKXZ @ 0x18016D270 (-Release@CAccessibleExWrapperBase@@WEI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CAccessibleExWrapperBase::Release(CAccessibleExWrapperBase *this)
{
  return CAccessibleWrapperBase::Release(this);
}
