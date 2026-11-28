/*
 * XREFs of ?_OnNotify@CISFBand@@MEAA_JPEAUtagNMHDR@@@Z @ 0x1801DED00
 * Callers:
 *     ?_OnNotify@CISFBand@@OGI@EAA_JPEAUtagNMHDR@@@Z @ 0x1801823B0 (-_OnNotify@CISFBand@@OGI@EAA_JPEAUtagNMHDR@@@Z.c)
 * Callees:
 *     ?_BandInfoChanged@CToolBand@@IEAAJXZ @ 0x180048880 (-_BandInfoChanged@CToolBand@@IEAAJXZ.c)
 *     ?_DropdownItem@CISFBand@@IEAAJPEFBU_ITEMID_CHILD@@I@Z @ 0x180666CCC (-_DropdownItem@CISFBand@@IEAAJPEFBU_ITEMID_CHILD@@I@Z.c)
 *     ?_IDToPidl@CSFToolbar@@IEAAPEAU_ITEMID_CHILD@@IPEAH@Z @ 0x180673B00 (-_IDToPidl@CSFToolbar@@IEAAPEAU_ITEMID_CHILD@@IPEAH@Z.c)
 *     ?_OnNotify@CSFToolbar@@MEAA_JPEAUtagNMHDR@@@Z @ 0x180674D20 (-_OnNotify@CSFToolbar@@MEAA_JPEAUtagNMHDR@@@Z.c)
 */

__int64 __fastcall CISFBand::_OnNotify(HWND *this, struct tagNMHDR *a2)
{
  __int64 v2; // rsi
  const struct _ITEMID_CHILD *v5; // rbx

  v2 = 0LL;
  if ( a2->code == -710 )
  {
    v5 = CSFToolbar::_IDToPidl((CSFToolbar *)(this + 13), (unsigned int)a2[1].hwndFrom, 0LL);
    CISFBand::_DropdownItem((CISFBand *)this, v5, (unsigned int)a2[1].hwndFrom);
    CoTaskMemFree(v5);
  }
  else if ( a2->code == -22 )
  {
    SendMessageW(this[43], 0x41Fu, 0LL, 0LL);
    SendMessageW(this[43], 0x43Bu, 0LL, 0LL);
    *((_DWORD *)this + 128) &= ~4u;
    CToolBand::_BandInfoChanged((CToolBand *)this);
  }
  else
  {
    return CSFToolbar::_OnNotify((CSFToolbar *)(this + 13), (LPARAM)a2);
  }
  return v2;
}
