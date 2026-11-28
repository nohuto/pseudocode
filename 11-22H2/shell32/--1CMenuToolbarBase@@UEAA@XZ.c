/*
 * XREFs of ??1CMenuToolbarBase@@UEAA@XZ @ 0x1800498C0
 * Callers:
 *     ??1CMenuStaticToolbar@@MEAA@XZ @ 0x180049830 (--1CMenuStaticToolbar@@MEAA@XZ.c)
 *     ??_ECMenuToolbarBase@@UEAAPEAXI@Z @ 0x18067A7D0 (--_ECMenuToolbarBase@@UEAAPEAXI@Z.c)
 *     _CMenuSFToolbar::CMenuSFToolbar_::_1_::dtor$1 @ 0x18067E4DB (_CMenuSFToolbar--CMenuSFToolbar_--_1_--dtor$1.c)
 *     ??1CMenuSFToolbar@@MEAA@XZ @ 0x18067E588 (--1CMenuSFToolbar@@MEAA@XZ.c)
 *     ??_ECToolbarMenu@@UEAAPEAXI@Z @ 0x180686570 (--_ECToolbarMenu@@UEAAPEAXI@Z.c)
 * Callees:
 *     Str_SetPtrW @ 0x1800C99D0 (Str_SetPtrW.c)
 */

void __fastcall CMenuToolbarBase::~CMenuToolbarBase(CMenuToolbarBase *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &CMenuToolbarBase::`vftable'{for `IWinEventHandler'};
  *((_QWORD *)this + 1) = &CMenuToolbarBase::`vftable'{for `IObjectWithSite'};
  Str_SetPtrW((LPWSTR *)this + 3, 0LL);
  v2 = (void *)*((_QWORD *)this + 13);
  if ( v2 )
    CloseThemeData(v2);
}
