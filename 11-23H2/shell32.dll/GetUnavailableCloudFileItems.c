/*
 * XREFs of ?GetUnavailableCloudFileItems@@YAJPEAUIShellItemArray@@PEAUIAssociationElement@@_NPEAW4ItemUnavailabilityReason@@PEAPEAU1@@Z
 * Callers:
 *     ?AreAllItemsAvailable@@YAJ_NPEAUHWND__@@PEAUIShellItemArray@@PEAUIAssociationElement@@@Z
 * Callees:
 *     ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@@Z
 *     ??$GetAsUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z
 *     ??$wnf_query_nothrow@W4SKYDRIVE_NETWORK_STATES@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAW4SKYDRIVE_NETWORK_STATES@@PEAUWNF_CHANGE_STAMP_STRUCT@0@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetCloudFileDownloadPolicy@@YA?AW4CloudFileDownloadPolicy@@PEAUIShellItem@@PEAUIAssociationElement@@@Z
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsFileSystemItem@@YA_NPEAUIShellItem@@@Z
 *     ?IShellItem_GetFileAttributes@@YAJPEAUIShellItem@@PEAK@Z
 *     ?IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z
 *     ?IShellItem_IsPartialCloudFilePlaceholder@@YA_NPEAUIShellItem@@@Z
 *     ?IShellItem_IsProviderConnected@@YA_NPEAUIShellItem@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall GetUnavailableCloudFileItems(
        struct IShellItemArray *a1,
        struct IAssociationElement *a2,
        __int64 a3,
        enum ItemUnavailabilityReason *a4,
        struct IShellItemArray **a5)
{
  struct IShellItemArray *v5; // r14
  int v6; // edi
  HRESULT v7; // eax
  unsigned int v8; // ebx
  int v9; // r15d
  int v10; // r12d
  int v11; // eax
  __int64 v12; // rcx
  unsigned int v13; // r13d
  int v14; // eax
  struct IShellItem *v15; // r14
  const WCHAR *v16; // rdx
  int v17; // eax
  unsigned int v18; // ebx
  unsigned int v19; // eax
  bool v20; // bl
  int v21; // eax
  LPVOID v22; // rcx
  __int64 v24; // rdx
  __int64 v25; // rdx
  int As; // eax
  __int64 v27; // rdx
  __int64 v28; // rdx
  int v29; // ebx
  int v30; // eax
  char v31[8]; // [rsp+60h] [rbp-A0h] BYREF
  struct IAssociationElement *v32; // [rsp+68h] [rbp-98h]
  struct IShellItemArray *v33; // [rsp+70h] [rbp-90h]
  enum ItemUnavailabilityReason *v34; // [rsp+78h] [rbp-88h]
  __int128 v35; // [rsp+80h] [rbp-80h]
  PROPERTYKEY v36; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v37[8]; // [rsp+B0h] [rbp-50h] BYREF
  void **v38; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v39; // [rsp+C0h] [rbp-40h]
  void ***v40; // [rsp+120h] [rbp+20h]
  const wchar_t *v41; // [rsp+128h] [rbp+28h] BYREF
  const unsigned __int16 *v42; // [rsp+130h] [rbp+30h] BYREF
  DWORD cSubKeys; // [rsp+138h] [rbp+38h] BYREF
  struct IShellItem *v44; // [rsp+140h] [rbp+40h] BYREF
  ULONG v45; // [rsp+148h] [rbp+48h] BYREF
  unsigned int v46; // [rsp+14Ch] [rbp+4Ch] BYREF
  LPVOID ppv; // [rsp+150h] [rbp+50h] BYREF
  HKEY phkResult; // [rsp+158h] [rbp+58h] BYREF
  __int64 v49; // [rsp+160h] [rbp+60h] BYREF
  unsigned int v50; // [rsp+168h] [rbp+68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  v34 = a4;
  v32 = a2;
  v5 = a1;
  v33 = a1;
  *(_DWORD *)a4 = 0;
  if ( a5 )
  {
    *a5 = 0LL;
  }
  v6 = 0;
  ppv = 0LL;
  if ( a5 )
  {
    v7 = CoCreateInstance(
           &GUID_cdc82860_468d_4d4e_b7e7_c298ff23ab2c,
           0LL,
           1u,
           &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
           &ppv);
    v8 = v7;
    if ( v7 < 0 )
    {
      v24 = 213LL;
      goto LABEL_71;
    }
  }
  v9 = 0;
  v10 = 0;
  v7 = ((__int64 (__fastcall *)(struct IShellItemArray *, unsigned int *, __int64))v5->lpVtbl->GetCount)(v5, &v46, a3);
  v8 = v7;
  if ( v7 < 0 )
  {
    v24 = 219LL;
    goto LABEL_71;
  }
  v11 = v46;
  v12 = 1000LL;
  if ( v46 >= 0x3E8 )
  {
    v11 = 1000;
  }
  v46 = v11;
  v13 = 0;
  if ( !v11 )
  {
LABEL_21:
    v21 = v6 | 1;
    if ( v10 <= 1 )
    {
      v21 = v6;
    }
    if ( v10 <= 0 )
    {
      goto LABEL_24;
    }
    v29 = v21 | 4;
    if ( v9 <= 0 )
    {
      v29 = v21;
    }
    if ( (v29 & 0x20) == 0 )
    {
      v31[0] = 0;
      cSubKeys = 0;
      v30 = wil::wnf_query_nothrow<enum SKYDRIVE_NETWORK_STATES>(v12, v31, &cSubKeys);
      if ( v30 >= 0 )
      {
        if ( v31[0] && (cSubKeys & 2) == 0 )
        {
          v29 |= 0x10u;
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          152LL,
          (__int64)"onecoreuap\\internal\\shell\\inc\\private\\cfutil.h",
          (const char *)(unsigned int)v30);
      }
    }
    if ( (v29 & 0x30) == 0
      || (*(_DWORD *)v34 = v29, !a5)
      || (v7 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, struct IShellItemArray **))ppv)(
                 ppv,
                 &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                 a5),
          v8 = v7,
          v7 >= 0) )
    {
LABEL_24:
      v22 = ppv;
      if ( ppv )
      {
        ppv = 0LL;
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v22 + 16LL))(v22);
      }
      return 0LL;
    }
    v24 = 311LL;
LABEL_71:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v24,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\cfutil.h",
      (const char *)(unsigned int)v7);
    goto LABEL_72;
  }
  while ( 1 )
  {
    v44 = 0LL;
    v14 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))v5->lpVtbl->GetItemAt)(
            v5,
            v13,
            &v44);
    v8 = v14;
    if ( v14 < 0 )
    {
      break;
    }
    v15 = v44;
    v45 = 7;
    v16 = lpSubKey;
    if ( !lpSubKey )
    {
      AcquireSRWLockExclusive(&stru_180827140);
      if ( !lpSubKey )
      {
        v42 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SyncRootManager";
        v41 = L"FESyncRootManager";
        *(_QWORD *)&v35 = &v41;
        *((_QWORD *)&v35 + 1) = &v42;
        v38 = &wistd::__function::__func<_lambda_0e39b4e02d07fc3330b16054b36d48cc_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::`vftable';
        v39 = v35;
        v40 = &v38;
        v17 = wil::AdaptFixedSizeToAllocatedResult<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
                (LPVOID *)&lpSubKey,
                (__int64)v37);
        v18 = v17;
        if ( v17 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            23LL,
            (__int64)"onecoreuap\\internal\\shell\\inc\\private\\StateSepUtil.h",
            (const char *)(unsigned int)v17);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            43LL,
            (__int64)"onecoreuap\\internal\\shell\\inc\\private\\StateSepUtil.h",
            (const char *)v18);
          ReleaseSRWLockExclusive(&stru_180827140);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            59LL,
            (__int64)"onecoreuap\\internal\\shell\\inc\\private\\StateSepUtil.h",
            (const char *)v18);
          goto LABEL_34;
        }
      }
      ReleaseSRWLockExclusive(&stru_180827140);
      v16 = lpSubKey;
    }
    phkResult = 0LL;
    v19 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, v16, 0, 0x20119u, &phkResult);
    if ( v19 )
    {
      v25 = 62LL;
    }
    else
    {
      cSubKeys = 0;
      v19 = RegQueryInfoKeyW(phkResult, 0LL, 0LL, 0LL, &cSubKeys, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
      if ( !v19 )
      {
        v20 = cSubKeys != 0;
        if ( phkResult )
        {
          RegCloseKey(phkResult);
        }
        if ( !v20 )
        {
          goto LABEL_19;
        }
        goto LABEL_34;
      }
      v25 = 66LL;
    }
    wil::details::in1diag3::Return_Win32(
      retaddr,
      v25,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\StateSepUtil.h",
      (const char *)v19);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>(&phkResult);
LABEL_34:
    if ( IsFileSystemItem(v15) )
    {
      v49 = 0LL;
      As = wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(
             &v49,
             v15,
             8u,
             (__int64)&PKEY_FilePlaceholderStatus,
             1u);
      if ( As < 0 )
      {
        v27 = 202LL;
LABEL_38:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v27,
          (__int64)"onecoreuap\\internal\\shell\\inc\\private\\itemutil.h",
          (const char *)(unsigned int)As);
        Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&v49);
        goto LABEL_20;
      }
      v36 = PKEY_FilePlaceholderStatus;
      As = CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32<_tagpropertykey>(&v49, (__int128 *)&v36, &v45);
      if ( As == -2147023728 )
      {
        v45 = 7;
      }
      else if ( As < 0 )
      {
        v27 = 203LL;
        goto LABEL_38;
      }
      Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&v49);
    }
LABEL_19:
    if ( (v45 & 8) != 0 )
    {
      if ( IShellItem_IsPartialCloudFilePlaceholder(v44)
        && (!v32 || (unsigned int)GetCloudFileDownloadPolicy(v44, (__int64)v32) == 2) )
      {
        v6 |= (unsigned int)IShellItem_IsFolder(v44) != 0 ? 64 : 2;
        if ( (int)IShellItem_GetFileAttributes(v44, &v50) >= 0 && (v50 & 0x180000) == 0x80000 )
        {
          v6 |= 8u;
        }
        else if ( ppv )
        {
          v14 = (*(__int64 (__fastcall **)(LPVOID, struct IShellItem *))(*(_QWORD *)ppv + 40LL))(ppv, v44);
          v8 = v14;
          if ( v14 < 0 )
          {
            v28 = 262LL;
            goto LABEL_58;
          }
        }
        if ( (v6 & 0x20) == 0 && !IShellItem_IsProviderConnected(v44) )
        {
          v6 |= 0x20u;
        }
        ++v10;
      }
      else
      {
        ++v9;
      }
    }
LABEL_20:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v44);
    if ( ++v13 >= v46 )
    {
      goto LABEL_21;
    }
    v5 = v33;
  }
  v28 = 224LL;
LABEL_58:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v28,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\cfutil.h",
    (const char *)(unsigned int)v14);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v44);
LABEL_72:
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&ppv);
  return v8;
}
