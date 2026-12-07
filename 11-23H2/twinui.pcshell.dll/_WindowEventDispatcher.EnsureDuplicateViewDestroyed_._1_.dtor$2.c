/*
 * XREFs of _WindowEventDispatcher::EnsureDuplicateViewDestroyed_::_1_::dtor$2
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@V?$com_ptr_t@UIDCompThumbnail@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIDCompThumbnail@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@QEAA@XZ
 */

void __fastcall WindowEventDispatcher::EnsureDuplicateViewDestroyed_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  std::vector<wil::com_ptr_t<IDCompThumbnail,wil::err_returncode_policy>>::~vector<wil::com_ptr_t<IDCompThumbnail,wil::err_returncode_policy>>(a2 + 88);
}
