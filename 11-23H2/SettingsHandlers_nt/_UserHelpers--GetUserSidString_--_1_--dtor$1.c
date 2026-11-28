/*
 * XREFs of _UserHelpers::GetUserSidString_::_1_::dtor$1 @ 0x180263979
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall UserHelpers::GetUserSidString_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return wistd::unique_ptr<_TOKEN_USER,wistd::default_delete<_TOKEN_USER>>::~unique_ptr<_TOKEN_USER,wistd::default_delete<_TOKEN_USER>>(a2 + 80);
}
