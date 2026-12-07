/*
 * XREFs of ??1CMenuData@@UEAA@XZ
 * Callers:
 *     ??_ECMenuData@@UEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z
 *     __security_check_cookie
 */

void __fastcall CMenuData::~CMenuData(CMenuData *this)
{
  __int16 v2; // [rsp+30h] [rbp-28h] BYREF
  __int64 v3; // [rsp+38h] [rbp-20h]

  *(_QWORD *)this = &CMenuData::`vftable';
  v2 = 0x4000;
  v3 = 0LL;
  IUnknown_Exec(*((_QWORD *)this + 4), (__int64)&CLSID_MenuBand, 18LL, 0LL, (__int64)&v2, 0LL);
  SafeRelease<IUnknown>((__int64 *)this + 4);
  *(_QWORD *)this = &IBDATA::`vftable';
}
