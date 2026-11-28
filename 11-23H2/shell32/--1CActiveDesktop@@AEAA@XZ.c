/*
 * XREFs of ??1CActiveDesktop@@AEAA@XZ @ 0x1805E1A98
 * Callers:
 *     ?Release@CActiveDesktop@@UEAAKXZ @ 0x1805E1ED0 (-Release@CActiveDesktop@@UEAAKXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CActiveDesktop::~CActiveDesktop(CActiveDesktop *this)
{
  *(_QWORD *)this = &CActiveDesktop::`vftable'{for `IActiveDesktop'};
  *((_QWORD *)this + 1) = &CActiveDesktop::`vftable'{for `IActiveDesktopP'};
  *((_QWORD *)this + 2) = &CActiveDesktop::`vftable'{for `IADesktopP2'};
  *((_QWORD *)this + 3) = &CActiveDesktop::`vftable'{for `IPropertyBag'};
  *((_QWORD *)this + 4) = &CActiveDesktop::`vftable'{for `IActiveDesktopWallpaperHost'};
  LocalFree(*((HLOCAL *)this + 136));
}
