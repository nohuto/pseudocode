/*
 * XREFs of ?QueryObject@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18009E280
 * Callers:
 *     <none>
 * Callees:
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x18009DF14 (-IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetDragHelper@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B3160 (-_GetDragHelper@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetTryHarderItems@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18037EE5C (-_GetTryHarderItems@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CDefView::QueryObject(CDefView *this, const struct _GUID *a2, const struct _GUID *a3, void **a4)
{
  __int64 v5; // rax
  unsigned int v6; // r10d
  __int64 v7; // rax
  __int64 v8; // rax
  struct IUnknown *v9; // rcx
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax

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
    v9 = (struct IUnknown *)*((_QWORD *)this + 101);
    goto LABEL_11;
  }
  v12 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_7fcbeb25_ed60_45c9_9f5e_57b48493c4dd.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_7fcbeb25_ed60_45c9_9f5e_57b48493c4dd.Data1 )
    v12 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_7fcbeb25_ed60_45c9_9f5e_57b48493c4dd.Data4;
  if ( !v12 )
  {
    v9 = (struct IUnknown *)*((_QWORD *)this + 116);
    return ((unsigned int (__fastcall *)(struct IUnknown *, const struct _GUID *, void **))v9->lpVtbl->QueryInterface)(
             v9,
             a3,
             a4);
  }
  v13 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IItemStore.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IItemStore.Data1 )
    v13 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IItemStore.Data4;
  if ( !v13 )
    goto LABEL_45;
  v14 = *(_QWORD *)&a2->Data1 - OID_FlatItemStore;
  if ( *(_QWORD *)&a2->Data1 == OID_FlatItemStore )
    v14 = *(_QWORD *)a2->Data4 - 0x204AAE871D2AF29FLL;
  if ( !v14 )
    goto LABEL_45;
  v15 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IViewFilters.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IViewFilters.Data1 )
    v15 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IViewFilters.Data4;
  if ( v15 )
  {
    v16 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&OID_ItemCollection.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&OID_ItemCollection.Data1 )
      v16 = *(_QWORD *)a2->Data4 - *(_QWORD *)OID_ItemCollection.Data4;
    if ( !v16 )
    {
      v9 = (struct IUnknown *)*((_QWORD *)this + 148);
      goto LABEL_11;
    }
    v9 = (struct IUnknown *)*((_QWORD *)this + 146);
    if ( !v9 )
      goto LABEL_34;
    v17 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&OID_ListView.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&OID_ListView.Data1 )
      v17 = *(_QWORD *)a2->Data4 - *(_QWORD *)OID_ListView.Data4;
    if ( v17 )
    {
LABEL_34:
      v18 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&OID_ListControl.Data1;
      if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&OID_ListControl.Data1 )
        v18 = *(_QWORD *)a2->Data4 - *(_QWORD *)OID_ListControl.Data4;
      if ( v18 )
      {
        v19 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&OID_TryHarder.Data1;
        if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&OID_TryHarder.Data1 )
          v19 = *(_QWORD *)a2->Data4 - *(_QWORD *)OID_TryHarder.Data4;
        if ( !v19 )
          return (unsigned int)CDefView::_GetTryHarderItems((CDefView *)((char *)this - 96), a3, a4);
        v20 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_ViewSettings.Revision;
        if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_ViewSettings.Revision )
          v20 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_ViewSettings.SubAuthority;
        if ( v20 )
          return v6;
        v9 = (struct IUnknown *)*((_QWORD *)this + 157);
        return ((unsigned int (__fastcall *)(struct IUnknown *, const struct _GUID *, void **))v9->lpVtbl->QueryInterface)(
                 v9,
                 a3,
                 a4);
      }
LABEL_11:
      if ( !v9 )
        return v6;
      return ((unsigned int (__fastcall *)(struct IUnknown *, const struct _GUID *, void **))v9->lpVtbl->QueryInterface)(
               v9,
               a3,
               a4);
    }
  }
  else
  {
LABEL_45:
    v9 = (struct IUnknown *)*((_QWORD *)this + 148);
  }
  return IUnknown_QueryObject(v9, a2, a3, a4);
}
