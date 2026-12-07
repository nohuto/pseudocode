/*
 * XREFs of ??$Make@V_CEndpointVolumeNotificationDelegator@CEndpointVolumeState@@PEAV2@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V_CEndpointVolumeNotificationDelegator@CEndpointVolumeState@@@12@$$QEAPEAVCEndpointVolumeState@@@Z
 * Callers:
 *     ??0CEndpointVolumeState@@QEAA@PEAUIVolumeProvider@@PEBG@Z
 * Callees:
 *     ??0_CEndpointVolumeNotificationDelegator@CEndpointVolumeState@@QEAA@PEAV1@@Z
 *     ??1?$MakeAllocator@VCAudioSessionPropertyStore@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
CEndpointVolumeState::_CEndpointVolumeNotificationDelegator **__fastcall Microsoft::WRL::Details::Make<CEndpointVolumeState::_CEndpointVolumeNotificationDelegator,CEndpointVolumeState *>(
        CEndpointVolumeState::_CEndpointVolumeNotificationDelegator **a1,
        struct CEndpointVolumeState **a2)
{
  void *v4; // rax
  CEndpointVolumeState::_CEndpointVolumeNotificationDelegator *v5; // rdi
  void *v7; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v4;
  if ( v4 )
  {
    v5 = CEndpointVolumeState::_CEndpointVolumeNotificationDelegator::_CEndpointVolumeNotificationDelegator(
           (CEndpointVolumeState::_CEndpointVolumeNotificationDelegator *)v4,
           *a2);
    if ( *a1 )
    {
      (*(void (__fastcall **)(CEndpointVolumeState::_CEndpointVolumeNotificationDelegator *))(*(_QWORD *)*a1 + 16LL))(*a1);
    }
    *a1 = v5;
    v7 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<CAudioSessionPropertyStore>::~MakeAllocator<CAudioSessionPropertyStore>(&v7);
  return a1;
}
