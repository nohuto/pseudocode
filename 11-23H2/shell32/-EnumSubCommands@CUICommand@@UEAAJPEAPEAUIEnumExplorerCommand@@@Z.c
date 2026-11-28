/*
 * XREFs of ?EnumSubCommands@CUICommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x1802EB310
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CreateInstance@CEnumExplorerCommandOnEnumUICommand@@SAJPEAUIEnumUICommand@@PEAPEAUIEnumExplorerCommand@@@Z @ 0x1804CDB80 (-CreateInstance@CEnumExplorerCommandOnEnumUICommand@@SAJPEAUIEnumUICommand@@PEAPEAUIEnumExplorer.c)
 */

int __fastcall CUICommand::EnumSubCommands(CUICommand *this, struct IEnumExplorerCommand **a2)
{
  __int64 v3; // rcx
  int result; // eax

  *a2 = 0LL;
  v3 = *((_QWORD *)this + 2);
  result = -2147467259;
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 40LL))(v3);
    result = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IEnumExplorerCommand **))this + 2))(
               *((_QWORD *)this + 2),
               &GUID_a88826f8_186f_4987_aade_ea0cef8fbfe8,
               a2);
    if ( result < 0 )
      return CEnumExplorerCommandOnEnumUICommand::CreateInstance(*((struct IEnumUICommand **)this + 2), a2);
  }
  return result;
}
