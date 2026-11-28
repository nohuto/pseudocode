/*
 * XREFs of ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z @ 0x1800B1880
 * Callers:
 *     ??0PiiSafeShellitemParsingNameProperties@@QEAA@AEBVPiiSafeShellitemParsingName@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800B0FE0 (--0PiiSafeShellitemParsingNameProperties@@QEAA@AEBVPiiSafeShellitemParsingName@@PEBU_ITEMIDLIST_.c)
 *     ??0PiiSafeShellitemParsingNameProperties@@QEAA@AEBVPiiSafeShellitemParsingName@@PEAUIShellItem@@@Z @ 0x1800B1678 (--0PiiSafeShellitemParsingNameProperties@@QEAA@AEBVPiiSafeShellitemParsingName@@PEAUIShellItem@@.c)
 * Callees:
 *     ILIsEqual @ 0x180012A20 (ILIsEqual.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18004945C (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050FD4 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180096C50 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ??$str_printf_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBGZZ @ 0x180097AAC (--$str_printf_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTa.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097C20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     SHGetIDListFromObject @ 0x1800AFA10 (SHGetIDListFromObject.c)
 *     ?IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z @ 0x1800B1EA4 (-IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z.c)
 *     ?IShellItem_IsContainerFile@@YAHPEAUIShellItem@@@Z @ 0x1800B1F14 (-IShellItem_IsContainerFile@@YAHPEAUIShellItem@@@Z.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x1800B1F80 (--$GetUInt32@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x1800B2038 (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W_ea_1800B2038.c)
 *     ?PopulateShellitemParsingNameRootType@PiiSafeShellitemParsingNameProperties@@AEAA?AW4ShellitemParsingNameRootType@@XZ @ 0x1800B2100 (-PopulateShellitemParsingNameRootType@PiiSafeShellitemParsingNameProperties@@AEAA-AW4ShellitemPa.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800B214C (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?GetRelativeToRootPath@PiiSafeShellitemParsingNameProperties@@CA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@AEBV23@KK@Z @ 0x1800B217C (-GetRelativeToRootPath@PiiSafeShellitemParsingNameProperties@@CA-AV-$unique_any_t@V-$unique_stor.c)
 *     ?GetProviderNameAndInfoFlags@SyncProviderTelemetryHelpers@@SAJPEAUIShellItem@@PEAPEAGPEAW4STORAGE_PROVIDER_INFO_FLAGS@@@Z @ 0x1800B21D4 (-GetProviderNameAndInfoFlags@SyncProviderTelemetryHelpers@@SAJPEAUIShellItem@@PEAPEAGPEAW4STORAG.c)
 *     ?IShellItem_IsPartialCloudFilePlaceholder@@YA_NPEAUIShellItem@@@Z @ 0x1800B222C (-IShellItem_IsPartialCloudFilePlaceholder@@YA_NPEAUIShellItem@@@Z.c)
 *     ?FindLocalDiskLocation@PiiSafeShellitemParsingNameProperties@@AEAA?AW4ShellitemParsingNameRootLoc@@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@AEAE@Z @ 0x1800B2FA4 (-FindLocalDiskLocation@PiiSafeShellitemParsingNameProperties@@AEAA-AW4ShellitemParsingNameRootLo.c)
 *     ?CalculatePathDepth@PiiSafeShellitemParsingNameProperties@@AEAAEPEBG_N@Z @ 0x1800B3428 (-CalculatePathDepth@PiiSafeShellitemParsingNameProperties@@AEAAEPEBG_N@Z.c)
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800BD1E0 (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBD50 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1E70 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??B?$com_ptr_t@UIStorageProviderIdentityInfo@@Uerr_exception_policy@wil@@@wil@@QEBA_NXZ @ 0x1800FDEFC (--B-$com_ptr_t@UIStorageProviderIdentityInfo@@Uerr_exception_policy@wil@@@wil@@QEBA_NXZ.c)
 *     GetGalleryPidl_NoThrow @ 0x18010DE18 (GetGalleryPidl_NoThrow.c)
 *     GetHomePidl_NoThrow @ 0x18010DE88 (GetHomePidl_NoThrow.c)
 *     details::safemake_cotaskmem_string_nothrow @ 0x18010E7B4 (details--safemake_cotaskmem_string_nothrow.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$unique_ptr@GU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ @ 0x1801A0500 (--1-$unique_ptr@GU-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ.c)
 *     ?LastInstanceOfChar@PiiSafeShellitemParsingNameProperties@@CAPEBGPEBGG@Z @ 0x1801A54B6 (-LastInstanceOfChar@PiiSafeShellitemParsingNameProperties@@CAPEBGPEBGG@Z.c)
 *     ??$out_param@V?$unique_ptr@U_DEVICE_HARDWARE_REQUIREMENT@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@wil@@YA?AU?$out_param_t@V?$unique_ptr@U_DEVICE_HARDWARE_REQUIREMENT@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@0@AEAV?$unique_ptr@U_DEVICE_HARDWARE_REQUIREMENT@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@Z @ 0x180271740 (--$out_param@V-$unique_ptr@U_DEVICE_HARDWARE_REQUIREMENT@@U-$function_deleter@P6AXPEAX@Z$1-CoTas.c)
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x1802721FC (--1-$out_param_t@V-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@Y.c)
 *     ??$GetBoolean@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEA_N@Z @ 0x1802BA508 (--$GetBoolean@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropert.c)
 *     ?GetKeywords@PiiSafeShellitemParsingNameProperties@@AEAA_KAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x1802BC05C (-GetKeywords@PiiSafeShellitemParsingNameProperties@@AEAA_KAEBV-$unique_any_t@V-$unique_storage@U.c)
 *     ?GetReasonMarkerType@PiiSafeShellitemParsingNameProperties@@CANQEBG@Z @ 0x1802BC1F8 (-GetReasonMarkerType@PiiSafeShellitemParsingNameProperties@@CANQEBG@Z.c)
 *     ?IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z @ 0x1802BCCEC (-IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z.c)
 *     ?TryGetStringPropertyFromShellItem@PiiSafeShellitemParsingNameProperties@@CA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEAUIShellItem@@AEBU_tagpropertykey@@@Z @ 0x1802BE5C8 (-TryGetStringPropertyFromShellItem@PiiSafeShellitemParsingNameProperties@@CA-AV-$unique_any_t@V-.c)
 */

