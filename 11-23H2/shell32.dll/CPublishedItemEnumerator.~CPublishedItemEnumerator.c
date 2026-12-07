/*
 * XREFs of ??1CPublishedItemEnumerator@@AEAA@XZ
 * Callers:
 *     ?Release@CPublishedItemEnumerator@@UEAAKXZ
 * Callees:
 *     ??$SafeRelease@UICapabilities@@@@YAXPEAPEAUICapabilities@@@Z
 *     ??$SafeRelease@UIEnumUnknown@@@@YAXPEAPEAUIEnumUnknown@@@Z
 *     ??$SafeRelease@UIUsersFilesDescription@@@@YAXPEAPEAUIUsersFilesDescription@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CPublishedItemEnumerator::~CPublishedItemEnumerator(CPublishedItemEnumerator *this)
{
  *(_QWORD *)this = &CPublishedItemEnumerator::`vftable'{for `IEnumIDList'};
  *((_QWORD *)this + 1) = &CPublishedItemEnumerator::`vftable'{for `IFolderFilter'};
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 6) + 24LL) + 16LL))(*(_QWORD *)(*((_QWORD *)this + 6)
                                                                                                  + 24LL));
  SafeRelease<ICapabilities>((__int64 *)this + 7);
  SafeRelease<IUsersFilesDescription>((__int64 *)this + 8);
  SafeRelease<IEnumUnknown>((__int64 *)this + 9);
}
