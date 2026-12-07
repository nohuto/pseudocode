/*
 * XREFs of ?v_DrawContent@CStaticPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?v_DrawContent@CPropertyControlBase@@MEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CStaticPropertyControl::v_DrawContent(
        CStaticPropertyControl *this,
        HDC a2,
        struct tagRECT *a3,
        unsigned int a4,
        unsigned int a5)
{
  __int64 v5; // r11

  v5 = *((_QWORD *)this + 42);
  if ( !v5 || a5 || a4 == 16 )
  {
    return CPropertyControlBase::v_DrawContent(this, a2, a3, a4, a5);
  }
  else
  {
    return (*(__int64 (__fastcall **)(_QWORD, HDC, struct tagRECT *, _QWORD))(*(_QWORD *)v5 + 136LL))(
             *((_QWORD *)this + 42),
             a2,
             a3,
             0LL);
  }
}
