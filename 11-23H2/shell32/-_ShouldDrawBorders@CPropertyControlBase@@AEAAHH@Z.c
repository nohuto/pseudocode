/*
 * XREFs of ?_ShouldDrawBorders@CPropertyControlBase@@AEAAHH@Z @ 0x1801CC650
 * Callers:
 *     ?_DrawBorderAndAdjustRect@CPropertyControlBase@@AEAAXPEAUHDC__@@PEAUtagRECT@@H@Z @ 0x1801CC558 (-_DrawBorderAndAdjustRect@CPropertyControlBase@@AEAAXPEAUHDC__@@PEAUtagRECT@@H@Z.c)
 *     ?_GetBorderSize@CPropertyControlBase@@AEAAXPEAU_MARGINS@@PEAUHDC__@@H@Z @ 0x18050B804 (-_GetBorderSize@CPropertyControlBase@@AEAAXPEAU_MARGINS@@PEAUHDC__@@H@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CPropertyControlBase::_ShouldDrawBorders(CPropertyControlBase *this, char a2)
{
  unsigned int v2; // ebx
  int v5; // eax

  v2 = 0;
  if ( *((_DWORD *)this + 38) )
  {
    if ( (*(unsigned int (__fastcall **)(CPropertyControlBase *))(*(_QWORD *)this + 88LL))(this) )
    {
      v5 = *((_DWORD *)this + 36);
      if ( (v5 & 4) == 0 )
        return (a2 & 6) != 0 && (v5 & 2) == 0;
    }
  }
  return v2;
}
