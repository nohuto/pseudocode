/*
 * XREFs of ?OnTimerNotification@InteractiveControlDevice@@QEAAJXZ
 * Callers:
 *     _lambda_947f1e7f3cd2cfe4f04f18e4940370e8_::_lambda_invoker_cdecl_
 * Callees:
 *     ?FlushBufferedInput@InteractiveControlDevice@@QEAAXI@Z
 *     ?SendHapticFeedbackOutput@InteractiveControlDevice@@QEAAJAEBU_SIMPLEHAPTICCTRL_FEEDBACK_DATA@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall InteractiveControlDevice::OnTimerNotification(InteractiveControlDevice *this)
{
  __int64 v2; // r8
  _WORD v4[2]; // [rsp+20h] [rbp-28h] BYREF
  int v5; // [rsp+24h] [rbp-24h]
  __int64 v6; // [rsp+28h] [rbp-20h]

  if ( !*((_DWORD *)this + 58) )
  {
    *((_DWORD *)this + 94) = 1;
  }
  *((_DWORD *)this + 95) = 1;
  *((_QWORD *)this + 44) = 0LL;
  InteractiveControlDevice::FlushBufferedInput(this, 128);
  v4[0] = *((_WORD *)this + 196);
  v4[1] = 0;
  v5 = 0;
  v6 = 1LL;
  InteractiveControlDevice::SendHapticFeedbackOutput(this, (const struct _SIMPLEHAPTICCTRL_FEEDBACK_DATA *)v4, v2);
  return 0LL;
}
