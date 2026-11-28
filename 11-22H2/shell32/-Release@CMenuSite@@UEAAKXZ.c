/*
 * XREFs of ?Release@CMenuSite@@UEAAKXZ @ 0x180668470
 * Callers:
 *     ?Release@CMenuSite@@W7EAAKXZ @ 0x180182570 (-Release@CMenuSite@@W7EAAKXZ.c)
 *     ?Release@CMenuSite@@WBA@EAAKXZ @ 0x180182590 (-Release@CMenuSite@@WBA@EAAKXZ.c)
 *     ?Release@CMenuSite@@WBI@EAAKXZ @ 0x1801825B0 (-Release@CMenuSite@@WBI@EAAKXZ.c)
 *     ?Release@CMenuSite@@WCA@EAAKXZ @ 0x1801825D0 (-Release@CMenuSite@@WCA@EAAKXZ.c)
 *     ?Release@CMenuSite@@WCI@EAAKXZ @ 0x1801825F0 (-Release@CMenuSite@@WCI@EAAKXZ.c)
 *     ?Release@CMenuSite@@WDA@EAAKXZ @ 0x180182610 (-Release@CMenuSite@@WDA@EAAKXZ.c)
 *     ?Release@CMenuSite@@WDI@EAAKXZ @ 0x180182630 (-Release@CMenuSite@@WDI@EAAKXZ.c)
 *     ?SetDeskBarSite@CMenuSite@@UEAAJPEAUIUnknown@@@Z @ 0x1806684A0 (-SetDeskBarSite@CMenuSite@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?v_WndProc@CMenuSite@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1806688A0 (-v_WndProc@CMenuSite@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     CMenuBandSite_CreateInstance @ 0x180668A60 (CMenuBandSite_CreateInstance.c)
 * Callees:
 *     ??_GCMenuSite@@MEAAPEAXI@Z @ 0x180668070 (--_GCMenuSite@@MEAAPEAXI@Z.c)
 */

__int64 __fastcall CMenuSite::Release(CMenuSite *this)
{
  __int64 result; // rax

  result = (unsigned int)(*((_DWORD *)this + 28) - 1);
  *((_DWORD *)this + 28) = result;
  if ( (int)result <= 0 )
  {
    CMenuSite::`scalar deleting destructor'(this, 1);
    return 0LL;
  }
  return result;
}
