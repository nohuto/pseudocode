/*
 * XREFs of ?GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@UEAAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetFullyQualifiedFilePath@CLockScreenApplicationManagerBase@@IEAAJPEBG0PEAUIPropertyStore@@PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     WPP_SF_Sd
 */

__int64 __fastcall CLockScreenApplicationManagerBase::GetFullyQualifiedFilePath(
        CLockScreenApplicationManagerBase *this,
        WCHAR *a2,
        unsigned __int16 *a3,
        unsigned __int16 **a4,
        enum LS_IMAGE_QUALIFIERS *a5,
        unsigned int *a6)
{
  int FullyQualifiedFilePath; // ebx
  __int64 (__fastcall *v10)(void *, __int128 *, __int64); // rbx
  CLockScreenApplicationManagerBase *v11; // rcx
  WPP_TRACE_CONTROL_BLOCK *v12; // rcx
  USHORT v13; // dx
  void **ppv; // [rsp+20h] [rbp-60h]
  void **ppva; // [rsp+20h] [rbp-60h]
  struct IPropertyStore *v17; // [rsp+40h] [rbp-40h] BYREF
  void *v18; // [rsp+48h] [rbp-38h] BYREF
  __int128 v19; // [rsp+50h] [rbp-30h] BYREF
  int v20; // [rsp+60h] [rbp-20h]
  __int128 v21; // [rsp+64h] [rbp-1Ch]
  int v22; // [rsp+74h] [rbp-Ch]

  *a4 = 0LL;
  *(_DWORD *)a5 = 0;
  *a6 = 100;
  FullyQualifiedFilePath = SHCreateItemInKnownFolder(
                             &FOLDERID_AppsFolder,
                             0x4000u,
                             a2,
                             &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                             &v18);
  if ( FullyQualifiedFilePath >= 0 )
  {
    v17 = 0LL;
    v20 = 15;
    v19 = PKEY_AppUserModel_PackageInstallPath;
    v22 = 21;
    v21 = PKEY_AppUserModel_PackageFullName;
    v10 = *(__int64 (__fastcall **)(void *, __int128 *, __int64))(*(_QWORD *)v18 + 80LL);
    CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore((__int64 *)&v17);
    ppva = (void **)&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99;
    FullyQualifiedFilePath = v10(v18, &v19, 2LL);
    if ( FullyQualifiedFilePath < 0 )
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0 )
      {
        goto LABEL_11;
      }
      v13 = 26;
    }
    else
    {
      FullyQualifiedFilePath = CLockScreenApplicationManagerBase::_GetFullyQualifiedFilePath(
                                 v11,
                                 a2,
                                 a3,
                                 v17,
                                 a4,
                                 a5,
                                 a6);
      if ( FullyQualifiedFilePath >= 0 )
      {
        goto LABEL_11;
      }
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0 )
      {
        goto LABEL_11;
      }
      v13 = 25;
    }
    LODWORD(ppva) = FullyQualifiedFilePath;
    WPP_SF_Sd(v12->Logger, v13, &WPP_c5699028781f3cbf94631b7606dd9bdc_Traceguids, a2, ppva);
LABEL_11:
    (*(void (__fastcall **)(void *))(*(_QWORD *)v18 + 16LL))(v18);
    CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore((__int64 *)&v17);
    return (unsigned int)FullyQualifiedFilePath;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 2) != 0 )
  {
    LODWORD(ppv) = FullyQualifiedFilePath;
    WPP_SF_Sd(WPP_GLOBAL_Control->Logger, 0x1Bu, &WPP_c5699028781f3cbf94631b7606dd9bdc_Traceguids, a2, ppv);
  }
  return (unsigned int)FullyQualifiedFilePath;
}
