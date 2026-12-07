/*
 * XREFs of ?_DrawBorderAndAdjustRect@CPropertyControlBase@@AEAAXPEAUHDC__@@PEAUtagRECT@@H@Z
 * Callers:
 *     ?v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_ShouldDrawBorders@CPropertyControlBase@@AEAAHH@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CPropertyControlBase::_DrawBorderAndAdjustRect(
        CPropertyControlBase *this,
        HDC a2,
        struct tagRECT *a3,
        unsigned int a4)
{
  if ( (unsigned int)CPropertyControlBase::_ShouldDrawBorders(this, a4) )
  {
    (*(void (__fastcall **)(CPropertyControlBase *, HDC, struct tagRECT *, _QWORD))(*(_QWORD *)this + 96LL))(
      this,
      a2,
      a3,
      a4);
  }
}
