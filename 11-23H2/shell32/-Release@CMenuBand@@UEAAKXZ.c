/*
 * XREFs of ?Release@CMenuBand@@UEAAKXZ @ 0x18005EDA0
 * Callers:
 *     ?Release@CMenuBand@@WBA@EAAKXZ @ 0x180183580 (-Release@CMenuBand@@WBA@EAAKXZ.c)
 *     ?Release@CMenuBand@@WBI@EAAKXZ @ 0x1801835A0 (-Release@CMenuBand@@WBI@EAAKXZ.c)
 *     ?Release@CMenuBand@@WCA@EAAKXZ @ 0x1801835C0 (-Release@CMenuBand@@WCA@EAAKXZ.c)
 *     ?Release@CMenuBand@@WCI@EAAKXZ @ 0x1801835E0 (-Release@CMenuBand@@WCI@EAAKXZ.c)
 *     ?Release@CMenuBand@@WDA@EAAKXZ @ 0x180183600 (-Release@CMenuBand@@WDA@EAAKXZ.c)
 *     ?Release@CMenuBand@@WDI@EAAKXZ @ 0x180183620 (-Release@CMenuBand@@WDI@EAAKXZ.c)
 *     ?Release@CMenuBand@@WGA@EAAKXZ @ 0x180183640 (-Release@CMenuBand@@WGA@EAAKXZ.c)
 *     ?Release@CMenuBand@@WGI@EAAKXZ @ 0x180183660 (-Release@CMenuBand@@WGI@EAAKXZ.c)
 *     ?Release@CMenuBand@@WHA@EAAKXZ @ 0x180183680 (-Release@CMenuBand@@WHA@EAAKXZ.c)
 *     ?Release@CMenuBand@@WHI@EAAKXZ @ 0x1801836A0 (-Release@CMenuBand@@WHI@EAAKXZ.c)
 *     ?Release@CMenuBand@@WIA@EAAKXZ @ 0x1801836C0 (-Release@CMenuBand@@WIA@EAAKXZ.c)
 *     ?Release@CMenuBand@@WII@EAAKXZ @ 0x1801836E0 (-Release@CMenuBand@@WII@EAAKXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CMenuBand::Release(CMenuBand *this)
{
  __int64 result; // rax

  result = (unsigned int)(*((_DWORD *)this + 16) - 1);
  *((_DWORD *)this + 16) = result;
  if ( (int)result <= 0 )
  {
    (*(void (__fastcall **)(CMenuBand *, __int64))(*(_QWORD *)this + 40LL))(this, 1LL);
    return 0LL;
  }
  return result;
}
