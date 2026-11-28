/*
 * XREFs of ??$MakeAndInitialize@VTouchpadVolumeAction@@V1@AEAW4VolumeAction@@AEAPEAUIAudioFlyoutController@@@Details@WRL@Microsoft@@YAJPEAPEAVTouchpadVolumeAction@@AEAW4VolumeAction@@AEAPEAUIAudioFlyoutController@@@Z @ 0x1803DD284
 * Callers:
 *     ?TouchpadVolumeAction_CreateInstance@@YAJW4VolumeAction@@PEAUIAudioFlyoutController@@AEBU_GUID@@PEAPEAX@Z @ 0x1803DD680 (-TouchpadVolumeAction_CreateInstance@@YAJW4VolumeAction@@PEAUIAudioFlyoutController@@AEBU_GUID@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF074 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UITouchpadAction@@@WRL@Microsoft@@QEAA@XZ @ 0x1803DCA38 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UITouchpadAction@@@WRL@Microsoft@@QEAA.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<TouchpadVolumeAction,TouchpadVolumeAction,enum VolumeAction &,IAudioFlyoutController * &>(
        __int64 *a1,
        _DWORD *a2,
        __int64 *a3)
{
  void *v6; // rax
  __int64 v7; // rbx
  __int64 v9; // rdi
  void *v10; // [rsp+40h] [rbp+8h] BYREF
  __int64 v11; // [rsp+58h] [rbp+20h] BYREF

  *a1 = 0LL;
  v6 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = (__int64)v6;
  v10 = v6;
  if ( v6 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITouchpadAction>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITouchpadAction>((__int64)v6);
    *(_QWORD *)v7 = &TouchpadVolumeAction::`vftable';
    *(_QWORD *)(v7 + 24) = 0LL;
    v11 = v7;
    v9 = *a3;
    *(_DWORD *)(v7 + 16) = *a2;
    if ( v9 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
      v10 = *(void **)(v7 + 24);
      *(_QWORD *)(v7 + 24) = v9;
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v10);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
    *a1 = v7;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    return 0LL;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v10);
    return 2147942414LL;
  }
}
