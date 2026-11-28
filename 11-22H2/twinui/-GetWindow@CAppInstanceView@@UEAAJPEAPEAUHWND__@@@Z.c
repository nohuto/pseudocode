/*
 * XREFs of ?GetWindow@CAppInstanceView@@UEAAJPEAPEAUHWND__@@@Z @ 0x1802FEB40
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppInstanceView::GetWindow(CAppInstanceView *this, HWND *a2)
{
  __int64 v2; // r8
  HWND v3; // rax
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  v2 = *((_QWORD *)this + 37);
  if ( !v2 )
  {
    v3 = (HWND)*((_QWORD *)this + 24);
    if ( !v3 )
      return 2147942421LL;
    *a2 = v3;
    return 0LL;
  }
  v5 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v2 + 32LL))(*((_QWORD *)this + 37));
  v6 = v5;
  if ( v5 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x49,
    (int)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
    (const char *)(unsigned int)v5);
  return v6;
}
