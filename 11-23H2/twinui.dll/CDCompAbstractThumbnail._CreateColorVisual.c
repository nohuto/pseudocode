/*
 * XREFs of ?_CreateColorVisual@CDCompAbstractThumbnail@@IEAAJKEPEAPEAUIDCompositionVisual2@@@Z
 * Callers:
 *     ?_CreateVisual@CDCompMultiWindowThumbnail@@AEAAJAEBUtagSIZE@@@Z
 *     ?_CreateVisual@CSolidColorThumbnail@@AEAAJKAEBUtagSIZE@@@Z
 *     ?CreatePlaceholderVisual@CDCompShellTabThumbnail@@AEAAJUColor@UI@Windows@@AEBUtagSIZE@@@Z
 *     ?SetBorder@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailBorderMode@@@Z
 * Callees:
 *     ??$CreateSinglePixelSurfaceFromColor@UIDCompositionDesktopDevice@@@DCompUtil@@YAJPEAUIDCompositionDesktopDevice@@W4DXGI_ALPHA_MODE@@UtagRGBQUAD@@PEAPEAUIDCompositionSurface@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDCompAbstractThumbnail::_CreateColorVisual(
        CDCompAbstractThumbnail *this,
        int a2,
        unsigned __int8 a3,
        struct IDCompositionVisual2 **a4)
{
  int v5; // r12d
  __int64 v8; // rdi
  __int64 (__fastcall *v9)(__int64, struct IDCompositionVisual2 **); // rbx
  int SinglePixelSurfaceFrom; // ebx
  int v11; // edx
  struct IDCompositionVisual2 *v12; // rax
  __int64 v14[2]; // [rsp+20h] [rbp-10h] BYREF
  int v15; // [rsp+60h] [rbp+30h]
  struct IDCompositionVisual2 *v16; // [rsp+78h] [rbp+48h] BYREF

  v5 = a3;
  *a4 = 0LL;
  v16 = 0LL;
  v8 = *((_QWORD *)this + 59);
  v9 = *(__int64 (__fastcall **)(__int64, struct IDCompositionVisual2 **))(*(_QWORD *)v8 + 48LL);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v16);
  SinglePixelSurfaceFrom = v9(v8, &v16);
  if ( SinglePixelSurfaceFrom >= 0 )
  {
    v14[0] = 0LL;
    HIBYTE(v15) = v5;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v14);
    v11 = 3;
    if ( (_BYTE)v5 != 0xFF )
    {
      v11 = 1;
    }
    LOBYTE(v15) = v5 * (unsigned int)BYTE2(a2) / 0xFF;
    BYTE1(v15) = v5 * BYTE1(a2) / 0xFFu;
    BYTE2(v15) = v5 * (unsigned int)(unsigned __int8)a2 / 0xFF;
    SinglePixelSurfaceFrom = DCompUtil::CreateSinglePixelSurfaceFromColor<IDCompositionDesktopDevice>(
                               *((_QWORD *)this + 59),
                               v11,
                               v15,
                               v14);
    if ( SinglePixelSurfaceFrom >= 0 )
    {
      SinglePixelSurfaceFrom = (*(__int64 (__fastcall **)(struct IDCompositionVisual2 *, __int64))(*(_QWORD *)v16 + 120LL))(
                                 v16,
                                 v14[0]);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v14);
    if ( SinglePixelSurfaceFrom >= 0 )
    {
      v12 = v16;
      v16 = 0LL;
      *a4 = v12;
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v16);
  return (unsigned int)SinglePixelSurfaceFrom;
}
