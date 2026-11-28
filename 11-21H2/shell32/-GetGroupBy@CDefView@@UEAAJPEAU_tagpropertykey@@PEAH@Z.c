/*
 * XREFs of ?GetGroupBy@CDefView@@UEAAJPEAU_tagpropertykey@@PEAH@Z @ 0x1801637C0
 * Callers:
 *     ?IsMoveInSameFolder@CDefView@@UEAAJXZ @ 0x180163990 (-IsMoveInSameFolder@CDefView@@UEAAJXZ.c)
 *     ?DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z @ 0x180224844 (-DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z.c)
 *     ?OnBackgroundContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x18022D0A0 (-OnBackgroundContextMenu@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::GetGroupBy(CDefView *this, struct _tagpropertykey *a2, int *a3)
{
  unsigned int v4; // ecx
  __int64 v5; // rax

  (*(void (__fastcall **)(_QWORD, struct _tagpropertykey *, int *))(**((_QWORD **)this + 165) + 24LL))(
    *((_QWORD *)this + 165),
    a2,
    a3);
  v4 = 0;
  if ( !a2->pid )
  {
    v5 = *(_QWORD *)&a2->fmtid.Data1 - *(_QWORD *)&PKEY_Null.fmtid.Data1;
    if ( *(_QWORD *)&a2->fmtid.Data1 == *(_QWORD *)&PKEY_Null.fmtid.Data1 )
      v5 = *(_QWORD *)a2->fmtid.Data4 - *(_QWORD *)PKEY_Null.fmtid.Data4;
    if ( !v5 )
      return 1;
  }
  return v4;
}
