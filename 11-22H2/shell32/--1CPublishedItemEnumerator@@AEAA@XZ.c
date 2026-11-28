/*
 * XREFs of ??1CPublishedItemEnumerator@@AEAA@XZ @ 0x1804318E0
 * Callers:
 *     ?Release@CPublishedItemEnumerator@@UEAAKXZ @ 0x1804339E0 (-Release@CPublishedItemEnumerator@@UEAAKXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIEnumUnknown@@@@YAXPEAPEAUIEnumUnknown@@@Z @ 0x180293240 (--$SafeRelease@UIEnumUnknown@@@@YAXPEAPEAUIEnumUnknown@@@Z.c)
 *     ??$SafeRelease@UICapabilities@@@@YAXPEAPEAUICapabilities@@@Z @ 0x180431650 (--$SafeRelease@UICapabilities@@@@YAXPEAPEAUICapabilities@@@Z.c)
 *     ??$SafeRelease@UIUsersFilesDescription@@@@YAXPEAPEAUIUsersFilesDescription@@@Z @ 0x180431688 (--$SafeRelease@UIUsersFilesDescription@@@@YAXPEAPEAUIUsersFilesDescription@@@Z.c)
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
