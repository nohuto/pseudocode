/*
 * XREFs of ?UpdatePropertyFontFlagsFromElement@@YAXPEAUIPropertyControlBase@@PEAVElement@DirectUI@@@Z @ 0x18047E5F0
 * Callers:
 *     ?OnPropertyChanged@CDisplayElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x18001C9E0 (-OnPropertyChanged@CDisplayElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?OnPropertyChanged@CEditElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x180491980 (-OnPropertyChanged@CEditElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall UpdatePropertyFontFlagsFromElement(struct IPropertyControlBase *a1, struct DirectUI::Element *a2)
{
  unsigned int v3; // edi
  int v4; // [rsp+20h] [rbp-18h] BYREF

  if ( a1 && a2 )
  {
    v4 = 0;
    v3 = 32 * (DirectUI::Element::GetFontStyle(a2) & 8);
    (*(void (__fastcall **)(struct IPropertyControlBase *, int *))(*(_QWORD *)a1 + 64LL))(a1, &v4);
    if ( (v4 & 0x100) != v3 )
      (*(void (__fastcall **)(struct IPropertyControlBase *, _QWORD))(*(_QWORD *)a1 + 72LL))(a1, v3);
  }
}
