/*
 * XREFs of ?v_DrawContent@CStaticPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x1803853E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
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
    return CPropertyControlBase::v_DrawContent(this, a2, a3, a4, a5);
  else
    return (*(__int64 (__fastcall **)(_QWORD, HDC, struct tagRECT *, _QWORD))(*(_QWORD *)v5 + 136LL))(
             *((_QWORD *)this + 42),
             a2,
             a3,
             0LL);
}
