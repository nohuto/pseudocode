/*
 * XREFs of ?get_Command@CItemCommandBase@@UEAAJPEAPEAUICommand@Input@Xaml@UI@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CItemCommandBase::get_Command(
        __int64 (__fastcall ***this)(char *, GUID *, struct ICommand **),
        struct ICommand **a2)
{
  return (**(this - 5))((char *)this - 40, &GUID_e5af3542_ca67_4081_995b_709dd13792df, a2);
}
