/*
 * XREFs of ??$MakeAndInitialize@VTouchpadGestureHandler@@UITouchpadGestureHandler@@AEAPEAUITouchpadSettingsManager@@@Details@WRL@Microsoft@@YAJPEAPEAUITouchpadGestureHandler@@AEAPEAUITouchpadSettingsManager@@@Z @ 0x18002F7F8
 * Callers:
 *     ?TouchpadGestureHandler_CreateInstance@@YAJPEAUITouchpadSettingsManager@@AEBU_GUID@@PEAPEAX@Z @ 0x18002F76C (-TouchpadGestureHandler_CreateInstance@@YAJPEAUITouchpadSettingsManager@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ??0TouchpadGestureHandler@@QEAA@XZ @ 0x18002F94C (--0TouchpadGestureHandler@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<TouchpadGestureHandler,ITouchpadGestureHandler,ITouchpadSettingsManager * &>(
        _QWORD *a1,
        __int64 *a2)
{
  TouchpadGestureHandler *v4; // rax
  TouchpadGestureHandler *v5; // rdi
  __int64 v6; // rbx
  __int64 v7; // rax
  unsigned int v8; // ebx
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = (TouchpadGestureHandler *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = TouchpadGestureHandler::TouchpadGestureHandler(v4);
    v6 = *a2;
    v7 = *((_QWORD *)v5 + 7);
    if ( v7 != v6 )
    {
      if ( v6 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
        v7 = *((_QWORD *)v5 + 7);
      }
      v10 = v7;
      *((_QWORD *)v5 + 7) = v6;
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v10);
    }
    v8 = (**(__int64 (__fastcall ***)(TouchpadGestureHandler *, GUID *, _QWORD *))v5)(
           v5,
           &GUID_2fa01aa5_2a26_449a_957a_34bf0b54a852,
           a1);
    (*(void (__fastcall **)(TouchpadGestureHandler *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
