/*
 * XREFs of ?FireEtwEndEvent@DeviceHierarchy@@UEAAXJ@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 */

void __fastcall DeviceHierarchy::FireEtwEndEvent(DeviceHierarchy *this, __int64 a2, __int64 a3)
{
  _EVENT_DATA_DESCRIPTOR v3; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectCharm_DisplayHierarchyUI_Stop,
      a3,
      1u,
      &v3);
  }
}
