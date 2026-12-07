/*
 * XREFs of _PopulateAudioHistoryForStreamInternal_::_1_::dtor$3
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$out_param_t@V?$com_ptr_t@UICPAudioHistoryReader@@Uerr_returncode_policy@wil@@@wil@@@details@wil@@QEAA@XZ
 */

__int64 *__fastcall PopulateAudioHistoryForStreamInternal_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  return wil::details::out_param_t<wil::com_ptr_t<ICPAudioHistoryReader,wil::err_returncode_policy>>::~out_param_t<wil::com_ptr_t<ICPAudioHistoryReader,wil::err_returncode_policy>>((__int64 **)(a2 + 144));
}
