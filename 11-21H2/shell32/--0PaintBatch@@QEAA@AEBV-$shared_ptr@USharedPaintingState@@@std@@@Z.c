/*
 * XREFs of ??0PaintBatch@@QEAA@AEBV?$shared_ptr@USharedPaintingState@@@std@@@Z @ 0x1800A4064
 * Callers:
 *     ?PaintWallpaper@CWallpaperRenderer@@QEAAXPEAUHWND__@@0PEAUHDC__@@IPEAPEAUHMONITOR__@@PEAUtagRECT@@@Z @ 0x1800A3B4C (-PaintWallpaper@CWallpaperRenderer@@QEAAXPEAUHWND__@@0PEAUHDC__@@IPEAPEAUHMONITOR__@@PEAUtagRECT.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PaintBatch::PaintBatch(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rax
  int v4; // ecx
  __int64 v5; // rdx
  __int64 result; // rax

  *(_QWORD *)(a1 + 8) = &winrt::impl::produce<PaintBatch,winrt::Windows::Foundation::IInspectable>::`vftable';
  *(_QWORD *)a1 = &Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::Streams::IRandomAccessStreamWithContentType *>::`vftable';
  _InterlockedExchangeAdd(&`winrt::get_module_lock'::`2'::s_lock, 1u);
  *(_QWORD *)(a1 + 24) = 1LL;
  *(_QWORD *)a1 = &winrt::impl::heap_implements<PaintBatch>::`vftable'{for `winrt::impl::producers_base<PaintBatch,std::tuple<winrt::Windows::Foundation::IInspectable,IWallpaperConfiguration>>'};
  *(_QWORD *)(a1 + 16) = &PaintBatch::`vftable'{for `winrt::impl::root_implements<PaintBatch,winrt::Windows::Foundation::IInspectable,IWallpaperConfiguration>'};
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  v3 = a2[1];
  if ( v3 )
    _InterlockedAdd((volatile signed __int32 *)(v3 + 8), 1u);
  v4 = PaintBatch::m_nextId;
  *(_QWORD *)(a1 + 32) = *a2;
  *(_QWORD *)(a1 + 40) = a2[1];
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_DWORD *)(a1 + 72) = v4;
  v5 = *a2;
  PaintBatch::m_nextId = v4 + 1;
  result = a1;
  LOBYTE(v4) = *(_BYTE *)(v5 + 88);
  *(_BYTE *)(v5 + 88) = 0;
  *(_BYTE *)(a1 + 76) = v4;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_DWORD *)(a1 + 104) = 0;
  *(_OWORD *)(a1 + 108) = 0LL;
  return result;
}
