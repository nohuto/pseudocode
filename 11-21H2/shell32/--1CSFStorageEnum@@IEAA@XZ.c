/*
 * XREFs of ??1CSFStorageEnum@@IEAA@XZ @ 0x18050BE8C
 * Callers:
 *     ?Release@CSFStorageEnum@@UEAAKXZ @ 0x18050C2C0 (-Release@CSFStorageEnum@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIEnumIDList@@@@YAXPEAPEAUIEnumIDList@@@Z @ 0x1800FD24C (--$SafeRelease@UIEnumIDList@@@@YAXPEAPEAUIEnumIDList@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CSFStorageEnum::~CSFStorageEnum(CSFStorageEnum *this)
{
  *(_QWORD *)this = &CSFStorageEnum::`vftable';
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 16LL))(*((_QWORD *)this + 2));
  SafeRelease<IEnumIDList>((__int64 *)this + 3);
}
