/*
 * XREFs of ??1CPublishedItemEnumerator@@AEAA@XZ @ 0x1803B03EC
 * Callers:
 *     ?Release@CPublishedItemEnumerator@@UEAAKXZ @ 0x1803B24F0 (-Release@CPublishedItemEnumerator@@UEAAKXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIEnumUnknown@@@@YAXPEAPEAUIEnumUnknown@@@Z @ 0x180250F18 (--$SafeRelease@UIEnumUnknown@@@@YAXPEAPEAUIEnumUnknown@@@Z.c)
 *     ??$SafeRelease@UICapabilities@@@@YAXPEAPEAUICapabilities@@@Z @ 0x1803B0130 (--$SafeRelease@UICapabilities@@@@YAXPEAPEAUICapabilities@@@Z.c)
 *     ??$SafeRelease@UIUsersFilesDescription@@@@YAXPEAPEAUIUsersFilesDescription@@@Z @ 0x1803B01A0 (--$SafeRelease@UIUsersFilesDescription@@@@YAXPEAPEAUIUsersFilesDescription@@@Z.c)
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
