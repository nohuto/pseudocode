/*
 * XREFs of ?Close@?$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x18003EFF8
 * Callers:
 *     ??1FullscreenCXHExperienceManagerBase@@MEAA@XZ @ 0x18000C1C4 (--1FullscreenCXHExperienceManagerBase@@MEAA@XZ.c)
 *     ?Initialize@FullscreenCXHExperienceManagerBase@@QEAAJAEBU_GUID@@PEBG@Z @ 0x18003EF2C (-Initialize@FullscreenCXHExperienceManagerBase@@QEAAJAEBU_GUID@@PEBG@Z.c)
 *     ??1HostAppEnvironment@@QEAA@XZ @ 0x1800A84B4 (--1HostAppEnvironment@@QEAA@XZ.c)
 *     ??1Event@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1802F0440 (--1Event@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1CDevicesFlow@@UEAA@XZ @ 0x18038163C (--1CDevicesFlow@@UEAA@XZ.c)
 *     _lambda_633e3a6059c0a81de9a1e89c7d0da6a5_::operator() @ 0x1804295BC (_lambda_633e3a6059c0a81de9a1e89c7d0da6a5_--operator().c)
 *     ?Cleanup@HostAppEnvironment@@QEAAX_N@Z @ 0x180429708 (-Cleanup@HostAppEnvironment@@QEAAX_N@Z.c)
 *     ?Setup@HostAppEnvironment@@QEAAJXZ @ 0x1804299E4 (-Setup@HostAppEnvironment@@QEAAJXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x18011F360 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 */

void __fastcall Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::EventTraits>::Close(
        __int64 a1)
{
  signed int LastError; // eax
  int v3; // edx
  unsigned int v4; // r8d

  if ( *(_QWORD *)(a1 + 8) )
  {
    if ( !(**(unsigned __int8 (__fastcall ***)(__int64))a1)(a1) )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)LastError, v3, v4);
      __debugbreak();
    }
    *(_QWORD *)(a1 + 8) = 0LL;
  }
}
