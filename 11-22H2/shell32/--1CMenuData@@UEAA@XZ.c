/*
 * XREFs of ??1CMenuData@@UEAA@XZ @ 0x18067E4F4
 * Callers:
 *     ??_ECMenuData@@UEAAPEAXI@Z @ 0x1801DF940 (--_ECMenuData@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x180070A94 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

void __fastcall CMenuData::~CMenuData(CMenuData *this)
{
  *(_QWORD *)this = &CMenuData::`vftable';
  IUnknown_Exec(*((_QWORD *)this + 4), &CLSID_MenuBand, 18LL);
  SafeRelease<IUnknown>((__int64 *)this + 4);
  *(_QWORD *)this = &IBDATA::`vftable';
}
