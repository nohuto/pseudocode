/*
 * XREFs of ??0CPublishedItemEnumerator@@QEAA@PEAUHWND__@@KPEAVCPublishedItemsFolder@@@Z @ 0x1803B01D8
 * Callers:
 *     ?EnumObjects@CPublishedItemsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x1803B09B0 (-EnumObjects@CPublishedItemsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

CPublishedItemEnumerator *__fastcall CPublishedItemEnumerator::CPublishedItemEnumerator(
        CPublishedItemEnumerator *this,
        HWND a2,
        int a3,
        struct CPublishedItemsFolder *a4)
{
  *((_DWORD *)this + 4) = 1;
  *(_QWORD *)this = &CPublishedItemEnumerator::`vftable'{for `IEnumIDList'};
  *((_QWORD *)this + 3) = a2;
  *((_QWORD *)this + 1) = &CPublishedItemEnumerator::`vftable'{for `IFolderFilter'};
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_DWORD *)this + 8) = a3;
  *((_QWORD *)this + 6) = a4;
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)a4 + 3) + 8LL))(*((_QWORD *)a4 + 3));
  return this;
}
