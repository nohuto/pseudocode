/*
 * XREFs of ?QueryService@CImmersiveOpenWithUI@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

HRESULT __fastcall CImmersiveOpenWithUI::QueryService(
        CImmersiveOpenWithUI *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 (__fastcall ***v4)(char *, const struct _GUID *, void **); // r11
  __int64 v5; // rax
  __int64 (__fastcall **v6)(char *, const struct _GUID *, void **); // rax
  char *v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax

  *a4 = 0LL;
  v4 = (__int64 (__fastcall ***)(char *, const struct _GUID *, void **))*((_QWORD *)this + 32);
  if ( v4 )
  {
    v5 = *(_QWORD *)&IID_IExecuteCommandHost.Data1 - *(_QWORD *)&a2->Data1;
    if ( *(_QWORD *)&IID_IExecuteCommandHost.Data1 == *(_QWORD *)&a2->Data1 )
    {
      v5 = *(_QWORD *)IID_IExecuteCommandHost.Data4 - *(_QWORD *)a2->Data4;
    }
    if ( !v5 )
    {
      goto LABEL_5;
    }
  }
  v4 = (__int64 (__fastcall ***)(char *, const struct _GUID *, void **))*((_QWORD *)this + 33);
  if ( v4 )
  {
    v8 = *(_QWORD *)&IID_IFolderView.Data1 - *(_QWORD *)&a2->Data1;
    if ( *(_QWORD *)&IID_IFolderView.Data1 == *(_QWORD *)&a2->Data1 )
    {
      v8 = *(_QWORD *)IID_IFolderView.Data4 - *(_QWORD *)a2->Data4;
    }
    if ( !v8 )
    {
      goto LABEL_5;
    }
  }
  v4 = (__int64 (__fastcall ***)(char *, const struct _GUID *, void **))*((_QWORD *)this + 34);
  if ( v4 )
  {
    v9 = *(_QWORD *)&SID_LaunchSourceViewSizePreference.Revision - *(_QWORD *)&a2->Data1;
    if ( *(_QWORD *)&SID_LaunchSourceViewSizePreference.Revision == *(_QWORD *)&a2->Data1 )
    {
      v9 = *(_QWORD *)SID_LaunchSourceViewSizePreference.SubAuthority - *(_QWORD *)a2->Data4;
    }
    if ( !v9 )
    {
      goto LABEL_5;
    }
  }
  v4 = (__int64 (__fastcall ***)(char *, const struct _GUID *, void **))*((_QWORD *)this + 35);
  if ( v4 )
  {
    v10 = *(_QWORD *)&SID_LaunchSourceAppUserModelId.Revision - *(_QWORD *)&a2->Data1;
    if ( *(_QWORD *)&SID_LaunchSourceAppUserModelId.Revision == *(_QWORD *)&a2->Data1 )
    {
      v10 = *(_QWORD *)SID_LaunchSourceAppUserModelId.SubAuthority - *(_QWORD *)a2->Data4;
    }
    if ( !v10 )
    {
      goto LABEL_5;
    }
  }
  v4 = (__int64 (__fastcall ***)(char *, const struct _GUID *, void **))*((_QWORD *)this + 36);
  if ( v4 )
  {
    v11 = *(_QWORD *)&SID_LaunchTargetViewSizePreference.Revision - *(_QWORD *)&a2->Data1;
    if ( *(_QWORD *)&SID_LaunchTargetViewSizePreference.Revision == *(_QWORD *)&a2->Data1 )
    {
      v11 = *(_QWORD *)SID_LaunchTargetViewSizePreference.SubAuthority - *(_QWORD *)a2->Data4;
    }
    if ( !v11 )
    {
      goto LABEL_5;
    }
  }
  v4 = (__int64 (__fastcall ***)(char *, const struct _GUID *, void **))*((_QWORD *)this + 200);
  if ( v4 )
  {
    v12 = *(_QWORD *)&GUID_667708d1_a931_4a85_9999_609eaa7dd85a.Data1 - *(_QWORD *)&a2->Data1;
    if ( *(_QWORD *)&GUID_667708d1_a931_4a85_9999_609eaa7dd85a.Data1 == *(_QWORD *)&a2->Data1 )
    {
      v12 = *(_QWORD *)GUID_667708d1_a931_4a85_9999_609eaa7dd85a.Data4 - *(_QWORD *)a2->Data4;
    }
    if ( !v12 )
    {
      goto LABEL_5;
    }
  }
  v4 = (__int64 (__fastcall ***)(char *, const struct _GUID *, void **))*((_QWORD *)this + 31);
  if ( v4 )
  {
    v13 = *(_QWORD *)&GUID_bafa21d8_b071_4cd8_853e_341203e557d3.Data1 - *(_QWORD *)&a2->Data1;
    if ( *(_QWORD *)&GUID_bafa21d8_b071_4cd8_853e_341203e557d3.Data1 == *(_QWORD *)&a2->Data1 )
    {
      v13 = *(_QWORD *)GUID_bafa21d8_b071_4cd8_853e_341203e557d3.Data4 - *(_QWORD *)a2->Data4;
    }
    if ( !v13 )
    {
LABEL_5:
      v6 = *v4;
      v7 = (char *)v4;
      return (*v6)(v7, a3, a4);
    }
  }
  v14 = *(_QWORD *)&GUID_9d923edc_b7a9_4f77_9933_284e7e2b2536.Data1 - *(_QWORD *)&a2->Data1;
  if ( *(_QWORD *)&GUID_9d923edc_b7a9_4f77_9933_284e7e2b2536.Data1 == *(_QWORD *)&a2->Data1 )
  {
    v14 = *(_QWORD *)GUID_9d923edc_b7a9_4f77_9933_284e7e2b2536.Data4 - *(_QWORD *)a2->Data4;
  }
  if ( !v14 )
  {
    v7 = (char *)this - 32;
    v6 = *(__int64 (__fastcall ***)(char *, const struct _GUID *, void **))v7;
    return (*v6)(v7, a3, a4);
  }
  return IUnknown_QueryService(*((IUnknown **)this - 2), a2, a3, a4);
}
