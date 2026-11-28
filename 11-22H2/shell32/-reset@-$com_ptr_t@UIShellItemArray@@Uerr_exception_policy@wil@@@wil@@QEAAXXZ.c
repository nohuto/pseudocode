/*
 * XREFs of ?reset@?$com_ptr_t@UIShellItemArray@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ @ 0x180113AD8
 * Callers:
 *     ?ClearAllHwndAccProperties@PropSheetAccAnnotation@@QEAAXXZ @ 0x1801136AC (-ClearAllHwndAccProperties@PropSheetAccAnnotation@@QEAAXXZ.c)
 *     ?MakeAllLinesAndIconsInvisibleToNarrator@PropSheetAccAnnotation@@QEAAXPEAUHWND__@@@Z @ 0x180113854 (-MakeAllLinesAndIconsInvisibleToNarrator@PropSheetAccAnnotation@@QEAAXPEAUHWND__@@@Z.c)
 *     ?put@?$com_ptr_t@UIAccPropServices@@Uerr_returncode_policy@wil@@@wil@@QEAAPEAPEAUIAccPropServices@@XZ @ 0x180113AB8 (-put@-$com_ptr_t@UIAccPropServices@@Uerr_returncode_policy@wil@@@wil@@QEAAPEAPEAUIAccPropService.c)
 *     DragTrayShellHostHandler::CheckDataObjectAsync$_ResumeCoro$1 @ 0x18012EBA0 (DragTrayShellHostHandler--CheckDataObjectAsync$_ResumeCoro$1.c)
 *     ?_EnsureDXGIFactory@Composition@@IEAAJAEAV?$com_ptr_t@UIDXGIFactory1@@Uerr_returncode_policy@wil@@@wil@@@Z @ 0x180161130 (-_EnsureDXGIFactory@Composition@@IEAAJAEAV-$com_ptr_t@UIDXGIFactory1@@Uerr_returncode_policy@wil.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::com_ptr_t<IShellItemArray,wil::err_exception_policy>::reset(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
