/*
 * XREFs of ?Release@CDUIViewFrame@@UEAAKXZ @ 0x1800507C0
 * Callers:
 *     CDUIViewFrame_CreateInstance @ 0x180050670 (CDUIViewFrame_CreateInstance.c)
 *     ?Release@CDUIViewFrame@@WBA@EAAKXZ @ 0x180177390 (-Release@CDUIViewFrame@@WBA@EAAKXZ.c)
 *     ?Release@CDUIViewFrame@@WBI@EAAKXZ @ 0x1801773B0 (-Release@CDUIViewFrame@@WBI@EAAKXZ.c)
 *     ?Release@CDUIViewFrame@@WCA@EAAKXZ @ 0x1801773D0 (-Release@CDUIViewFrame@@WCA@EAAKXZ.c)
 *     ?Release@CDUIViewFrame@@WCI@EAAKXZ @ 0x1801773F0 (-Release@CDUIViewFrame@@WCI@EAAKXZ.c)
 *     ?Release@CDUIViewFrame@@WDA@EAAKXZ @ 0x180177410 (-Release@CDUIViewFrame@@WDA@EAAKXZ.c)
 *     ?Release@CDUIViewFrame@@WDI@EAAKXZ @ 0x180177430 (-Release@CDUIViewFrame@@WDI@EAAKXZ.c)
 *     ?Release@CDUIViewFrame@@WEA@EAAKXZ @ 0x180177450 (-Release@CDUIViewFrame@@WEA@EAAKXZ.c)
 *     ?Release@CDUIViewFrame@@WEI@EAAKXZ @ 0x180177470 (-Release@CDUIViewFrame@@WEI@EAAKXZ.c)
 *     ?Release@CDUIViewFrame@@WFA@EAAKXZ @ 0x180177490 (-Release@CDUIViewFrame@@WFA@EAAKXZ.c)
 * Callees:
 *     ??_ECDUIViewFrame@@EEAAPEAXI@Z @ 0x180050800 (--_ECDUIViewFrame@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CDUIViewFrame::Release(CDUIViewFrame *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 22);
  if ( !v1 && this )
    CDUIViewFrame::`vector deleting destructor'(this, 1u);
  return v1;
}
