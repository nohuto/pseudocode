/*
 * XREFs of ?DragLeave@PassThroughDropTarget@@QEAAJXZ @ 0x18036B4A4
 * Callers:
 *     ?Drop@PassThroughDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18036BB84 (-Drop@PassThroughDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?Init@PassThroughDropTarget@@QEAAJPEAUIItem@@PEAUIDataObject@@PEAUIDefViewDropTargetHelper@@@Z @ 0x18036F5F4 (-Init@PassThroughDropTarget@@QEAAJPEAUIItem@@PEAUIDataObject@@PEAUIDefViewDropTargetHelper@@@Z.c)
 *     ?PassThroughDragEnter@CDefView@@UEAAJPEAUIItem@@PEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180373130 (-PassThroughDragEnter@CDefView@@UEAAJPEAUIItem@@PEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?PassThroughDragLeave@CDefView@@UEAAJPEAUIItem@@@Z @ 0x1803732C0 (-PassThroughDragLeave@CDefView@@UEAAJPEAUIItem@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?reset@?$com_ptr_t@UICreateObject@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x1802879E8 (-reset@-$com_ptr_t@UICreateObject@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ.c)
 */

__int64 __fastcall PassThroughDropTarget::DragLeave(PassThroughDropTarget *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 4);
  if ( v2 )
  {
    if ( *((_BYTE *)this + 20) )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 40LL))(v2);
    wil::com_ptr_t<ICreateObject,wil::err_returncode_policy>::reset((__int64 *)this + 4);
  }
  wil::com_ptr_t<ICreateObject,wil::err_returncode_policy>::reset((__int64 *)this + 3);
  wil::com_ptr_t<ICreateObject,wil::err_returncode_policy>::reset((__int64 *)this);
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_WORD *)this + 10) = 0;
  return 0LL;
}
