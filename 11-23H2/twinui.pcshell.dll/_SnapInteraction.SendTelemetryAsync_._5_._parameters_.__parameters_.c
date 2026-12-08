/*
 * XREFs of _SnapInteraction::SendTelemetryAsync_::_5_::_parameters_::__parameters_
 * Callers:
 *     _SnapInteraction::SendTelemetryAsync$_InitCoro$2_::_1_::dtor$1
 *     SnapInteraction::SendTelemetryAsync$_ResumeCoro$1
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 */

__int64 __fastcall SnapInteraction::SendTelemetryAsync_::_5_::_parameters_::__parameters_(__int64 *a1)
{
  __int64 result; // rax

  if ( *a1 )
  {
    return winrt::com_ptr<ISnapComponent>::unconditional_release_ref((RTL_SRWLOCK *)a1);
  }
  return result;
}
