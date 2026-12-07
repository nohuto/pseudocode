/*
 * XREFs of ?OnWindowArrangementEnd@CWindowArrangementTransition@@QEAAXXZ
 * Callers:
 *     ?OnWindowArrangementEnd@CWindowList@@AEAAJXZ
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

void __fastcall CWindowArrangementTransition::OnWindowArrangementEnd(
        CWindowArrangementTransition *this,
        __int64 a2,
        __int64 a3)
{
  _EVENT_DATA_DESCRIPTOR v3; // [rsp+30h] [rbp-28h] BYREF

  if ( *((_BYTE *)this + 16) )
  {
    *((_QWORD *)this + 1) = 0LL;
    *((_BYTE *)this + 16) = 0;
    if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer(
        Microsoft_Windows_Dwm_Udwm_Provider_Context,
        &UdwmGlassSheetFadeOut_Start,
        a3,
        1u,
        &v3);
    }
  }
}
