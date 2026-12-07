/*
 * XREFs of _anonymous_namespace_::GetKeyboardProcessor
 * Callers:
 *     ?GatherDeviceInfoSummaryInformation@CBaseInput@@AEAAXPEAUDEVICEINFO@@PEAK1PEAH11@Z
 *     ApplyGatheredKeyboardDeviceCount
 *     GetKeyboardInputRoutingPolicy
 *     NtMITSetKeyboardOverriderState
 *     SetKeyboardInputRoutingPolicy
 *     xxxKeyEventEx
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall anonymous_namespace_::GetKeyboardProcessor(__int64 a1)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)(SGDGetUserSessionState(a1) + 3352);
  if ( v1 )
  {
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  }
  else
  {
    return 0LL;
  }
}