// Hidden C++ exception states: #wind=11
void __fastcall PiiSafeShellitemParsingNameProperties::PopulateBasicFields(
        PiiSafeShellitemParsingNameProperties *this,
        struct IShellItem *a2)
{
  __int64 v4; // rdi
  const unsigned __int16 **v5; // rbx
  unsigned __int8 v6; // al
  int v7; // eax
  char v8; // al
  int v9; // eax
  __int64 v10; // rax
  HRESULT v11; // eax
  const ITEMIDLIST *HomePidl_NoThrow; // rbx
  const ITEMIDLIST *GalleryPidl_NoThrow; // r14
  unsigned __int16 *v14; // rcx
  __int64 v15; // r15
  char v16; // r12
  unsigned __int8 LocalDiskLocation; // r13
  unsigned __int8 v18; // al
  const char *v19; // r9
  char v20; // r12
  size_t v21; // rdx
  __int64 RelativeToRootPath; // rax
  __int64 v23; // rcx
  __int64 v24; // rax
  const unsigned __int16 *InstanceOfChar; // rax
  __int64 v26; // rax
  __int64 v27; // rax
  const unsigned __int16 *v28; // rax
  __int64 v29; // rcx
  __int64 v30; // r8
  const char *v31; // r9
  _WORD *v32; // rbx
  __int64 v33; // r8
  char v34; // bl
  double ReasonMarkerType; // xmm0_8
  __int64 v36; // r8
  int v37; // [rsp+20h] [rbp-49h] BYREF
  _WORD *v38; // [rsp+28h] [rbp-41h] BYREF
  LPCITEMIDLIST pidl2; // [rsp+30h] [rbp-39h] BYREF
  unsigned int v40; // [rsp+38h] [rbp-31h] BYREF
  void *v41[2]; // [rsp+40h] [rbp-29h] BYREF
  GUID fmtid; // [rsp+50h] [rbp-19h] BYREF
  __int64 v43; // [rsp+60h] [rbp-9h]
  PWSTR pszPath; // [rsp+70h] [rbp+7h] BYREF
  __int64 v45; // [rsp+78h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v4 = 0LL;
  if ( !*((_BYTE *)this + 116) )
  {
    v5 = (const unsigned __int16 **)((char *)this + 88);
    if ( (unsigned __int8)wil::com_ptr_t<IStorageProviderIdentityInfo,wil::err_exception_policy>::operator bool((char *)this + 88) )
    {
      if ( **v5 )
      {
        if ( (unsigned int)(*((_DWORD *)this + 28) - 100) <= 1 )
          v6 = -56;
        else
          v6 = PiiSafeShellitemParsingNameProperties::PopulateShellitemParsingNameRootType(this);
        *(_QWORD *)this |= (unsigned __int64)v6 << 52;
        v40 = 0;
        v7 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, unsigned int *))a2->lpVtbl->GetAttributes)(
               a2,
               2126589960LL,
               &v40);
        if ( v7 >= 0 )
        {
          if ( !(unsigned int)IShellItem_IsFolder(a2) || (BYTE1(v37) = 0, (unsigned int)IShellItem_IsContainerFile(a2)) )
            BYTE1(v37) = 1;
          v45 = 0LL;
          if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(&v45, a2, 8LL) >= 0 )
          {
            LODWORD(pidl2) = 0;
            fmtid = PKEY_Home_GraphFileType.fmtid;
            LODWORD(v43) = PKEY_Home_GraphFileType.pid;
            if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(&v45, &fmtid, &pidl2) < 0
              || (v8 = 1, (unsigned int)((_DWORD)pidl2 - 1) > 1) )
            {
              v8 = 0;
            }
            *((_BYTE *)this + 81) = v8;
          }
          v9 = *((_DWORD *)this + 28);
          if ( v9 == 10 || v9 == 102 )
          {
            v14 = (unsigned __int16 *)*v5;
            v15 = -1LL;
            do
              ++v15;
            while ( v14[v15] );
            v16 = 0;
            LOBYTE(v37) = 0;
            if ( v9 == 102 )
            {
              LocalDiskLocation = 119;
            }
            else
            {
              LocalDiskLocation = PiiSafeShellitemParsingNameProperties::FindLocalDiskLocation(v14, v5, &v37);
              v16 = v37;
            }
            v18 = PiiSafeShellitemParsingNameProperties::CalculatePathDepth(
                    (PiiSafeShellitemParsingNameProperties *)v14,
                    *v5,
                    SBYTE1(v37));
            *((_QWORD *)this + 1) |= (unsigned __int64)v40 << 32;
            LODWORD(pidl2) = (unsigned __int8)(v18 - v16);
            *(_QWORD *)this |= v18 | ((unsigned __int64)LocalDiskLocation << 40) | (unsigned int)((_DWORD)pidl2 << 8);
            wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
              &pszPath,
              (char *)*v5,
              0xFFFFFFFFFFFFFFFFuLL,
              v19);
            v20 = BYTE1(v37);
            if ( BYTE1(v37) )
            {
              v21 = -1LL;
              do
                ++v21;
              while ( pszPath[v21] );
              PathCchRemoveFileSpec(pszPath, v21);
            }
            RelativeToRootPath = PiiSafeShellitemParsingNameProperties::GetRelativeToRootPath(
                                   v41,
                                   &pszPath,
                                   (unsigned int)v15,
                                   (unsigned int)pidl2);
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
              (char *)this + 96,
              RelativeToRootPath);
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(v41);
            if ( (unsigned __int8)wil::com_ptr_t<IStorageProviderIdentityInfo,wil::err_exception_policy>::operator bool((char *)this + 96) )
            {
              v23 = *((_QWORD *)this + 12);
              v24 = -1LL;
              do
                ++v24;
              while ( *(_WORD *)(v23 + 2 * v24) );
              *(_QWORD *)this |= (unsigned __int16)v24 << 16;
              *((_QWORD *)this + 9) |= PiiSafeShellitemParsingNameProperties::GetKeywords(v23, (char *)this + 96) << 32;
            }
            if ( v20 )
            {
              InstanceOfChar = PiiSafeShellitemParsingNameProperties::LastInstanceOfChar(*v5, 0x5Cu);
              v26 = details::safemake_cotaskmem_string_nothrow(&v38, InstanceOfChar);
              wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
                (char *)this + 104,
                v26);
              wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v38);
              if ( (unsigned __int8)wil::com_ptr_t<IStorageProviderIdentityInfo,wil::err_exception_policy>::operator bool((char *)this + 104) )
              {
                v27 = -1LL;
                do
                  ++v27;
                while ( *(_WORD *)(*((_QWORD *)this + 13) + 2 * v27) );
                *((_QWORD *)this + 1) |= (unsigned __int16)v27;
                v28 = PiiSafeShellitemParsingNameProperties::LastInstanceOfChar(*v5, 0x2Eu);
                if ( v28 )
                {
                  fmtid = (GUID)0LL;
                  v43 = 0LL;
                  v30 = -1LL;
                  do
                    ++v30;
                  while ( v28[v30] );
                  if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                              (__int64)&fmtid,
                              (__int64)L"%lu:%.4s",
                              v30,
                              v28) >= 0 )
                  {
                    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
                      &v38,
                      *(char **)&fmtid.Data1,
                      0xFFFFFFFFFFFFFFFFuLL,
                      v31);
                    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
                      (char *)this + 16,
                      &v38);
                    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v38);
                  }
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&fmtid);
                }
                *((_QWORD *)this + 9) |= PiiSafeShellitemParsingNameProperties::GetKeywords(v29, (char *)this + 104);
              }
              else
              {
                PiiSafeShellitemParsingNameProperties::TryGetStringPropertyFromShellItem(&v38, a2, &PKEY_FileExtension);
                if ( (unsigned __int8)wil::com_ptr_t<IStorageProviderIdentityInfo,wil::err_exception_policy>::operator bool(&v38) )
                {
                  v32 = v38;
                  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pidl2);
                  v33 = -1LL;
                  do
                    ++v33;
                  while ( v32[v33 + 1] );
                  if ( (int)wil::str_printf_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
                              (size_t *)&pidl2,
                              L"%lu:%.4s",
                              v33,
                              v32 + 1) >= 0 )
                    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
                      (char *)this + 16,
                      &pidl2);
                  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&pidl2);
                }
                wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v38);
              }
              v34 = 0;
              LOBYTE(v37) = 0;
              v38 = 0LL;
              if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(&v38, a2, 8LL) >= 0 )
              {
                fmtid = PKEY_Home_Recommended.fmtid;
                LODWORD(v43) = PKEY_Home_Recommended.pid;
                CPropertyStoreHelperBase<IPropertyStore>::GetBoolean<_tagpropertykey>(&v38, &fmtid, &v37);
                v34 = v37;
              }
              Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&v38);
              if ( v34 )
              {
                PiiSafeShellitemParsingNameProperties::TryGetStringPropertyFromShellItem(
                  &pidl2,
                  a2,
                  &PKEY_MsGraph_RecommendationReason);
                if ( (unsigned __int8)wil::com_ptr_t<IStorageProviderIdentityInfo,wil::err_exception_policy>::operator bool(&pidl2) )
                {
                  ReasonMarkerType = PiiSafeShellitemParsingNameProperties::GetReasonMarkerType(&pidl2->mkid.cb);
                  if ( ReasonMarkerType > -1.0 )
                    *((_DWORD *)this + 21) = (int)ReasonMarkerType;
                }
                PiiSafeShellitemParsingNameProperties::TryGetStringPropertyFromShellItem(&v38, a2, &PKEY_Home_DriveType);
                if ( (unsigned __int8)wil::com_ptr_t<IStorageProviderIdentityInfo,wil::err_exception_policy>::operator bool(&v38) )
                  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
                    (char *)this + 24,
                    &v38);
                wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v38);
                wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&pidl2);
              }
              PiiSafeShellitemParsingNameProperties::TryGetStringPropertyFromShellItem(
                v41,
                a2,
                &PKEY_MsGraph_GraphFileType);
              if ( (unsigned __int8)wil::com_ptr_t<IStorageProviderIdentityInfo,wil::err_exception_policy>::operator bool(v41) )
              {
                wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v38);
                v36 = -1LL;
                do
                  ++v36;
                while ( *((_WORD *)v41[0] + v36) );
                if ( (int)wil::str_printf_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
                            (size_t *)&v38,
                            L"%lu:%.50s",
                            v36,
                            v41[0]) >= 0 )
                  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
                    (char *)this + 32,
                    &v38);
                wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v38);
              }
              wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(v41);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((char *)this + 40);
            *((_QWORD *)this + 6) = -1LL;
            *((_QWORD *)this + 7) = -1LL;
            SyncProviderTelemetryHelpers::GetProviderNameAndInfoFlags(
              a2,
              (unsigned __int16 **)this + 5,
              (PiiSafeShellitemParsingNameProperties *)((char *)this + 64));
            if ( IShellItem_IsPartialCloudFilePlaceholder(a2) && IsFolderNotStreamItem(a2) )
              LOBYTE(v4) = 1;
            *((_BYTE *)this + 80) = v4;
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&pszPath);
          }
          else if ( v9 == 11 )
          {
            pidl2 = 0LL;
            v10 = wil::out_param<wistd::unique_ptr<_DEVICE_HARDWARE_REQUIREMENT,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(
                    &fmtid,
                    &pidl2);
            v11 = SHGetIDListFromObject((IUnknown *)a2, (LPITEMIDLIST *)(v10 + 8));
            if ( v11 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x32C,
                (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\piiSafeShellitemParsingName.h",
                (const char *)(unsigned int)v11,
                v37);
            wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(&fmtid);
            HomePidl_NoThrow = (const ITEMIDLIST *)GetHomePidl_NoThrow();
            GalleryPidl_NoThrow = (const ITEMIDLIST *)GetGalleryPidl_NoThrow();
            if ( HomePidl_NoThrow && ILIsEqual(HomePidl_NoThrow, pidl2) )
            {
              v4 = 120LL;
            }
            else if ( GalleryPidl_NoThrow )
            {
              if ( ILIsEqual(GalleryPidl_NoThrow, pidl2) )
                v4 = 121LL;
            }
            *(_QWORD *)this |= v4 << 40;
            wistd::unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(&pidl2);
          }
          *((_BYTE *)this + 116) = 1;
          Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&v45);
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x2A4,
            (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\piiSafeShellitemParsingName.h",
            (const char *)(unsigned int)v7,
            v37);
        }
      }
    }
  }
}
