/*
 * XREFs of ?_CreateVisual@CSolidColorThumbnail@@AEAAJKAEBUtagSIZE@@@Z
 * Callers:
 *     ?RuntimeClassInitialize@CSolidColorThumbnail@@QEAAJKAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z
 * Callees:
 *     ??$SetScaleTransform@UIDCompositionDesktopDevice@@UIDCompositionVisual2@@@DCompUtil@@YAJPEAUIDCompositionDesktopDevice@@PEAUIDCompositionVisual2@@MM@Z
 *     ?_CreateColorVisual@CDCompAbstractThumbnail@@IEAAJKEPEAPEAUIDCompositionVisual2@@@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSolidColorThumbnail::_CreateVisual(CSolidColorThumbnail *this, int a2, const struct tagSIZE *a3)
{
  int v5; // ebx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rdi
  __int64 (__fastcall *v9)(__int64, char *); // rbx
  struct IDCompositionVisual2 *v11; // [rsp+58h] [rbp+20h] BYREF

  v11 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v11);
  v5 = CDCompAbstractThumbnail::_CreateColorVisual(this, a2, 0xFFu, &v11);
  if ( v5 >= 0 )
  {
    v5 = DCompUtil::SetScaleTransform<IDCompositionDesktopDevice,IDCompositionVisual2>(
           *((_QWORD *)this + 59),
           (__int64)v11,
           v6,
           v7);
    if ( v5 >= 0 )
    {
      v8 = *((_QWORD *)this + 59);
      v9 = *(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v8 + 48LL);
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 18);
      v5 = v9(v8, (char *)this + 144);
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(_QWORD, struct IDCompositionVisual2 *, _QWORD, _QWORD))(**((_QWORD **)this + 18)
                                                                                              + 128LL))(
               *((_QWORD *)this + 18),
               v11,
               0LL,
               0LL);
      }
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v11);
  return (unsigned int)v5;
}
