/*
 * XREFs of _CRegistryVerbsContextMenu::OnCreating_::_1_::dtor$0 @ 0x1801531B9
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRegistryVerbsContextMenu::OnCreating_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<IPersist,wil::err_exception_policy>::~com_ptr_t<IPersist,wil::err_exception_policy>((__int64 *)(a2 + 40));
}
