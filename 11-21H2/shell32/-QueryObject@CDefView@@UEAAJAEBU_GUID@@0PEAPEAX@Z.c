/*
 * XREFs of ?QueryObject@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800A7800
 * Callers:
 *     <none>
 * Callees:
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x1800A721C (-IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetDragHelper@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18023B86C (-_GetDragHelper@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetTryHarderItems@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18023D09C (-_GetTryHarderItems@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CDefView::QueryObject(CDefView *this, const struct _GUID *a2, const struct _GUID *a3, void **a4)
{
  __int64 v5; // rax
  unsigned int v6; // r10d
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  struct IUnknown *v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax

  *a4 = 0LL;
  v5 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IDragSourceHelper.Data1;
  v6 = -2147467259;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IDragSourceHelper.Data1 )
    v5 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IDragSourceHelper.Data4;
  if ( !v5 )
    return (unsigned int)CDefView::_GetDragHelper((CDefView *)((char *)this - 96), a3, a4);
  v7 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IDropTargetHelper.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IDropTargetHelper.Data1 )
    v7 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IDropTargetHelper.Data4;
  if ( !v7 )
    return (unsigned int)CDefView::_GetDragHelper((CDefView *)((char *)this - 96), a3, a4);
  v8 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IShellFolderViewCB.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IShellFolderViewCB.Data1 )
    v8 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IShellFolderViewCB.Data4;
  if ( !v8 )
  {
    v14 = (struct IUnknown *)*((_QWORD *)this + 94);
    goto LABEL_43;
  }
  v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_7fcbeb25_ed60_45c9_9f5e_57b48493c4dd.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_7fcbeb25_ed60_45c9_9f5e_57b48493c4dd.Data1 )
    v9 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_7fcbeb25_ed60_45c9_9f5e_57b48493c4dd.Data4;
  if ( !v9 )
  {
    v14 = (struct IUnknown *)*((_QWORD *)this + 109);
    return ((unsigned int (__fastcall *)(struct IUnknown *, const struct _GUID *, void **))v14->lpVtbl->QueryInterface)(
             v14,
             a3,
             a4);
  }
  v10 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IItemStore.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IItemStore.Data1 )
    v10 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IItemStore.Data4;
  if ( !v10 )
    goto LABEL_45;
  v11 = *(_QWORD *)&a2->Data1 - OID_FlatItemStore;
  if ( *(_QWORD *)&a2->Data1 == OID_FlatItemStore )
    v11 = *(_QWORD *)a2->Data4 - 0x204AAE871D2AF29FLL;
  if ( !v11 )
    goto LABEL_45;
  v12 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IViewFilters.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IViewFilters.Data1 )
    v12 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IViewFilters.Data4;
  if ( v12 )
  {
    v13 = *(_QWORD *)&a2->Data1 - 0x451F66C90317AF66LL;
    if ( *(_QWORD *)&a2->Data1 == 0x451F66C90317AF66LL )
      v13 = *(_QWORD *)a2->Data4 - 0x4A2FDFFAA5CF03B0LL;
    if ( !v13 )
    {
      v14 = (struct IUnknown *)*((_QWORD *)this + 145);
      goto LABEL_43;
    }
    v14 = (struct IUnknown *)*((_QWORD *)this + 143);
    if ( !v14 )
      goto LABEL_29;
    v15 = *(_QWORD *)&a2->Data1 - OID_ListView;
    if ( *(_QWORD *)&a2->Data1 == OID_ListView )
      v15 = *(_QWORD *)a2->Data4 + 0x32F4FA12A396F444LL;
    if ( v15 )
    {
LABEL_29:
      v16 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&OID_ListControl.Data1;
      if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&OID_ListControl.Data1 )
        v16 = *(_QWORD *)a2->Data4 - *(_QWORD *)OID_ListControl.Data4;
      if ( v16 )
      {
        v17 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&OID_TryHarder.Data1;
        if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&OID_TryHarder.Data1 )
          v17 = *(_QWORD *)a2->Data4 - *(_QWORD *)OID_TryHarder.Data4;
        if ( !v17 )
          return (unsigned int)CDefView::_GetTryHarderItems((CDefView *)((char *)this - 96), a3, a4);
        v18 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_ViewSettings.Revision;
        if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_ViewSettings.Revision )
          v18 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_ViewSettings.SubAuthority;
        if ( v18 )
          return v6;
        v14 = (struct IUnknown *)*((_QWORD *)this + 154);
        return ((unsigned int (__fastcall *)(struct IUnknown *, const struct _GUID *, void **))v14->lpVtbl->QueryInterface)(
                 v14,
                 a3,
                 a4);
      }
LABEL_43:
      if ( !v14 )
        return v6;
      return ((unsigned int (__fastcall *)(struct IUnknown *, const struct _GUID *, void **))v14->lpVtbl->QueryInterface)(
               v14,
               a3,
               a4);
    }
  }
  else
  {
LABEL_45:
    v14 = (struct IUnknown *)*((_QWORD *)this + 145);
  }
  return IUnknown_QueryObject(v14, a2, a3, a4);
}
