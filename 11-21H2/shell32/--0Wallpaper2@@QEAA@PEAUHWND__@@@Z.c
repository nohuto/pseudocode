/*
 * XREFs of ??0Wallpaper2@@QEAA@PEAUHWND__@@@Z @ 0x180051460
 * Callers:
 *     ?Create@Wallpaper2@@SA?AU?$com_ptr@VWallpaper2@@@winrt@@PEAUHWND__@@@Z @ 0x1800513E4 (-Create@Wallpaper2@@SA-AU-$com_ptr@VWallpaper2@@@winrt@@PEAUHWND__@@@Z.c)
 * Callees:
 *     ??1?$function@$$A6AXXZ@wistd@@QEAA@XZ @ 0x18005155C (--1-$function@$$A6AXXZ@wistd@@QEAA@XZ.c)
 *     ?create@?$event_watcher_t@V?$unique_storage@U?$resource_policy@PEAUevent_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_event_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAAX$$QEAV?$function@$$A6AXXZ@wistd@@@Z @ 0x180051588 (-create@-$event_watcher_t@V-$unique_storage@U-$resource_policy@PEAUevent_watcher_state@details@w.c)
 *     ??$make_shared@USharedPaintingState@@$$V@std@@YA?AV?$shared_ptr@USharedPaintingState@@@0@XZ @ 0x18005372C (--$make_shared@USharedPaintingState@@$$V@std@@YA-AV-$shared_ptr@USharedPaintingState@@@0@XZ.c)
 */

// Hidden C++ exception states: #wind=8
Wallpaper2 *__fastcall Wallpaper2::Wallpaper2(Wallpaper2 *this, HWND a2)
{
  char *v4; // rax
  _QWORD *v5; // rcx
  _BYTE v7[8]; // [rsp+30h] [rbp-88h] BYREF
  _QWORD v8[15]; // [rsp+38h] [rbp-80h] BYREF

  *((_QWORD *)this + 2) = &winrt::impl::produce<Wallpaper2,winrt::Windows::Foundation::IInspectable>::`vftable';
  _InterlockedExchangeAdd(&`winrt::get_module_lock'::`2'::s_lock, 1u);
  *((_QWORD *)this + 1) = 1LL;
  *(_QWORD *)this = &winrt::impl::heap_implements<Wallpaper2>::`vftable';
  v4 = (char *)this + 24;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  v5 = (_QWORD *)((char *)this + 48);
  *v5 = 0LL;
  *((_DWORD *)v4 + 8) = 0;
  v8[0] = off_18060D198;
  v8[1] = v4;
  v8[13] = v8;
  wil::event_watcher_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::event_watcher_state *,void (*)(wil::details::event_watcher_state *),&void wil::details::delete_event_watcher_state(wil::details::event_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::event_watcher_state *,wil::details::event_watcher_state *,0,std::nullptr_t>>,wil::err_exception_policy>::create(
    v5,
    v7);
  wistd::function<void (void)>::~function<void (void)>(v7);
  *((_QWORD *)this + 8) = 0LL;
  std::make_shared<SharedPaintingState,>((char *)this + 72);
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = a2;
  **((_DWORD **)this + 9) = SHTaskPoolGetUniqueContext();
  return this;
}
