/*
 * XREFs of ?_SelfLayoutUpdateDesiredSize@CheckButton@@UEAA?AUtagSIZE@@HHPEAVSurface@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
struct tagSIZE __fastcall CheckButton::_SelfLayoutUpdateDesiredSize(
        CheckButton *this,
        __int64 a2,
        int a3,
        struct DirectUI::Surface *a4,
        __int64 a5)
{
  unsigned int v5; // r14d
  __int64 *v9; // rax
  __int64 v10; // rdx
  _DWORD *Children; // rax
  __int64 *v12; // rdi
  __int64 v13; // rdi
  _DWORD *Margin; // rbx
  int v15; // eax
  __int64 v17; // [rsp+30h] [rbp-58h] BYREF
  int v18; // [rsp+38h] [rbp-50h] BYREF
  int v19; // [rsp+3Ch] [rbp-4Ch]
  __int64 v20; // [rsp+40h] [rbp-48h] BYREF

  v5 = (unsigned int)a4;
  v9 = (__int64 *)(*(__int64 (__fastcall **)(CheckButton *, __int64 *))(*(_QWORD *)this + 120LL))(this, &v17);
  v10 = *v9;
  *((_QWORD *)this + 27) = *v9;
  *(_QWORD *)a2 = v10;
  v20 = 0LL;
  Children = (_DWORD *)DirectUI::Element::GetChildren((__int64)this, (__int64)&v20);
  if ( Children )
  {
    v17 = 0LL;
    v12 = (__int64 *)(Children + 2);
    if ( (*Children & 0x10000000) != 0 )
    {
      v12 = (__int64 *)*v12;
    }
    v13 = *v12;
    Margin = (_DWORD *)DirectUI::Element::GetMargin(v13, (__int64)&v17);
    DirectUI::Element::_UpdateDesiredSize(v13, (__int64)&v18, (unsigned int)(a3 - *Margin), v5, a5);
    *(_DWORD *)a2 += v18 + *Margin;
    v15 = v19;
    if ( *(_DWORD *)(a2 + 4) > v19 )
    {
      v15 = *(_DWORD *)(a2 + 4);
    }
    *(_DWORD *)(a2 + 4) = v15;
    CValuePtr::Release((CValuePtr *)&v17);
  }
  CValuePtr::Release((CValuePtr *)&v20);
  return (struct tagSIZE)a2;
}
