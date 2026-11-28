/*
 * XREFs of ?GetUIName@CallingAppHandler@@UEAAJPEAPEAG@Z @ 0x18027DCF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?EnsureShellItem@CallingAppHandler@@AEAAJXZ @ 0x18027D238 (-EnsureShellItem@CallingAppHandler@@AEAAJXZ.c)
 */

__int64 __fastcall CallingAppHandler::GetUIName(CallingAppHandler *this, unsigned __int16 **a2)
{
  int v4; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  v4 = CallingAppHandler::EnsureShellItem(this);
  if ( v4 < 0 )
  {
    v5 = 155LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (int)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned __int16 **))(**((_QWORD **)this + 5) + 40LL))(
         *((_QWORD *)this + 5),
         0LL,
         a2);
  if ( v4 < 0 )
  {
    v5 = 156LL;
    goto LABEL_5;
  }
  return (unsigned int)v4;
}
