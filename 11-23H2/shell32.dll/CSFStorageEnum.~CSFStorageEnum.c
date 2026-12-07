/*
 * XREFs of ??1CSFStorageEnum@@IEAA@XZ
 * Callers:
 *     ?Release@CSFStorageEnum@@UEAAKXZ
 * Callees:
 *     ??$SafeRelease@UIEnumIDList@@@@YAXPEAPEAUIEnumIDList@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CSFStorageEnum::~CSFStorageEnum(CSFStorageEnum *this)
{
  *(_QWORD *)this = &CSFStorageEnum::`vftable';
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 16LL))(*((_QWORD *)this + 2));
  SafeRelease<IEnumIDList>((__int64 *)this + 3);
}
