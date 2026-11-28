/*
 * XREFs of ?Drop@CMergedFldrDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1804552E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?DragLeave@CMergedFldrDropTarget@@UEAAJXZ @ 0x180455210 (-DragLeave@CMergedFldrDropTarget@@UEAAJXZ.c)
 */

__int64 __fastcall CMergedFldrDropTarget::Drop(
        CMergedFldrDropTarget *this,
        struct IDataObject *a2,
        __int64 a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  unsigned int v6; // edi
  __int64 v7; // rcx

  v6 = -2147467259;
  v7 = *((_QWORD *)this + 4);
  if ( v7 )
    v6 = (*(__int64 (__fastcall **)(__int64, struct IDataObject *, __int64, struct _POINTL, unsigned int *))(*(_QWORD *)v7 + 48LL))(
           v7,
           a2,
           a3,
           a4,
           a5);
  CMergedFldrDropTarget::DragLeave(this);
  return v6;
}
