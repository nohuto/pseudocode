/*
 * XREFs of ??1CFolderOptionsPsx@@EEAA@XZ @ 0x18054B078
 * Callers:
 *     ??_ECFolderOptionsPsx@@EEAAPEAXI@Z @ 0x18054B0F4 (--_ECFolderOptionsPsx@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BD7F4 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIShellBrowserService@@@@YAXPEAPEAUIShellBrowserService@@@Z @ 0x1803FAFB8 (--$SafeRelease@UIShellBrowserService@@@@YAXPEAPEAUIShellBrowserService@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CFolderOptionsPsx::~CFolderOptionsPsx(CFolderOptionsPsx *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CFolderOptionsPsx::`vftable'{for `IShellPropSheetExt'};
  *((_QWORD *)this + 1) = &CFolderOptionsPsx::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 2) = &CFolderOptionsPsx::`vftable'{for `CObjectWithSite'};
  SafeRelease<IShellBrowserService>((__int64 *)this + 5);
  v2 = *((_QWORD *)this + 6);
  *((_QWORD *)this + 6) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  *((_QWORD *)this + 2) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((__int64 *)this + 3);
}
