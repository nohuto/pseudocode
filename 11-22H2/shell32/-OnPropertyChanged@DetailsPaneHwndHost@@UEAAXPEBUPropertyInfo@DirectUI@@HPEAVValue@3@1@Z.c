/*
 * XREFs of ?OnPropertyChanged@DetailsPaneHwndHost@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x180539600
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18006C694 (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1803F7764 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall DetailsPaneHwndHost::OnPropertyChanged(
        DetailsPaneHwndHost *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  const struct tagSIZE *Extent; // rax
  struct DirectUI::Value *v10; // [rsp+30h] [rbp-48h] BYREF
  tagRECT rc; // [rsp+38h] [rbp-40h] BYREF

  if ( *((_QWORD *)this + 41) )
  {
    if ( DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::ExtentProp)
      || DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::Element::VisibleProp) )
    {
      v10 = 0LL;
      Extent = DirectUI::Element::GetExtent(this, &v10);
      SetRect(&rc, 0, 0, Extent->cx, Extent->cy);
      (*(void (__fastcall **)(_QWORD, tagRECT *))(**((_QWORD **)this + 41) + 48LL))(*((_QWORD *)this + 41), &rc);
      CValuePtr::Release(&v10);
    }
    else if ( DirectUI::PropNotify::IsEqual(a2, a3, DirectUI::HWNDHost::ThemeChangedProp) )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 41) + 56LL))(*((_QWORD *)this + 41));
    }
  }
  DirectUI::HWNDHost::OnPropertyChanged(this, a2, a3, a4, a5);
}
