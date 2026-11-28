/*
 * XREFs of ??1CLocalCopyHelper@@IEAA@XZ @ 0x18041283C
 * Callers:
 *     ?Release@CLocalCopyHelper@@UEAAKXZ @ 0x180414460 (-Release@CLocalCopyHelper@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z @ 0x1800DC79C (--$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z.c)
 */

void __fastcall CLocalCopyHelper::~CLocalCopyHelper(CLocalCopyHelper *this)
{
  *(_QWORD *)this = &CLocalCopyHelper::`vftable'{for `IInitializeWithItem'};
  *((_QWORD *)this + 1) = &CLocalCopyHelper::`vftable'{for `ILocalCopy'};
  *((_QWORD *)this + 2) = &CLocalCopyHelper::`vftable'{for `IPersist'};
  SafeRelease<IShellItem>((__int64 *)this + 4);
  CoTaskMemFree(*((LPVOID *)this + 5));
  LocalFree(*((HLOCAL *)this + 6));
}
