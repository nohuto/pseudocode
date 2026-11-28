/*
 * XREFs of ??1CMenuToolbarBase@@UEAA@XZ @ 0x180031074
 * Callers:
 *     ??1CMenuStaticToolbar@@MEAA@XZ @ 0x180030FE4 (--1CMenuStaticToolbar@@MEAA@XZ.c)
 *     ??_ECMenuToolbarBase@@UEAAPEAXI@Z @ 0x1805CCBF0 (--_ECMenuToolbarBase@@UEAAPEAXI@Z.c)
 *     _CMenuSFToolbar::CMenuSFToolbar_::_1_::dtor$1 @ 0x1805D0E77 (_CMenuSFToolbar--CMenuSFToolbar_--_1_--dtor$1.c)
 *     ??1CMenuSFToolbar@@MEAA@XZ @ 0x1805D0F24 (--1CMenuSFToolbar@@MEAA@XZ.c)
 *     ??_ECToolbarMenu@@UEAAPEAXI@Z @ 0x1805D8E60 (--_ECToolbarMenu@@UEAAPEAXI@Z.c)
 * Callees:
 *     Str_SetPtrW @ 0x18005A258 (Str_SetPtrW.c)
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
