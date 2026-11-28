/*
 * XREFs of ??1CFolderItemVerbs@@EEAA@XZ @ 0x1805AEEA0
 * Callers:
 *     ??_GCFolderItemVerbs@@EEAAPEAXI@Z @ 0x1805AEF80 (--_GCFolderItemVerbs@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UITypeInfo@@@@YAXPEAPEAUITypeInfo@@@Z @ 0x180017B64 (--$SafeRelease@UITypeInfo@@@@YAXPEAPEAUITypeInfo@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BD7F4 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CFolderItemVerbs::~CFolderItemVerbs(CFolderItemVerbs *this)
{
  __int64 v2; // rcx
  HMENU v3; // rcx

  *(_QWORD *)this = &CFolderItemVerbs::`vftable'{for `FolderItemVerbs'};
  *((_QWORD *)this + 1) = &CFolderItemVerbs::`vftable'{for `CObjectSafety'};
  *((_QWORD *)this + 3) = &CFolderItemVerbs::`vftable'{for `CImpIDispatch'};
  *((_QWORD *)this + 8) = &CFolderItemVerbs::`vftable'{for `CObjectWithSite'};
  v2 = *((_QWORD *)this + 12);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  v3 = (HMENU)*((_QWORD *)this + 11);
  if ( v3 )
    DestroyMenu(v3);
  *((_QWORD *)this + 8) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((__int64 *)this + 9);
  *((_QWORD *)this + 3) = &CImpIDispatch::`vftable';
  SafeRelease<ITypeInfo>((__int64 *)this + 7);
}
