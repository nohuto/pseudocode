/*
 * XREFs of ?Release@CMenuBand@@UEAAKXZ @ 0x18005D7C0
 * Callers:
 *     ?Release@CMenuBand@@WBA@EAAKXZ @ 0x180183030 (-Release@CMenuBand@@WBA@EAAKXZ.c)
 *     ?Release@CMenuBand@@WBI@EAAKXZ @ 0x180183050 (-Release@CMenuBand@@WBI@EAAKXZ.c)
 *     ?Release@CMenuBand@@WCA@EAAKXZ @ 0x180183070 (-Release@CMenuBand@@WCA@EAAKXZ.c)
 *     ?Release@CMenuBand@@WCI@EAAKXZ @ 0x180183090 (-Release@CMenuBand@@WCI@EAAKXZ.c)
 *     ?Release@CMenuBand@@WDA@EAAKXZ @ 0x1801830B0 (-Release@CMenuBand@@WDA@EAAKXZ.c)
 *     ?Release@CMenuBand@@WDI@EAAKXZ @ 0x1801830D0 (-Release@CMenuBand@@WDI@EAAKXZ.c)
 *     ?Release@CMenuBand@@WGA@EAAKXZ @ 0x1801830F0 (-Release@CMenuBand@@WGA@EAAKXZ.c)
 *     ?Release@CMenuBand@@WGI@EAAKXZ @ 0x180183110 (-Release@CMenuBand@@WGI@EAAKXZ.c)
 *     ?Release@CMenuBand@@WHA@EAAKXZ @ 0x180183130 (-Release@CMenuBand@@WHA@EAAKXZ.c)
 *     ?Release@CMenuBand@@WHI@EAAKXZ @ 0x180183150 (-Release@CMenuBand@@WHI@EAAKXZ.c)
 *     ?Release@CMenuBand@@WIA@EAAKXZ @ 0x180183170 (-Release@CMenuBand@@WIA@EAAKXZ.c)
 *     ?Release@CMenuBand@@WII@EAAKXZ @ 0x180183190 (-Release@CMenuBand@@WII@EAAKXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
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
