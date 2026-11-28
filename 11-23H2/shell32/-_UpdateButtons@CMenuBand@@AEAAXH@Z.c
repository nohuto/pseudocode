/*
 * XREFs of ?_UpdateButtons@CMenuBand@@AEAAXH@Z @ 0x18066F5DC
 * Callers:
 *     ?GetBandInfo@CMenuBand@@UEAAJKKPEAUDESKBANDINFO@@@Z @ 0x1800431B0 (-GetBandInfo@CMenuBand@@UEAAJKKPEAUDESKBANDINFO@@@Z.c)
 *     ?ResizeMenuBar@CMenuBand@@QEAAXXZ @ 0x180043E6C (-ResizeMenuBar@CMenuBand@@QEAAXXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CMenuBand::_UpdateButtons(CMenuBand *this, unsigned int a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx

  v4 = *((_QWORD *)this + 25);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 80LL))(v4);
  v5 = *((_QWORD *)this + 26);
  if ( v5 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 80LL))(v5, a2);
  *((_DWORD *)this + 84) &= ~0x80000u;
}
