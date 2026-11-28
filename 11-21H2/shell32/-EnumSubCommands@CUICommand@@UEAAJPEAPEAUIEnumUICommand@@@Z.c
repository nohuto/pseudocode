/*
 * XREFs of ?EnumSubCommands@CUICommand@@UEAAJPEAPEAUIEnumUICommand@@@Z @ 0x18029BA40
 * Callers:
 *     ?get_State@CUICommand@@UEAAJPEAUIShellItemArray@@HPEAH@Z @ 0x1801660F0 (-get_State@CUICommand@@UEAAJPEAUIShellItemArray@@HPEAH@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CUICommand::EnumSubCommands(CUICommand *this, struct IEnumUICommand **a2)
{
  struct IEnumUICommand *v3; // rbx
  __int64 v4; // rcx
  __int64 result; // rax

  v3 = 0LL;
  v4 = *((_QWORD *)this + 3);
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 40LL))(*((_QWORD *)this + 3));
    result = 0LL;
    v3 = (struct IEnumUICommand *)*((_QWORD *)this + 3);
  }
  else
  {
    result = 2147500037LL;
  }
  *a2 = v3;
  return result;
}
