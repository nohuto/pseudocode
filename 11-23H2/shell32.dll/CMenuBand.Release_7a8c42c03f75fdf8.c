/*
 * XREFs of ?Release@CMenuBand@@UEAAKXZ
 * Callers:
 *     ?Release@CMenuBand@@WBA@EAAKXZ
 *     ?Release@CMenuBand@@WBI@EAAKXZ
 *     ?Release@CMenuBand@@WCA@EAAKXZ
 *     ?Release@CMenuBand@@WCI@EAAKXZ
 *     ?Release@CMenuBand@@WDA@EAAKXZ
 *     ?Release@CMenuBand@@WDI@EAAKXZ
 *     ?Release@CMenuBand@@WGA@EAAKXZ
 *     ?Release@CMenuBand@@WGI@EAAKXZ
 *     ?Release@CMenuBand@@WHA@EAAKXZ
 *     ?Release@CMenuBand@@WHI@EAAKXZ
 *     ?Release@CMenuBand@@WIA@EAAKXZ
 *     ?Release@CMenuBand@@WII@EAAKXZ
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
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
