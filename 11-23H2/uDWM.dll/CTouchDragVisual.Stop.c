/*
 * XREFs of ?Stop@CTouchDragVisual@@UEAAXXZ
 * Callers:
 *     ??1CTouchDragVisual@@MEAA@XZ
 *     ?NotifyTouchDrag@CTouchDragVisual@@QEAAJPEBUtagPOINT@@@Z
 * Callees:
 *     ?SetOpacity@CVisual@@UEAAXN@Z
 *     ?UnRegisterGlobalTimer@CTouchVisual@@IEAAJXZ
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

void __fastcall CTouchDragVisual::Stop(CTouchDragVisual *this)
{
  __int64 v2; // r8
  _EVENT_DATA_DESCRIPTOR v3; // [rsp+30h] [rbp-28h] BYREF

  CTouchVisual::UnRegisterGlobalTimer(this);
  CVisual::SetOpacity(this, 0.0);
  if ( !*((_BYTE *)this + 449) )
  {
    if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 2) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer(
        Microsoft_Windows_Dwm_Udwm_Provider_Context,
        &UdwmTouchDragVisual_End,
        v2,
        1u,
        &v3);
    }
    *((_BYTE *)this + 449) = 1;
  }
}
