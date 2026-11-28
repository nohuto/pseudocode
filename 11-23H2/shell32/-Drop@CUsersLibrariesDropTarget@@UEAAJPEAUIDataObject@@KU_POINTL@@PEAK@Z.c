/*
 * XREFs of ?Drop@CUsersLibrariesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1803AF400
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?DragLeave@CUsersLibrariesDropTarget@@UEAAJXZ @ 0x1803AF310 (-DragLeave@CUsersLibrariesDropTarget@@UEAAJXZ.c)
 */

__int64 __fastcall CUsersLibrariesDropTarget::Drop(
        CUsersLibrariesDropTarget *this,
        struct IDataObject *a2,
        __int64 a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  unsigned int v6; // edi

  v6 = -2147467259;
  if ( *((_DWORD *)this + 16) && *((_QWORD *)this + 11) )
  {
    *a5 &= 3u;
    v6 = (*(__int64 (__fastcall **)(_QWORD, struct IDataObject *, __int64, struct _POINTL, unsigned int *))(**((_QWORD **)this + 11) + 48LL))(
           *((_QWORD *)this + 11),
           a2,
           a3,
           a4,
           a5);
  }
  CUsersLibrariesDropTarget::DragLeave(this);
  return v6;
}
