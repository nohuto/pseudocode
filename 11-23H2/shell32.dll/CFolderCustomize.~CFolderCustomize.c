/*
 * XREFs of ??1CFolderCustomize@@AEAA@XZ
 * Callers:
 *     ?Release@CFolderCustomize@@UEAAKXZ
 * Callees:
 *     ??$SafeRelease@UICachedPrivateProfile@@@@YAXPEAPEAUICachedPrivateProfile@@@Z
 *     ??$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z
 *     ??1PropSheetAccAnnotation@@QEAA@XZ
 *     _guard_xfg_dispatch_icall_nop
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
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  PropSheetAccAnnotation::~PropSheetAccAnnotation((__int64 *)this + 140);
}
