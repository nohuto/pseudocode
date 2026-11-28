/*
 * XREFs of ?AddRef@CListViewHost@@UEAAKXZ @ 0x1800F64C0
 * Callers:
 *     ?AddRef@CListViewHost@@WBA@EAAKXZ @ 0x1801472D0 (-AddRef@CListViewHost@@WBA@EAAKXZ.c)
 *     ?AddRef@CListViewHost@@WBI@EAAKXZ @ 0x1801472F0 (-AddRef@CListViewHost@@WBI@EAAKXZ.c)
 *     ?AddRef@CListViewHost@@WCA@EAAKXZ @ 0x180147310 (-AddRef@CListViewHost@@WCA@EAAKXZ.c)
 *     ?AddRef@CListViewHost@@WCI@EAAKXZ @ 0x180147330 (-AddRef@CListViewHost@@WCI@EAAKXZ.c)
 *     ?AddRef@CListViewHost@@WDA@EAAKXZ @ 0x180147350 (-AddRef@CListViewHost@@WDA@EAAKXZ.c)
 *     ?AddRef@CListViewHost@@WDI@EAAKXZ @ 0x180147370 (-AddRef@CListViewHost@@WDI@EAAKXZ.c)
 *     ?AddRef@CListViewHost@@WEA@EAAKXZ @ 0x180147390 (-AddRef@CListViewHost@@WEA@EAAKXZ.c)
 *     ?AddRef@CListViewHost@@WEI@EAAKXZ @ 0x1801473B0 (-AddRef@CListViewHost@@WEI@EAAKXZ.c)
 *     ?AddRef@CListViewHost@@WFA@EAAKXZ @ 0x1801473D0 (-AddRef@CListViewHost@@WFA@EAAKXZ.c)
 *     ?AddRef@CListViewHost@@WFI@EAAKXZ @ 0x1801473F0 (-AddRef@CListViewHost@@WFI@EAAKXZ.c)
 *     ?AddRef@CListViewHost@@WGA@EAAKXZ @ 0x180147410 (-AddRef@CListViewHost@@WGA@EAAKXZ.c)
 *     ?AddRef@CListViewHost@@WGI@EAAKXZ @ 0x180147430 (-AddRef@CListViewHost@@WGI@EAAKXZ.c)
 *     ?AddRef@CListViewHost@@WHA@EAAKXZ @ 0x180147450 (-AddRef@CListViewHost@@WHA@EAAKXZ.c)
 *     ?AddRef@CListViewHost@@WHI@EAAKXZ @ 0x180147470 (-AddRef@CListViewHost@@WHI@EAAKXZ.c)
 *     ?AddRef@CListViewHost@@WIA@EAAKXZ @ 0x180147490 (-AddRef@CListViewHost@@WIA@EAAKXZ.c)
 *     ?AddRef@CListViewHost@@WII@EAAKXZ @ 0x1801474B0 (-AddRef@CListViewHost@@WII@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CListViewHost::AddRef(CListViewHost *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 36);
}
