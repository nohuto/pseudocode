/*
 * XREFs of ??1CMenuToolbarBase@@UEAA@XZ
 * Callers:
 *     ??1CMenuSFToolbar@@MEAA@XZ
 *     ??1CMenuStaticToolbar@@MEAA@XZ
 *     ??_ECMenuToolbarBase@@UEAAPEAXI@Z
 *     ??_ECToolbarMenu@@UEAAPEAXI@Z
 *     _CMenuSFToolbar::CMenuSFToolbar_::_1_::dtor$1
 * Callees:
 *     Str_SetPtrW
 */

void __fastcall CMenuToolbarBase::~CMenuToolbarBase(CMenuToolbarBase *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &CMenuToolbarBase::`vftable'{for `IWinEventHandler'};
  *((_QWORD *)this + 1) = &CMenuToolbarBase::`vftable'{for `IObjectWithSite'};
  Str_SetPtrW((LPWSTR *)this + 3, 0LL);
  v2 = (void *)*((_QWORD *)this + 13);
  if ( v2 )
  {
    CloseThemeData(v2);
  }
}
