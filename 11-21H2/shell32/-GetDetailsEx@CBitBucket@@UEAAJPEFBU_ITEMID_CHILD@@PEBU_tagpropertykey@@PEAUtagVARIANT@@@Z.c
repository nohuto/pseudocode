/*
 * XREFs of ?GetDetailsEx@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x18038C170
 * Callers:
 *     ?GetValue@CBitBucketPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18038CD30 (-GetValue@CBitBucketPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x1800D8864 (-DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z.c)
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x1800F9650 (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_RecycleBin_Leak@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180169CA2 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_RecycleBin_Leak@@@details@wil@@QEAAX_NW4R.c)
 *     ?UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z @ 0x18025B1C8 (-UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z.c)
 *     ?ValidateItem@CBitBucket@@CAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV?$unique_struct@UtagDELETEDITEM@@P6AXPEAU1@@Z$1?UnInitDeletedItem@@YAX0@Z$$T$0A@@wil@@@Z @ 0x18038D950 (-ValidateItem@CBitBucket@@CAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV-$unique_struct@UtagDELETEDITEM@@.c)
 *     ?_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18038EE88 (-_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetDeletedFileTime@CBitBucket@@AEAAXPEFBU_ITEMIDLIST_RELATIVE@@PEAU_FILETIME@@@Z @ 0x18038F22C (-_GetDeletedFileTime@CBitBucket@@AEAAXPEFBU_ITEMIDLIST_RELATIVE@@PEAU_FILETIME@@@Z.c)
 *     ?_GetDeletedSize@CBitBucket@@AEAA_KPEFBU_ITEMID_CHILD@@@Z @ 0x18038F32C (-_GetDeletedSize@CBitBucket@@AEAA_KPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_OriginalDirectory@CBitBucket@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x18038FAFC (-_OriginalDirectory@CBitBucket@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z.c)
 *     ?_OriginalPath@CBitBucket@@CAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x18038FB94 (-_OriginalPath@CBitBucket@@CAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=28
__int64 __fastcall CBitBucket::GetDetailsEx(
        unsigned __int64 this,
        const struct _ITEMID_CHILD *a2,
        const struct _tagpropertykey *a3,
        struct tagVARIANT *a4)
{
  CBitBucket *v8; // rcx
  HRESULT inited; // ebx
  LPVOID *v10; // r15
  DWORD pid; // eax
  __int64 v12; // rax
  __int64 v13; // rax
  LONGLONG DeletedSize; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  const unsigned __int16 *FileNameW; // rax
  LPVOID *v18; // rdi
  struct tagDELETEDITEM *v20; // [rsp+38h] [rbp-28h] BYREF
  char v21; // [rsp+40h] [rbp-20h]
  FILETIME pft; // [rsp+48h] [rbp-18h] BYREF
  struct tagDELETEDITEM *v23; // [rsp+50h] [rbp-10h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_RecycleBin_Leak>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_RecycleBin_Leak>::GetImpl'::`2'::impl,
    1u);
  v23 = 0LL;
  v20 = 0LL;
  v21 = 1;
  inited = CBitBucket::ValidateItem(a2, &v20);
  if ( v21 )
  {
    v10 = (LPVOID *)v23;
    v23 = v20;
    if ( v10 )
    {
      UnInitDeletedItem(v10);
      operator delete(v10);
    }
  }
  if ( inited >= 0 )
  {
    pid = a3->pid;
    if ( pid == 2 )
    {
      v8 = (CBitBucket *)(*(_QWORD *)&a3->fmtid.Data1 - PKEY_Recycle_DeletedFrom);
      if ( *(_QWORD *)&a3->fmtid.Data1 == PKEY_Recycle_DeletedFrom )
        v8 = (CBitBucket *)(*(_QWORD *)a3->fmtid.Data4 - 0x7108C34FC0007EA2LL);
      if ( !v8 )
      {
        pft = 0LL;
        inited = CBitBucket::_OriginalDirectory(0LL, a2, (unsigned __int16 **)&pft);
        if ( inited >= 0 )
          inited = InitVariantFromString(*(const unsigned __int16 **)&pft, a4);
LABEL_40:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&pft);
        goto LABEL_43;
      }
    }
    if ( pid == 3 )
    {
      v8 = (CBitBucket *)(*(_QWORD *)&a3->fmtid.Data1 - PKEY_Recycle_DateDeleted);
      if ( *(_QWORD *)&a3->fmtid.Data1 == PKEY_Recycle_DateDeleted )
        v8 = (CBitBucket *)(*(_QWORD *)a3->fmtid.Data4 - 0x7108C34FC0007EA2LL);
      if ( !v8 )
      {
        CBitBucket::_GetDeletedFileTime(0LL, a2, &pft);
        inited = InitVariantFromFileTime(&pft, a4);
        goto LABEL_43;
      }
    }
    switch ( pid )
    {
      case 2u:
        v12 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_ItemFolderNameDisplay.fmtid.Data1;
        if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_ItemFolderNameDisplay.fmtid.Data1 )
          v12 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_ItemFolderNameDisplay.fmtid.Data4;
        if ( !v12 )
        {
          *(_OWORD *)&a4->vt = 0LL;
          a4->pRecInfo = 0LL;
          inited = -2147467259;
          goto LABEL_43;
        }
        break;
      case 0xCu:
        v13 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_Size.fmtid.Data1;
        if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_Size.fmtid.Data1 )
          v13 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_Size.fmtid.Data4;
        if ( !v13 )
        {
          DeletedSize = CBitBucket::_GetDeletedSize(v8, a2);
          a4->vt = 21;
          a4->llVal = DeletedSize;
          inited = 0;
          goto LABEL_43;
        }
        break;
      case 0xAu:
        v15 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_ItemNameDisplay.fmtid.Data1;
        if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_ItemNameDisplay.fmtid.Data1 )
          v15 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_ItemNameDisplay.fmtid.Data4;
        if ( !v15 )
        {
          pft = 0LL;
          inited = DisplayNameOfAsString(
                     (IShellFolder *)(this & -(__int64)(this != 8)),
                     a2,
                     1u,
                     (unsigned __int16 **)&pft);
          if ( inited >= 0 )
            inited = InitVariantFromString(*(const unsigned __int16 **)&pft, a4);
          goto LABEL_40;
        }
        break;
      case 0x64u:
        v16 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_FileName.fmtid.Data1;
        if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_FileName.fmtid.Data1 )
          v16 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_FileName.fmtid.Data4;
        if ( !v16 )
        {
          pft = 0LL;
          inited = CBitBucket::_OriginalPath(a2, (unsigned __int16 **)&pft);
          if ( inited >= 0 )
          {
            FileNameW = PathFindFileNameW(*(LPCWSTR *)&pft);
            inited = InitVariantFromString(FileNameW, a4);
          }
          goto LABEL_40;
        }
        break;
    }
    inited = CBitBucket::_FolderFromIDList(
               (CBitBucket *)(this - 8),
               a2,
               &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
               (void **)&pft);
    if ( inited >= 0 )
    {
      inited = (*(__int64 (__fastcall **)(FILETIME, const struct _ITEMID_CHILD *, const struct _tagpropertykey *, struct tagVARIANT *))(**(_QWORD **)&pft + 136LL))(
                 pft,
                 a2,
                 a3,
                 a4);
      (*(void (__fastcall **)(FILETIME))(**(_QWORD **)&pft + 16LL))(pft);
    }
  }
LABEL_43:
  v18 = (LPVOID *)v23;
  v23 = 0LL;
  if ( v18 )
  {
    UnInitDeletedItem(v18);
    operator delete(v18);
  }
  return (unsigned int)inited;
}
