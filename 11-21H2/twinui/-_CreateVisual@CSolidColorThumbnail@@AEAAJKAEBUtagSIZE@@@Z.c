/*
 * XREFs of ?_CreateVisual@CSolidColorThumbnail@@AEAAJKAEBUtagSIZE@@@Z @ 0x1801F5730
 * Callers:
 *     ?RuntimeClassInitialize@CSolidColorThumbnail@@QEAAJKAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1801F2C88 (-RuntimeClassInitialize@CSolidColorThumbnail@@QEAAJKAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F010 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SetScaleTransform@UIDCompositionDesktopDevice@@UIDCompositionVisual2@@@DCompUtil@@YAJPEAUIDCompositionDesktopDevice@@PEAUIDCompositionVisual2@@MM@Z @ 0x1801EAAD8 (--$SetScaleTransform@UIDCompositionDesktopDevice@@UIDCompositionVisual2@@@DCompUtil@@YAJPEAUIDCo.c)
 *     ?_CreateColorVisual@CDCompAbstractThumbnail@@IEAAJKEPEAPEAUIDCompositionVisual2@@@Z @ 0x1801F4FF8 (-_CreateColorVisual@CDCompAbstractThumbnail@@IEAAJKEPEAPEAUIDCompositionVisual2@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSolidColorThumbnail::_CreateVisual(CSolidColorThumbnail *this, int a2, const struct tagSIZE *a3)
{
  int v5; // ebx
  __int64 v6; // rdi
  __int64 (__fastcall *v7)(__int64, char *); // rbx
  struct IDCompositionVisual2 *v9; // [rsp+58h] [rbp+20h] BYREF

  v9 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v9);
  v5 = CDCompAbstractThumbnail::_CreateColorVisual(this, a2, 0xFFu, &v9);
  if ( v5 >= 0 )
  {
    v5 = DCompUtil::SetScaleTransform<IDCompositionDesktopDevice,IDCompositionVisual2>(
           *((_QWORD *)this + 59),
           (__int64)v9);
    if ( v5 >= 0 )
    {
      v6 = *((_QWORD *)this + 59);
      v7 = *(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v6 + 48LL);
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 18);
      v5 = v7(v6, (char *)this + 144);
      if ( v5 >= 0 )
        v5 = (*(__int64 (__fastcall **)(_QWORD, struct IDCompositionVisual2 *, _QWORD, _QWORD))(**((_QWORD **)this + 18)
                                                                                              + 128LL))(
               *((_QWORD *)this + 18),
               v9,
               0LL,
               0LL);
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v9);
  return (unsigned int)v5;
}
