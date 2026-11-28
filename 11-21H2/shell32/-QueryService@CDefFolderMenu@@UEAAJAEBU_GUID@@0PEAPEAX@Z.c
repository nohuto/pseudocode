/*
 * XREFs of ?QueryService@CDefFolderMenu@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800A0340
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefFolderMenu::QueryService(
        CDefFolderMenu *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  void **v5; // rdi
  const struct _GUID *v6; // rbp
  HRESULT Service; // edx
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  char *v15; // rcx
  __int64 (__fastcall ***v17)(_QWORD, const struct _GUID *, void **); // rcx

  *a4 = 0LL;
  v5 = a4;
  v6 = a3;
  Service = -2147467263;
  v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_CtxQueryAssociations.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_CtxQueryAssociations.Revision )
    v9 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_CtxQueryAssociations.SubAuthority;
  if ( !v9 )
  {
    v17 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 28);
    if ( !v17 )
      return (unsigned int)Service;
    return (unsigned int)(**v17)(v17, v6, v5);
  }
  v10 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_VerbStateTaskCB.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_VerbStateTaskCB.Revision )
    v10 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_VerbStateTaskCB.SubAuthority;
  if ( !v10 )
  {
LABEL_19:
    v15 = (char *)this - 24;
    return (unsigned int)QISearch(v15, &`CDefFolderMenu::QueryInterface'::`2'::qit, a3, a4);
  }
  v11 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_CommandsPropertyBag.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_CommandsPropertyBag.Revision )
    v11 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_CommandsPropertyBag.SubAuthority;
  if ( !v11 )
  {
    if ( !*((_QWORD *)this + 167) )
    {
      Service = PSCreateMemoryPropertyStore(&GUID_55272a00_42cb_11ce_8135_00aa004bb851, (void **)this + 167);
      if ( Service < 0 )
        return (unsigned int)Service;
    }
    v17 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 167);
    return (unsigned int)(**v17)(v17, v6, v5);
  }
  v12 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IOpenWithTypeOverride.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IOpenWithTypeOverride.Data1 )
    v12 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IOpenWithTypeOverride.Data4;
  if ( !v12 )
  {
    if ( *((_BYTE *)this + 172) )
      return (unsigned int)Service;
    goto LABEL_19;
  }
  Service = IUnknown_QueryService(*((IUnknown **)this - 2), a2, a3, a4);
  if ( Service < 0 )
  {
    v13 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_76876e96_d981_4546_94f8_15d00ab4ce3c.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_76876e96_d981_4546_94f8_15d00ab4ce3c.Data1 )
      v13 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_76876e96_d981_4546_94f8_15d00ab4ce3c.Data4;
    if ( !v13 )
    {
      v15 = (char *)this - 24;
      a4 = v5;
      a3 = v6;
      return (unsigned int)QISearch(v15, &`CDefFolderMenu::QueryInterface'::`2'::qit, a3, a4);
    }
  }
  return (unsigned int)Service;
}
