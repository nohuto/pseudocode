/*
 * XREFs of ??1CSFStorageEnum@@IEAA@XZ @ 0x1805A41FC
 * Callers:
 *     ?Release@CSFStorageEnum@@UEAAKXZ @ 0x1805A4630 (-Release@CSFStorageEnum@@UEAAKXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIEnumIDList@@@@YAXPEAPEAUIEnumIDList@@@Z @ 0x18041B4FC (--$SafeRelease@UIEnumIDList@@@@YAXPEAPEAUIEnumIDList@@@Z.c)
 */

void __fastcall CSFStorageEnum::~CSFStorageEnum(CSFStorageEnum *this)
{
  *(_QWORD *)this = &CSFStorageEnum::`vftable';
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 16LL))(*((_QWORD *)this + 2));
  SafeRelease<IEnumIDList>((__int64 *)this + 3);
}
