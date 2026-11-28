/*
 * XREFs of _StateRepoNewMenuCache::AddShellNewExtension_::_1_::dtor$2 @ 0x180151F50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void *__fastcall StateRepoNewMenuCache::AddShellNewExtension_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return wil::details::out_param_t<wistd::unique_ptr<NewMenuEntry,wistd::default_delete<NewMenuEntry>>>::~out_param_t<wistd::unique_ptr<NewMenuEntry,wistd::default_delete<NewMenuEntry>>>(a2 + 72);
}
