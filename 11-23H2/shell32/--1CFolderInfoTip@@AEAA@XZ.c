/*
 * XREFs of ??1CFolderInfoTip@@AEAA@XZ @ 0x1804AC970
 * Callers:
 *     ?Release@CFolderInfoTip@@UEAAKXZ @ 0x1804AD090 (-Release@CFolderInfoTip@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BA424 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CFolderInfoTip::~CFolderInfoTip(CFolderInfoTip *this)
{
  __int64 v2; // rcx
  HMODULE v3; // rcx

  *(_QWORD *)this = &CFolderInfoTip::`vftable'{for `IQueryInfo'};
  *((_QWORD *)this + 1) = &CFolderInfoTip::`vftable'{for `ICustomizeInfoTip'};
  *((_QWORD *)this + 2) = &CFolderInfoTip::`vftable'{for `IParentAndItem'};
  *((_QWORD *)this + 3) = &CFolderInfoTip::`vftable'{for `INamespaceWalkCB'};
  *((_QWORD *)this + 4) = &CFolderInfoTip::`vftable'{for `IInitializeFolderInfoTip'};
  v2 = *((_QWORD *)this + 6);
  *((_QWORD *)this + 6) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  SafeRelease<IUnknown>((__int64 *)this + 7);
  v3 = (HMODULE)*((_QWORD *)this + 43);
  if ( v3 )
    FreeLibrary(v3);
}
