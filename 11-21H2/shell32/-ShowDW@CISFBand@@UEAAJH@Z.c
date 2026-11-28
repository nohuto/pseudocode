/*
 * XREFs of ?ShowDW@CISFBand@@UEAAJH@Z @ 0x1805B8C40
 * Callers:
 *     ?ShowDW@CQuickLinks@@UEAAJH@Z @ 0x1805BEA80 (-ShowDW@CQuickLinks@@UEAAJH@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_RegisterToolbar@CSFToolbar@@IEAAXXZ @ 0x1805C77D4 (-_RegisterToolbar@CSFToolbar@@IEAAXXZ.c)
 */

__int64 __fastcall CISFBand::ShowDW(CISFBand *this, int a2)
{
  int v2; // eax
  int v4; // eax
  CSFToolbar *v5; // rdi

  v2 = *((_DWORD *)this + 114);
  if ( a2 )
  {
    v4 = v2 | 2;
    v5 = (CISFBand *)((char *)this + 88);
    *((_DWORD *)this + 114) = v4;
    if ( (v4 & 4) != 0 )
      (*(void (__fastcall **)(char *))(*(_QWORD *)v5 + 72LL))((char *)this + 88);
    if ( (*((_DWORD *)this + 124) & 0x1000) == 0 )
      CSFToolbar::_RegisterToolbar(v5);
  }
  else
  {
    *((_DWORD *)this + 114) = v2 & 0xFFFFFFFD;
  }
  return 0LL;
}
