/*
 * XREFs of ?OnLeftSubmixConnected@CSystemAudioDeviceSharedBase@@UEAAJPEAUISubmixInternal@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     WPP_SF_D
 */

__int64 __fastcall CSystemAudioDeviceSharedBase::OnLeftSubmixConnected(
        _RTL_CRITICAL_SECTION *this,
        struct ISubmixInternal *a2)
{
  int v3; // r9d
  GUID ActivityId; // [rsp+30h] [rbp-28h] BYREF

  ActivityId = *(GUID *)&this[-2].LockSemaphore;
  EtwEventActivityIdControl(4u, &ActivityId);
  EnterCriticalSection(this - 3);
  v3 = LODWORD(this[1].DebugInfo) + 1;
  LODWORD(this[1].DebugInfo) = v3;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x19u, (__int64)&WPP_f9f744bd440f3e38c4fd26e2f9fecd86_Traceguids, v3);
  }
  if ( this != (_RTL_CRITICAL_SECTION *)120 )
  {
    LeaveCriticalSection(this - 3);
  }
  EtwEventActivityIdControl(4u, &ActivityId);
  return 0LL;
}
