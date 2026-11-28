/*
 * XREFs of ?QueryService@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800A7C60
 * Callers:
 *     ?TranslateAcceleratorW@CDefView@@UEAAJPEAUtagMSG@@@Z @ 0x1800A7A00 (-TranslateAcceleratorW@CDefView@@UEAAJPEAUtagMSG@@@Z.c)
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x180107370 (-_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x18023FA6C (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     ?QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A7F70 (-QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::QueryService(CDefView *this, const struct _GUID *a2, const struct _GUID *a3, void **ppv)
{
  HRESULT Service; // edx
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  IUnknown *v24; // rcx
  volatile signed __int32 *v26; // rbx
  __int64 (__fastcall ***v27)(_QWORD, const struct _GUID *, void **); // rcx
  __int64 v28; // rax

  *ppv = 0LL;
  Service = -2147467259;
  v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_DefView.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_DefView.Revision )
    v9 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_DefView.SubAuthority;
  if ( !v9 )
    goto LABEL_50;
  v10 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IFolderView.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IFolderView.Data1 )
    v10 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IFolderView.Data4;
  if ( !v10 )
    goto LABEL_50;
  v11 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IContextMenuSite.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IContextMenuSite.Data1 )
    v11 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IContextMenuSite.Data4;
  if ( !v11 )
    goto LABEL_50;
  v12 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_INewMenuClient.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_INewMenuClient.Data1 )
    v12 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_INewMenuClient.Data4;
  if ( !v12 )
    goto LABEL_50;
  v13 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IDropController.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IDropController.Data1 )
    v13 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IDropController.Data4;
  if ( !v13 )
    goto LABEL_50;
  v14 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_69829f76_b143_4d75_af35_9eace694d683.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_69829f76_b143_4d75_af35_9eace694d683.Data1 )
    v14 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_69829f76_b143_4d75_af35_9eace694d683.Data4;
  if ( !v14 )
    goto LABEL_50;
  v15 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_ItemTranslation.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_ItemTranslation.Revision )
    v15 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_ItemTranslation.SubAuthority;
  if ( !v15 )
    goto LABEL_50;
  v16 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SiteWhereCommandsAffectView.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SiteWhereCommandsAffectView.Revision )
    v16 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SiteWhereCommandsAffectView.SubAuthority;
  if ( !v16 )
    goto LABEL_50;
  v17 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_831d1dff_7f57_4720_87e4_cb57d6214428.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_831d1dff_7f57_4720_87e4_cb57d6214428.Data1 )
    v17 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_831d1dff_7f57_4720_87e4_cb57d6214428.Data4;
  if ( v17 )
  {
    v18 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IEnumerableView.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IEnumerableView.Data1 )
      v18 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IEnumerableView.Data4;
    if ( !v18 )
    {
      if ( *((_QWORD *)this + 44) )
        return (unsigned int)-2147467263;
      else
        return (unsigned int)CDefView::QueryInterface((CDefView *)((char *)this - 200), a3, ppv);
    }
    v19 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IShellFolderViewCB.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IShellFolderViewCB.Data1 )
      v19 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IShellFolderViewCB.Data4;
    if ( v19 )
    {
      v20 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_ViewSettings.Revision;
      if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_ViewSettings.Revision )
        v20 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_ViewSettings.SubAuthority;
      if ( !v20 )
        return (unsigned int)(***((__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))this + 141))(
                               *((_QWORD *)this + 141),
                               a3,
                               ppv);
      v21 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&CLSID_ProgressDialog.Data1;
      if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&CLSID_ProgressDialog.Data1 )
        v21 = *(_QWORD *)a2->Data4 - *(_QWORD *)CLSID_ProgressDialog.Data4;
      if ( !v21 )
        return (unsigned int)CoCreateInstance(&CLSID_ProgressDialog, 0LL, 1u, a3, ppv);
      v22 = *(_QWORD *)&a2->Data1 - 0x4AD07D34C30E04C9LL;
      if ( *(_QWORD *)&a2->Data1 == 0x4AD07D34C30E04C9LL )
        v22 = *(_QWORD *)a2->Data4 - 0x52B2C1AEFFAFDCA1LL;
      if ( v22 )
      {
        v23 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_ITrackEvents.Data1;
        if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_ITrackEvents.Data1 )
          v23 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_ITrackEvents.Data4;
        if ( v23 )
        {
          v24 = (IUnknown *)*((_QWORD *)this + 45);
          if ( !v24 )
            return (unsigned int)IUnknown_QueryService(*((IUnknown **)this - 7), a2, a3, ppv);
          Service = IUnknown_QueryService(v24, a2, a3, ppv);
          if ( Service < 0 )
            return (unsigned int)IUnknown_QueryService(*((IUnknown **)this - 7), a2, a3, ppv);
          return (unsigned int)Service;
        }
        v27 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 139);
      }
      else
      {
        v27 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 130);
      }
    }
    else
    {
      v27 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 81);
    }
    if ( v27 )
      return (unsigned int)(**v27)(v27, a3, ppv);
  }
  else
  {
LABEL_50:
    v26 = (volatile signed __int32 *)((char *)this - 200);
    Service = QISearch((char *)this - 200, &stru_180619990, a3, ppv);
    if ( Service < 0 )
    {
      v28 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_CDefView.Data1;
      if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_CDefView.Data1 )
        v28 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_CDefView.Data4;
      if ( !v28 )
      {
        *ppv = (void *)v26;
        _InterlockedIncrement(v26 + 115);
        return 0;
      }
    }
  }
  return (unsigned int)Service;
}
