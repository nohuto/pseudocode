/*
 * XREFs of ??_ECBrowserProgressAggregator@@EEAAPEAXI@Z @ 0x180006B00
 * Callers:
 *     ?s_WndProc@CBrowserProgressAggregator@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180006290 (-s_WndProc@CBrowserProgressAggregator@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?Release@CBrowserProgressAggregator@@UEAAKXZ @ 0x180006AC0 (-Release@CBrowserProgressAggregator@@UEAAKXZ.c)
 * Callees:
 *     ??1CBrowserProgressAggregator@@EEAA@XZ @ 0x18000499C (--1CBrowserProgressAggregator@@EEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 */

CBrowserProgressAggregator *__fastcall CBrowserProgressAggregator::`vector deleting destructor'(
        CBrowserProgressAggregator *this,
        char a2)
{
  CBrowserProgressAggregator::~CBrowserProgressAggregator(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0xA8uLL);
  return this;
}
