/*
 * XREFs of ??$MakeAndInitialize@VTouchpadGestureHandler@@UITouchpadGestureHandler@@AEAPEAUITouchpadSettingsManager@@@Details@WRL@Microsoft@@YAJPEAPEAUITouchpadGestureHandler@@AEAPEAUITouchpadSettingsManager@@@Z @ 0x180070EBC
 * Callers:
 *     ?TouchpadGestureHandler_CreateInstance@@YAJPEAUITouchpadSettingsManager@@AEBU_GUID@@PEAPEAX@Z @ 0x180070E30 (-TouchpadGestureHandler_CreateInstance@@YAJPEAUITouchpadSettingsManager@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ??0TouchpadGestureHandler@@QEAA@XZ @ 0x18007100C (--0TouchpadGestureHandler@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF074 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<TouchpadGestureHandler,ITouchpadGestureHandler,ITouchpadSettingsManager * &>(
        _QWORD *a1,
        __int64 *a2)
{
  TouchpadGestureHandler *v4; // rax
  TouchpadGestureHandler *v5; // rdi
  __int64 v6; // rbx
  unsigned int v7; // ebx
  TouchpadGestureHandler *v9; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = (TouchpadGestureHandler *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v4;
  if ( v4 )
  {
    v5 = TouchpadGestureHandler::TouchpadGestureHandler(v4);
    v6 = *a2;
    if ( *((_QWORD *)v5 + 7) != v6 )
    {
      if ( v6 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
      v9 = (TouchpadGestureHandler *)*((_QWORD *)v5 + 7);
      *((_QWORD *)v5 + 7) = v6;
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v9);
    }
    v7 = (**(__int64 (__fastcall ***)(TouchpadGestureHandler *, GUID *, _QWORD *))v5)(
           v5,
           &GUID_2fa01aa5_2a26_449a_957a_34bf0b54a852,
           a1);
    (*(void (__fastcall **)(TouchpadGestureHandler *))(*(_QWORD *)v5 + 16LL))(v5);
    return v7;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v9);
    return 2147942414LL;
  }
}
