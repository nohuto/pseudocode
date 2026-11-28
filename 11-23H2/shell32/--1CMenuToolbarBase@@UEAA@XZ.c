/*
 * XREFs of ??1CMenuToolbarBase@@UEAA@XZ @ 0x180044EE0
 * Callers:
 *     ??1CMenuStaticToolbar@@MEAA@XZ @ 0x180044E50 (--1CMenuStaticToolbar@@MEAA@XZ.c)
 *     ??_ECMenuToolbarBase@@UEAAPEAXI@Z @ 0x180679D90 (--_ECMenuToolbarBase@@UEAAPEAXI@Z.c)
 *     _CMenuSFToolbar::CMenuSFToolbar_::_1_::dtor$1 @ 0x18067DA9B (_CMenuSFToolbar--CMenuSFToolbar_--_1_--dtor$1.c)
 *     ??1CMenuSFToolbar@@MEAA@XZ @ 0x18067DB48 (--1CMenuSFToolbar@@MEAA@XZ.c)
 *     ??_ECToolbarMenu@@UEAAPEAXI@Z @ 0x180685B30 (--_ECToolbarMenu@@UEAAPEAXI@Z.c)
 * Callees:
 *     Str_SetPtrW @ 0x1800C80E0 (Str_SetPtrW.c)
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
