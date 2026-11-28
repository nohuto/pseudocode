/*
 * XREFs of ?_SelfLayoutUpdateDesiredSize@CheckButton@@UEAA?AUtagSIZE@@HHPEAVSurface@DirectUI@@@Z @ 0x180585C50
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18006C694 (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
struct tagSIZE __fastcall CheckButton::_SelfLayoutUpdateDesiredSize(
        CheckButton *this,
        __int64 a2,
        int a3,
        struct DirectUI::Surface *a4)
{
  unsigned int v4; // r14d
  __int64 *v8; // rax
  __int64 v9; // rdx
  _DWORD *Children; // rax
  DirectUI::Element **v11; // rdi
  DirectUI::Element *v12; // rdi
  const struct tagRECT *Margin; // rbx
  int v14; // eax
  struct DirectUI::Value *v16; // [rsp+30h] [rbp-58h] BYREF
  int v17; // [rsp+38h] [rbp-50h] BYREF
  int v18; // [rsp+3Ch] [rbp-4Ch]
  DirectUI::Value *v19; // [rsp+40h] [rbp-48h] BYREF

  v4 = (unsigned int)a4;
  v8 = (__int64 *)(*(__int64 (__fastcall **)(CheckButton *, struct DirectUI::Value **))(*(_QWORD *)this + 120LL))(
                    this,
                    &v16);
  v9 = *v8;
  *((_QWORD *)this + 27) = *v8;
  *(_QWORD *)a2 = v9;
  v19 = 0LL;
  Children = (_DWORD *)DirectUI::Element::GetChildren(this, &v19);
  if ( Children )
  {
    v16 = 0LL;
    v11 = (DirectUI::Element **)(Children + 2);
    if ( (*Children & 0x10000000) != 0 )
      v11 = (DirectUI::Element **)*v11;
    v12 = *v11;
    Margin = DirectUI::Element::GetMargin(v12, &v16);
    DirectUI::Element::_UpdateDesiredSize(v12, (unsigned int)&v17, a3 - Margin->left, (struct DirectUI::Surface *)v4);
    *(_DWORD *)a2 += v17 + Margin->left;
    v14 = v18;
    if ( *(_DWORD *)(a2 + 4) > v18 )
      v14 = *(_DWORD *)(a2 + 4);
    *(_DWORD *)(a2 + 4) = v14;
    CValuePtr::Release(&v16);
  }
  CValuePtr::Release(&v19);
  return (struct tagSIZE)a2;
}
