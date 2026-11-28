/*
 * XREFs of ??1CFolderCustomize@@AEAA@XZ @ 0x1803288AC
 * Callers:
 *     ?Release@CFolderCustomize@@UEAAKXZ @ 0x180328AC0 (-Release@CFolderCustomize@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z @ 0x18001786C (--$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SafeRelease@UICachedPrivateProfile@@@@YAXPEAPEAUICachedPrivateProfile@@@Z @ 0x180328874 (--$SafeRelease@UICachedPrivateProfile@@@@YAXPEAPEAUICachedPrivateProfile@@@Z.c)
 */

void __fastcall CFolderCustomize::~CFolderCustomize(CFolderCustomize *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CFolderCustomize::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 1) = &CFolderCustomize::`vftable'{for `IShellPropSheetExt'};
  CoTaskMemFree(*((LPVOID *)this + 3));
  SafeRelease<ICachedPrivateProfile>((__int64 *)this + 139);
  SafeRelease<IPropertyBag>((__int64 *)this + 4);
  v2 = *((_QWORD *)this + 7);
  *((_QWORD *)this + 7) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  PropSheetAccAnnotation::~PropSheetAccAnnotation((__int64 *)this + 140);
}
