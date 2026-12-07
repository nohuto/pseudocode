/*
 * XREFs of PrivateAPI::_anonymous_namespace_::IsValidGuiContext
 * Callers:
 *     ?ivHandleKeyboardAsyncKeyStatePacket@CBaseInput@@AEAA?AW4IVHandlerResult@@PEAXPEAURawInputManagerObject@@@Z
 *     ?ivHandleKeyboardStatesPacket@CBaseInput@@AEAA?AW4IVHandlerResult@@PEAXPEAURawInputManagerObject@@@Z
 *     ?OnReadNotification@CBaseInput@@AEAAJXZ
 *     ?Win32kNtUserCleanup@@YAHXZ
 *     ChangeAcquireResourceType
 *     NtMITSetInputDelegationMode
 *     NtUserGetInputContainerId
 *     NtUserSystemParametersInfo
 *     RIMOnAsyncPnpWorkNotification
 *     W32CalloutDispatch
 *     W32kEtwEnableCallback
 *     Win32kBaseDriverEntry
 * Callees:
 *     <none>
 */

bool __fastcall PrivateAPI::_anonymous_namespace_::IsValidGuiContext(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 CurrentProcessWin32Process; // rax

  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(a1, a2, a3);
  return CurrentProcessWin32Process
      && *(_QWORD *)CurrentProcessWin32Process
      && (*(_DWORD *)(CurrentProcessWin32Process + 12) & 0x8000) != 0
      && (*((_DWORD *)gptiCurrent + 124) & 0x1000000) != 0
      && (*((_DWORD *)gptiCurrent + 320) & 0x80) == 0;
}
