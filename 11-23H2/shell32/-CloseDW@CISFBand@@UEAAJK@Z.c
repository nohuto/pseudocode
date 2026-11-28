/*
 * XREFs of ?CloseDW@CISFBand@@UEAAJK@Z @ 0x1806642B0
 * Callers:
 *     ?CloseDW@CQuickLinks@@UEAAJK@Z @ 0x18066B710 (-CloseDW@CQuickLinks@@UEAAJK@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_SetCacheMenuPopup@CISFBand@@IEAAXPEAUIMenuPopup@@@Z @ 0x1806670CC (-_SetCacheMenuPopup@CISFBand@@IEAAXPEAUIMenuPopup@@@Z.c)
 *     ?_UnregisterToolbar@CSFToolbar@@IEAAXXZ @ 0x180674BF8 (-_UnregisterToolbar@CSFToolbar@@IEAAXXZ.c)
 */

__int64 __fastcall CISFBand::CloseDW(CISFBand *this)
{
  char *v1; // rbx

  *((_DWORD *)this + 124) |= 0x100u;
  v1 = (char *)this + 88;
  CSFToolbar::_UnregisterToolbar((CISFBand *)((char *)this + 88));
  (*(void (__fastcall **)(char *))(*(_QWORD *)v1 + 48LL))(v1);
  IUnknown_SetOwner(*((_QWORD *)this + 38), 0LL);
  CISFBand::_SetCacheMenuPopup((CISFBand *)((char *)this - 16), 0LL);
  return CToolBand::CloseDW(this);
}
