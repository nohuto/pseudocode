/*
 * XREFs of ?_DoStateMachine@CLowDiskSpaceUI@@AEAAXXZ
 * Callers:
 *     ?s_ThreadProc@CLowDiskSpaceUI@@CAKPEAX@Z
 * Callees:
 *     ??0?$ActivityBase@VShell32Logging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1LowDisk@Shell32LoggingTelemetry@@QEAA@XZ
 *     ?_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ
 *     ?_GetCurrentState@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@H@Z
 *     ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z
 *     ?StartActivity@LowDisk@Shell32LoggingTelemetry@@QEAAXXZ
 *     ?Stop@LowDisk@Shell32LoggingTelemetry@@QEAAXHHK@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
void __fastcall CLowDiskSpaceUI::_DoStateMachine(CLowDiskSpaceUI *this)
{
  volatile signed __int32 *v2[40]; // [rsp+20h] [rbp-158h] BYREF

  do
  {
    if ( *((_DWORD *)this + 9) )
    {
      wil::ActivityBase<Shell32Logging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<Shell32Logging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v2);
      v2[0] = (volatile signed __int32 *)&Shell32LoggingTelemetry::LowDisk::`vftable';
      Shell32LoggingTelemetry::LowDisk::StartActivity((Shell32LoggingTelemetry::LowDisk *)v2);
      CLowDiskSpaceUI::_DoNotificationUI(this);
      Shell32LoggingTelemetry::LowDisk::Stop(
        (Shell32LoggingTelemetry::LowDisk *)v2,
        *((_DWORD *)this + 11),
        *((_DWORD *)this + 10),
        *((_DWORD *)this + 8));
      Shell32LoggingTelemetry::LowDisk::~LowDisk(v2);
    }
    else
    {
      SHProcessMessagesUntilEvent((HWND)this, 0LL, 0x3A98u);
    }
  }
  while ( (unsigned int)CLowDiskSpaceUI::_GetCurrentState((__int64)this, 1) != 10 );
}
