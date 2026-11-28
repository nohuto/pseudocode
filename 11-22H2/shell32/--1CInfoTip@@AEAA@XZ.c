/*
 * XREFs of ??1CInfoTip@@AEAA@XZ @ 0x1802DEBBC
 * Callers:
 *     ?Release@CInfoTip@@UEAAKXZ @ 0x1802DF2A0 (-Release@CInfoTip@@UEAAKXZ.c)
 * Callees:
 *     Str_SetPtrW @ 0x1800C99D0 (Str_SetPtrW.c)
 *     ??$SafeRelease@UIShellFolder@@@@YAXPEAPEAUIShellFolder@@@Z @ 0x1800E2560 (--$SafeRelease@UIShellFolder@@@@YAXPEAPEAUIShellFolder@@@Z.c)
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
