/*
 * XREFs of ??1CDCompDesktopThumbnail@@UEAA@XZ @ 0x180209A58
 * Callers:
 *     ??_ECDCompDesktopThumbnail@@UEAAPEAXI@Z @ 0x18020A470 (--_ECDCompDesktopThumbnail@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CDCompDesktopThumbnail::~CDCompDesktopThumbnail(CDCompDesktopThumbnail *this)
{
  *(_QWORD *)this = &CDCompDesktopThumbnail::`vftable';
  *((_QWORD *)this + 3) = &CDCompDesktopThumbnail::`vftable'{for `IDCompThumbnail'};
  *((_QWORD *)this + 4) = &CSolidColorThumbnail::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDCompThumbnailChild>'};
  if ( *((_QWORD *)this + 75) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 57) + 136LL))(*((_QWORD *)this + 57));
    *((_QWORD *)this + 75) = 0LL;
  }
  *((_DWORD *)this + 147) = -1073741823;
  CDCompAbstractThumbnail::~CDCompAbstractThumbnail(this);
}
