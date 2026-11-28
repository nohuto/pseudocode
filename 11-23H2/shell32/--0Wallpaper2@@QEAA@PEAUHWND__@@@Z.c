/*
 * XREFs of ??0Wallpaper2@@QEAA@PEAUHWND__@@@Z @ 0x1800C06DC
 * Callers:
 *     ?Create@Wallpaper2@@SA?AU?$com_ptr@VWallpaper2@@@winrt@@PEAUHWND__@@@Z @ 0x1800BEF38 (-Create@Wallpaper2@@SA-AU-$com_ptr@VWallpaper2@@@winrt@@PEAUHWND__@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     ??$?0$$V@?$_Ref_count_obj2@USharedPaintingState@@@std@@QEAA@XZ @ 0x1800BF6E8 (--$-0$$V@-$_Ref_count_obj2@USharedPaintingState@@@std@@QEAA@XZ.c)
 *     ??0DeviceLostHelper@@QEAA@XZ @ 0x1800BFD80 (--0DeviceLostHelper@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
Wallpaper2 *__fastcall Wallpaper2::Wallpaper2(Wallpaper2 *this, HWND a2)
{
  _QWORD *v4; // rdi
  __int64 v5; // rax
  __int64 v6; // rdx

  *((_QWORD *)this + 2) = &winrt::impl::produce<Wallpaper2,winrt::Windows::Foundation::IInspectable>::`vftable';
  _InterlockedExchangeAdd(&`winrt::get_module_lock'::`2'::s_lock, 1u);
  *((_QWORD *)this + 1) = 1LL;
  *(_QWORD *)this = &winrt::impl::heap_implements<Wallpaper2>::`vftable';
  DeviceLostHelper::DeviceLostHelper((Wallpaper2 *)((char *)this + 24));
  *((_QWORD *)this + 8) = 0LL;
  v4 = (_QWORD *)((char *)this + 72);
  v5 = (__int64)operator new(0x78uLL);
  if ( v5 )
    v5 = std::_Ref_count_obj2<SharedPaintingState>::_Ref_count_obj2<SharedPaintingState>(v5);
  *v4 = v5 + 16;
  *((_QWORD *)this + 10) = v5;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = a2;
  *(_DWORD *)*v4 = SHTaskPoolGetUniqueContext(v5 + 16, v6);
  return this;
}
