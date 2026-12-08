/*
 * XREFs of ?StartChallenge@MiracastDeviceChallenge@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     WPP_SF_S
 */

__int64 __fastcall MiracastDeviceChallenge::StartChallenge(MiracastDeviceChallenge *this)
{
  _RTL_CRITICAL_SECTION *v1; // rbx
  bool v3; // zf
  int DeviceInterfaceChallengeContext; // ebx
  _RTL_CRITICAL_SECTION *v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = (_RTL_CRITICAL_SECTION *)((char *)this + 80);
  EnterCriticalSection((LPCRITICAL_SECTION)this + 2);
  v3 = *((_DWORD *)this + 30) == 0;
  v6 = v1;
  if ( v3 )
  {
    DeviceInterfaceChallengeContext = DafCreateDeviceInterfaceChallengeContext(
                                        *((_QWORD *)this + 6),
                                        (__int64)this + 128);
    if ( DeviceInterfaceChallengeContext >= 0 )
    {
      DeviceInterfaceChallengeContext = DafChallengeDevicePresence(
                                          *((_QWORD *)this + 16),
                                          (__int64)MiracastDeviceChallenge::DafChallengeCallback,
                                          (__int64)this);
      if ( DeviceInterfaceChallengeContext >= 0 )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
          && WPP_GLOBAL_Control[2].Level >= 4u )
        {
          WPP_SF_S(
            WPP_GLOBAL_Control[2].Logger,
            0xBu,
            (__int64)&WPP_deaa9cc0248f35a3e3b683f89b85fd22_Traceguids,
            *((const wchar_t **)this + 6));
        }
        *((_DWORD *)this + 30) = 1;
      }
    }
  }
  else
  {
    DeviceInterfaceChallengeContext = -2147483634;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v6);
  return (unsigned int)DeviceInterfaceChallengeContext;
}
