/*
 * XREFs of ?Close@?$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ
 * Callers:
 *     ??1CDevicesFlow@@UEAA@XZ
 *     ??1Event@Wrappers@WRL@Microsoft@@QEAA@XZ
 *     ??1FullscreenCXHExperienceManagerBase@@MEAA@XZ
 *     ??1HostAppEnvironment@@QEAA@XZ
 *     ?Cleanup@HostAppEnvironment@@QEAAX_N@Z
 *     ?Initialize@FullscreenCXHExperienceManagerBase@@QEAAJAEBU_GUID@@PEBG@Z
 *     ?Setup@HostAppEnvironment@@QEAAJXZ
 *     _lambda_633e3a6059c0a81de9a1e89c7d0da6a5_::operator()
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::EventTraits>::Close(
        __int64 a1)
{
  signed int LastError; // eax

  if ( *(_QWORD *)(a1 + 8) )
  {
    if ( !(**(unsigned __int8 (__fastcall ***)(__int64))a1)(a1) )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
      {
        LastError = (unsigned __int16)LastError | 0x80070000;
      }
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)LastError);
      __debugbreak();
    }
    *(_QWORD *)(a1 + 8) = 0LL;
  }
}
