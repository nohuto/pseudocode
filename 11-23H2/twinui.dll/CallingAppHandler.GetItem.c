/*
 * XREFs of ?GetItem@CallingAppHandler@@UEAAJPEAPEAUIShellItem@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureShellItem@CallingAppHandler@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CallingAppHandler::GetItem(CallingAppHandler *this, struct IShellItem **a2)
{
  int v4; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  v4 = CallingAppHandler::EnsureShellItem((CallingAppHandler *)((char *)this - 16));
  if ( v4 < 0 )
  {
    v5 = 134LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  v4 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IShellItem **))this + 3))(
         *((_QWORD *)this + 3),
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         a2);
  if ( v4 < 0 )
  {
    v5 = 135LL;
    goto LABEL_5;
  }
  return (unsigned int)v4;
}
