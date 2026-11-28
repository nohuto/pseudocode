/*
 * XREFs of ?_GetMFURank@CExtensionListItem@@AEAAJPEAN@Z @ 0x1801EDEA8
 * Callers:
 *     ?RefreshUsageData@CExtensionListItem@@UEAAJXZ @ 0x1801EC080 (-RefreshUsageData@CExtensionListItem@@UEAAJXZ.c)
 *     ?_EnsurePropertyStore@CExtensionListItem@@AEAAJXZ @ 0x1801ED578 (-_EnsurePropertyStore@CExtensionListItem@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?UAQueryEntry@@YAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x1801ECD6C (-UAQueryEntry@@YAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CExtensionListItem::_GetMFURank(CExtensionListItem *this, double *a2)
{
  __int64 v3; // rcx
  int v5; // ebx
  PCWSTR StringRawBuffer; // r10
  const struct UserAssistImpl::CONTRACT_UAIID near *const *v7; // rax
  void **v8; // rcx
  int v9; // r9d
  int v10; // edx
  struct _GUID *v11; // rax
  __int64 v12; // rcx
  const unsigned __int16 *v13; // rax
  HSTRING v15; // [rsp+20h] [rbp-50h] BYREF
  HSTRING string; // [rsp+28h] [rbp-48h] BYREF
  struct _GUID v17; // [rsp+30h] [rbp-40h] BYREF
  int v18; // [rsp+40h] [rbp-30h] BYREF
  __int128 v19; // [rsp+44h] [rbp-2Ch]
  __int128 v20; // [rsp+54h] [rbp-1Ch]

  *a2 = 0.0;
  v3 = *((_QWORD *)this + 4);
  string = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v3 + 56LL))(v3, &string);
  if ( v5 >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    v7 = &UserAssistImpl::c_rgContractUAIID;
    v17 = GUID_NULL;
    while ( 1 )
    {
      v8 = (void **)*v7;
      do
      {
        v9 = *(unsigned __int16 *)((char *)v8 + (char *)StringRawBuffer - (char *)*v7);
        v10 = *(unsigned __int16 *)v8 - v9;
        if ( v10 )
          break;
        v8 = (void **)((char *)v8 + 2);
      }
      while ( v9 );
      if ( !v10 )
        break;
      v7 += 2;
      if ( v7 == (const struct UserAssistImpl::CONTRACT_UAIID near *const *)&SystemSettings::NotificationsDataModel::g_TraySettingsSingleton )
        goto LABEL_14;
    }
    v11 = (struct _GUID *)*((_QWORD *)v7 + 1);
    v12 = *((_QWORD *)this + 4);
    v15 = 0LL;
    v17 = *v11;
    v5 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v12 + 72LL))(v12, &v15);
    if ( v5 >= 0 )
    {
      v19 = 0LL;
      LODWORD(v19) = 16;
      v18 = 36;
      v20 = 0LL;
      v13 = (const unsigned __int16 *)WindowsGetStringRawBuffer(v15, 0LL);
      if ( (int)UAQueryEntry(&v17, v13, (struct tagUEMINFO *)&v18) >= 0 )
        *a2 = *((float *)&v19 + 1);
    }
    if ( v15 )
      WindowsDeleteString(v15);
  }
LABEL_14:
  if ( string )
    WindowsDeleteString(string);
  return (unsigned int)v5;
}
