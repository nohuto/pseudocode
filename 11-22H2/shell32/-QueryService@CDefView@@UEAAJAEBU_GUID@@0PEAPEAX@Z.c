/*
 * XREFs of ?QueryService@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800C5550
 * Callers:
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x1800677E8 (-_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 *     ?TranslateAcceleratorW@CDefView@@UEAAJPEAUtagMSG@@@Z @ 0x1800C52D0 (-TranslateAcceleratorW@CDefView@@UEAAJPEAUtagMSG@@@Z.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x18038138C (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     ?QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800BB4E0 (-QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::QueryService(CDefView *this, const struct _GUID *a2, const struct _GUID *a3, void **a4)
{
  HRESULT Service; // r10d
  __int64 (__fastcall ***v9)(_QWORD, const struct _GUID *, void **); // rcx
  IUnknown *v10; // rcx
  volatile signed __int32 *v11; // rdi

  *a4 = 0LL;
  if ( *(_OWORD *)a2 == *(_OWORD *)&SID_DefView.Revision
    || *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IFolderView.Data1
    && *(_QWORD *)a2->Data4 == *(_QWORD *)IID_IFolderView.Data4
    || *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IContextMenuSite.Data1
    && *(_QWORD *)a2->Data4 == *(_QWORD *)IID_IContextMenuSite.Data4
    || *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_INewMenuClient.Data1
    && *(_QWORD *)a2->Data4 == *(_QWORD *)IID_INewMenuClient.Data4
    || *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IDropController.Data1
    && *(_QWORD *)a2->Data4 == *(_QWORD *)IID_IDropController.Data4
    || *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_69829f76_b143_4d75_af35_9eace694d683.Data1
    && *(_QWORD *)a2->Data4 == *(_QWORD *)GUID_69829f76_b143_4d75_af35_9eace694d683.Data4
    || *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_ItemTranslation.Revision
    && *(_QWORD *)a2->Data4 == *(_QWORD *)SID_ItemTranslation.SubAuthority
    || *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SiteWhereCommandsAffectView.Revision
    && *(_QWORD *)a2->Data4 == *(_QWORD *)SID_SiteWhereCommandsAffectView.SubAuthority
    || *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_831d1dff_7f57_4720_87e4_cb57d6214428.Data1
    && *(_QWORD *)a2->Data4 == *(_QWORD *)GUID_831d1dff_7f57_4720_87e4_cb57d6214428.Data4
    || *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_4929b420_4c25_4505_86f2_e2f3079d466e.Data1
    && *(_QWORD *)a2->Data4 == *(_QWORD *)GUID_4929b420_4c25_4505_86f2_e2f3079d466e.Data4
    || IsEqualGUID(a2, &GUID_d6a38596_2d8c_45ad_823a_3c84be0666aa) )
  {
    v11 = (volatile signed __int32 *)((char *)this - 200);
    Service = QISearch((void *)v11, &stru_1806C48F0, a3, a4);
    if ( Service < 0 && IsEqualGUID(a3, &IID_CDefView) )
    {
      *a4 = (void *)v11;
      _InterlockedIncrement(v11 + 129);
      return 0;
    }
  }
  else
  {
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IEnumerableView.Data1
      && *(_QWORD *)a2->Data4 == *(_QWORD *)IID_IEnumerableView.Data4 )
    {
      if ( *((_QWORD *)this + 51) )
        return (unsigned int)-2147467263;
      else
        return (unsigned int)CDefView::QueryInterface((CDefView *)((char *)this - 200), a3, a4);
    }
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IShellFolderViewCB.Data1
      && *(_QWORD *)a2->Data4 == *(_QWORD *)IID_IShellFolderViewCB.Data4 )
    {
      v9 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 88);
      if ( !v9 )
        return (unsigned int)Service;
      return (unsigned int)(**v9)(v9, a3, a4);
    }
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_ViewSettings.Revision
      && *(_QWORD *)a2->Data4 == *(_QWORD *)SID_ViewSettings.SubAuthority )
    {
      v9 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 144);
      return (unsigned int)(**v9)(v9, a3, a4);
    }
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&CLSID_ProgressDialog.Data1
      && *(_QWORD *)a2->Data4 == *(_QWORD *)CLSID_ProgressDialog.Data4 )
    {
      return (unsigned int)CoCreateInstance(&CLSID_ProgressDialog, 0LL, 1u, a3, a4);
    }
    if ( *(_QWORD *)&a2->Data1 == 0x4AD07D34C30E04C9LL && *(_QWORD *)a2->Data4 == 0x52B2C1AEFFAFDCA1LL )
    {
      v9 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 133);
      if ( !v9 )
        return (unsigned int)Service;
      return (unsigned int)(**v9)(v9, a3, a4);
    }
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_ITrackEvents.Data1
      && *(_QWORD *)a2->Data4 == *(_QWORD *)IID_ITrackEvents.Data4 )
    {
      v9 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 142);
      if ( !v9 )
        return (unsigned int)Service;
      return (unsigned int)(**v9)(v9, a3, a4);
    }
    v10 = (IUnknown *)*((_QWORD *)this + 52);
    if ( !v10 )
      return (unsigned int)IUnknown_QueryService(*((IUnknown **)this - 7), a2, a3, a4);
    Service = IUnknown_QueryService(v10, a2, a3, a4);
    if ( Service < 0 )
      return (unsigned int)IUnknown_QueryService(*((IUnknown **)this - 7), a2, a3, a4);
  }
  return (unsigned int)Service;
}
