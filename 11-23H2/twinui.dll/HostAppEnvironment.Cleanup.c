/*
 * XREFs of ?Cleanup@HostAppEnvironment@@QEAAX_N@Z
 * Callers:
 *     ??1CXHHostAppManagerBase@@MEAA@XZ
 *     ?OnDebuggingModeChanged@UserOobeHostAppManager@@UEAAJH@Z
 *     ?OnExperienceExit@CXHHostAppManagerBase@@UEAAJXZ
 * Callees:
 *     ?Close@?$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ
 *     ?Close@?$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ
 */

void __fastcall HostAppEnvironment::Cleanup(HostAppEnvironment *this, char a2)
{
  void *v3; // rcx

  *((_BYTE *)this + 33) = a2;
  v3 = (void *)*((_QWORD *)this + 3);
  if ( v3 )
  {
    SetEvent(v3);
  }
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::EventTraits>::Close((__int64)this + 16);
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::Close((__int64)this);
  *((_BYTE *)this + 32) = 0;
}
