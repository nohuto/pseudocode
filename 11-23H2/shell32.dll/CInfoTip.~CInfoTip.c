/*
 * XREFs of ??1CInfoTip@@AEAA@XZ
 * Callers:
 *     ?Release@CInfoTip@@UEAAKXZ
 * Callees:
 *     ??$SafeRelease@UIShellFolder@@@@YAXPEAPEAUIShellFolder@@@Z
 *     Str_SetPtrW
 */

void __fastcall CInfoTip::~CInfoTip(CInfoTip *this)
{
  *(_QWORD *)this = &CInfoTip::`vftable'{for `IQueryInfo'};
  *((_QWORD *)this + 1) = &CInfoTip::`vftable'{for `ICustomizeInfoTip'};
  *((_QWORD *)this + 2) = &CInfoTip::`vftable'{for `IParentAndItem'};
  Str_SetPtrW((LPWSTR *)this + 6, 0LL);
  SafeRelease<IShellFolder>((__int64 *)this + 4);
  CoTaskMemFree(*((LPVOID *)this + 5));
}
