/*
 * XREFs of ?QueryService@CDefFolderMenu@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800C7B20
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CDefFolderMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180096710 (-QueryInterface@CDefFolderMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsContextMenuPresenterAvailable@FileExplorerContextMenu@@YA_NPEAUIUnknown@@@Z @ 0x18010D878 (-IsContextMenuPresenterAvailable@FileExplorerContextMenu@@YA_NPEAUIUnknown@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_53343352@@@details@wil@@QEAA_NXZ @ 0x18010DF50 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_53343352@@@details@wil@@QEAA_NXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefFolderMenu::QueryService(
        CDefFolderMenu *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned int Service; // esi
  __int64 (__fastcall ***v9)(_QWORD, const struct _GUID *, void **); // rcx
  CDefFolderMenu *v11; // rcx
  struct IUnknown *v12; // rdx
  bool v13; // zf

  *a4 = 0LL;
  Service = -2147467263;
  if ( *(_OWORD *)a2 == *(_OWORD *)&SID_CtxQueryAssociations.Revision )
  {
    v9 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 28);
    if ( v9 )
      return (unsigned int)(**v9)(v9, a3, a4);
    return Service;
  }
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_VerbStateTaskCB.Revision
    && *(_QWORD *)a2->Data4 == *(_QWORD *)SID_VerbStateTaskCB.SubAuthority )
  {
    v11 = (CDefFolderMenu *)((char *)this - 24);
    return (unsigned int)CDefFolderMenu::QueryInterface(v11, a3, a4);
  }
  if ( *(_QWORD *)&a2->Data1 != *(_QWORD *)&SID_CommandsPropertyBag.Revision
    || *(_QWORD *)a2->Data4 != *(_QWORD *)SID_CommandsPropertyBag.SubAuthority )
  {
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IOpenWithTypeOverride.Data1
      && *(_QWORD *)a2->Data4 == *(_QWORD *)IID_IOpenWithTypeOverride.Data4 )
    {
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_53343352>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_53343352>::GetImpl'::`2'::impl) )
      {
        if ( *((_BYTE *)this + 172) )
          return Service;
        v13 = !FileExplorerContextMenu::IsContextMenuPresenterAvailable(*((IUnknown **)this - 2), v12);
      }
      else
      {
        v13 = *((_BYTE *)this + 172) == 0;
      }
    }
    else
    {
      Service = IUnknown_QueryService(*((IUnknown **)this - 2), a2, a3, a4);
      if ( (Service & 0x80000000) == 0
        || *(_QWORD *)&a2->Data1 != *(_QWORD *)&GUID_76876e96_d981_4546_94f8_15d00ab4ce3c.Data1 )
      {
        return Service;
      }
      v13 = *(_QWORD *)a2->Data4 == *(_QWORD *)GUID_76876e96_d981_4546_94f8_15d00ab4ce3c.Data4;
    }
    if ( !v13 )
      return Service;
    v11 = (CDefFolderMenu *)((char *)this - 24);
    return (unsigned int)CDefFolderMenu::QueryInterface(v11, a3, a4);
  }
  if ( *((_QWORD *)this + 167)
    || (Service = PSCreateMemoryPropertyStore(&GUID_55272a00_42cb_11ce_8135_00aa004bb851, (void **)this + 167),
        (Service & 0x80000000) == 0) )
  {
    v9 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 167);
    return (unsigned int)(**v9)(v9, a3, a4);
  }
  return Service;
}
