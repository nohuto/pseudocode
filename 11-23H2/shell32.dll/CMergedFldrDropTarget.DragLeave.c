/*
 * XREFs of ?DragLeave@CMergedFldrDropTarget@@UEAAJXZ
 * Callers:
 *     ?Drop@CMergedFldrDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 * Callees:
 *     ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z
 *     ??$SafeRelease@UIDropTarget@@@@YAXPEAPEAUIDropTarget@@@Z
 *     ?_DestroyDropEffectFolders@CMergedFldrDropTarget@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CMergedFldrDropTarget::DragLeave(CMergedFldrDropTarget *this)
{
  IUnknown **v1; // rdi
  __int64 v3; // rcx
  void *v4; // rcx

  v1 = (IUnknown **)((char *)this + 32);
  v3 = *((_QWORD *)this + 4);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 40LL))(v3);
    IUnknown_SetSite(*v1, 0LL);
    SafeRelease<IDropTarget>((__int64 *)v1);
  }
  if ( *((_QWORD *)this + 6) )
  {
    CMergedFldrDropTarget::_DestroyDropEffectFolders(this);
    SafeRelease<IDataObject>((__int64 *)this + 6);
  }
  v4 = (void *)*((_QWORD *)this + 9);
  *((_DWORD *)this + 16) = 0;
  CoTaskMemFree(v4);
  *((_QWORD *)this + 9) = 0LL;
  return 0LL;
}
