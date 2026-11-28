/*
 * XREFs of ??1CInfoTip@@AEAA@XZ @ 0x18029019C
 * Callers:
 *     ?Release@CInfoTip@@UEAAKXZ @ 0x180290CD0 (-Release@CInfoTip@@UEAAKXZ.c)
 * Callees:
 *     Str_SetPtrW @ 0x18005A258 (Str_SetPtrW.c)
 *     ??$SafeRelease@UIShellFolder@@@@YAXPEAPEAUIShellFolder@@@Z @ 0x1800ED208 (--$SafeRelease@UIShellFolder@@@@YAXPEAPEAUIShellFolder@@@Z.c)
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
