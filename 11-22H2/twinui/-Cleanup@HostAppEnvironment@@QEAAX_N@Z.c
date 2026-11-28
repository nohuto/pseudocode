/*
 * XREFs of ?Cleanup@HostAppEnvironment@@QEAAX_N@Z @ 0x18042E078
 * Callers:
 *     ??1CXHHostAppManagerBase@@MEAA@XZ @ 0x18042A764 (--1CXHHostAppManagerBase@@MEAA@XZ.c)
 *     ?OnDebuggingModeChanged@UserOobeHostAppManager@@UEAAJH@Z @ 0x18042C2E0 (-OnDebuggingModeChanged@UserOobeHostAppManager@@UEAAJH@Z.c)
 *     ?OnExperienceExit@CXHHostAppManagerBase@@UEAAJXZ @ 0x18042C340 (-OnExperienceExit@CXHHostAppManagerBase@@UEAAJXZ.c)
 * Callees:
 *     ?Close@?$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x180037FE8 (-Close@-$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAA.c)
 *     ?Close@?$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x18042A9F0 (-Close@-$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@.c)
 */

void __fastcall HostAppEnvironment::Cleanup(HostAppEnvironment *this, char a2)
{
  void *v3; // rcx

  *((_BYTE *)this + 33) = a2;
  v3 = (void *)*((_QWORD *)this + 3);
  if ( v3 )
    SetEvent(v3);
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::EventTraits>::Close((__int64)this + 16);
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::Close((__int64)this);
  *((_BYTE *)this + 32) = 0;
}
