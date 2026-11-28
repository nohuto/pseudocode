/*
 * XREFs of ?_GetBorderSize@CPropertyControlBase@@AEAAXPEAU_MARGINS@@PEAUHDC__@@H@Z @ 0x18050BE94
 * Callers:
 *     ?AdjustWindowRectPCB@CPropertyControlBase@@UEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z @ 0x18050AEA0 (-AdjustWindowRectPCB@CPropertyControlBase@@UEAAJPEAUHWND__@@PEAUtagRECT@@PEBU3@H@Z.c)
 *     ?v_GetDrawClientRect@CPropertyControlBase@@MEAAXPEAUHWND__@@PEAUHDC__@@PEAUtagRECT@@@Z @ 0x18050D3C0 (-v_GetDrawClientRect@CPropertyControlBase@@MEAAXPEAUHWND__@@PEAUHDC__@@PEAUtagRECT@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_ShouldDrawBorders@CPropertyControlBase@@AEAAHH@Z @ 0x1801CC1E0 (-_ShouldDrawBorders@CPropertyControlBase@@AEAAHH@Z.c)
 */

void __fastcall CPropertyControlBase::_GetBorderSize(
        CPropertyControlBase *this,
        struct _MARGINS *a2,
        HDC a3,
        unsigned int a4)
{
  if ( (unsigned int)CPropertyControlBase::_ShouldDrawBorders(this, a4) )
    (*(void (__fastcall **)(CPropertyControlBase *, struct _MARGINS *, HDC, _QWORD))(*(_QWORD *)this + 104LL))(
      this,
      a2,
      a3,
      a4);
  else
    *a2 = 0LL;
}
