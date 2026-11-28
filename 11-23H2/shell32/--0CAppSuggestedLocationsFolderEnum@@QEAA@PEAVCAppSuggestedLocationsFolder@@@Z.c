/*
 * XREFs of ??0CAppSuggestedLocationsFolderEnum@@QEAA@PEAVCAppSuggestedLocationsFolder@@@Z @ 0x1804A7E9C
 * Callers:
 *     ?EnumObjects@CAppSuggestedLocationsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x1804A84B0 (-EnumObjects@CAppSuggestedLocationsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
CAppSuggestedLocationsFolderEnum *__fastcall CAppSuggestedLocationsFolderEnum::CAppSuggestedLocationsFolderEnum(
        CAppSuggestedLocationsFolderEnum *this,
        struct CAppSuggestedLocationsFolder *a2)
{
  *((_QWORD *)this + 2) = 0LL;
  *(_QWORD *)this = &CAppSuggestedLocationsFolderEnum::`vftable'{for `IEnumIDList'};
  *((_QWORD *)this + 1) = &CAppSuggestedLocationsFolderEnum::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 6) = 1;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 7) = a2;
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)a2 + 3) + 8LL))(*((_QWORD *)a2 + 3));
  return this;
}
