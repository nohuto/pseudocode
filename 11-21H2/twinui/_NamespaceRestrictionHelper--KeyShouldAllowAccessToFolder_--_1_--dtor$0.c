/*
 * XREFs of _NamespaceRestrictionHelper::KeyShouldAllowAccessToFolder_::_1_::dtor$0 @ 0x1803462CA
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall NamespaceRestrictionHelper::KeyShouldAllowAccessToFolder_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<IShellItem,wil::err_returncode_policy>::~com_ptr_t<IShellItem,wil::err_returncode_policy>((__int64 *)(a2 + 56));
}
