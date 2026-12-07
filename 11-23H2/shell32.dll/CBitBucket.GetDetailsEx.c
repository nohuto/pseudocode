/*
 * XREFs of ?GetDetailsEx@CBitBucket@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z
 * Callers:
 *     ?GetValue@CBitBucketPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 * Callees:
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z
 *     ?_GetDeletedFileTime@CBitBucket@@AEAAXPEFBU_ITEMIDLIST_RELATIVE@@PEAU_FILETIME@@@Z
 *     ?_GetDeletedSize@CBitBucket@@AEAA_KPEFBU_ITEMID_CHILD@@@Z
 *     ?_OriginalDirectory@CBitBucket@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z
 *     ?_OriginalPath@CBitBucket@@CAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z
 *     ?PathFindFileNameW@@YAPEAGPEAG@Z
 *     ?UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z
 *     ?ValidateItem@CBitBucket@@CAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV?$unique_struct@UtagDELETEDITEM@@P6AXPEAU1@@Z$1?UnInitDeletedItem@@YAX0@Z$$T$0A@@wil@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CBitBucket::GetDetailsEx(
        unsigned __int64 this,
        ITEMIDLIST *a2,
        struct _tagpropertykey *a3,
        struct tagVARIANT *a4)
{
  int inited; // ebx
  LPVOID *v9; // r15
  DWORD pid; // r8d
  void **v11; // rax
  CBitBucket *v12; // rcx
  CBitBucket *v13; // rcx
  CBitBucket *v14; // rcx
  LONGLONG DeletedSize; // rax
  void **v16; // rax
  void **v17; // rax
  const unsigned __int16 *FileNameW; // rax
  LPVOID *v19; // rdi
  struct tagDELETEDITEM *v21; // [rsp+38h] [rbp-28h] BYREF
  char v22; // [rsp+40h] [rbp-20h]
  FILETIME pft; // [rsp+48h] [rbp-18h] BYREF
  struct tagDELETEDITEM *v24; // [rsp+50h] [rbp-10h]

  v24 = 0LL;
  v21 = 0LL;
  v22 = 1;
  inited = CBitBucket::ValidateItem(&a2->mkid.cb, &v21);
  if ( v22 )
  {
    v9 = (LPVOID *)v24;
    v24 = v21;
    if ( v9 )
    {
      UnInitDeletedItem(v9);
      operator delete(v9);
    }
  }
  if ( inited >= 0 )
  {
    pid = a3->pid;
    if ( pid == 2 && IsEqualGUID(a3, PKEY_Recycle_DeletedFrom) )
    {
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pft);
      v11 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator&((void **)&pft);
      inited = CBitBucket::_OriginalDirectory(v12, (const struct _ITEMID_CHILD *)a2, (unsigned __int16 **)v11);
      if ( inited >= 0 )
      {
        inited = InitVariantFromString(*(const unsigned __int16 **)&pft, a4);
      }
LABEL_28:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&pft);
      goto LABEL_31;
    }
    if ( pid == 3 && IsEqualGUID(a3, PKEY_Recycle_DateDeleted) )
    {
      CBitBucket::_GetDeletedFileTime(v13, (const struct _ITEMIDLIST_RELATIVE *)a2, &pft);
      inited = InitVariantFromFileTime(&pft, a4);
      goto LABEL_31;
    }
    switch ( pid )
    {
      case 2u:
        if ( IsEqualGUID(a3, &PKEY_ItemFolderNameDisplay) )
        {
          *(_OWORD *)&a4->vt = 0LL;
          a4->pRecInfo = 0LL;
          inited = -2147467259;
          goto LABEL_31;
        }
        break;
      case 0xCu:
        if ( IsEqualGUID(a3, &PKEY_Size) )
        {
          DeletedSize = CBitBucket::_GetDeletedSize(v14, (const struct _ITEMID_CHILD *)a2);
          a4->vt = 21;
          a4->llVal = DeletedSize;
          inited = 0;
          goto LABEL_31;
        }
        break;
      case 0xAu:
        if ( IsEqualGUID(a3, &PKEY_ItemNameDisplay) )
        {
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pft);
          v16 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator&((void **)&pft);
          inited = DisplayNameOfAsString(
                     (struct IShellFolder *)(this & -(__int64)(this != 8)),
                     a2,
                     1u,
                     (unsigned __int16 **)v16);
          if ( inited >= 0 )
          {
            inited = InitVariantFromString(*(const unsigned __int16 **)&pft, a4);
          }
          goto LABEL_28;
        }
        break;
      default:
        if ( pid == 100 && IsEqualGUID(a3, &PKEY_FileName) )
        {
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pft);
          v17 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator&((void **)&pft);
          inited = CBitBucket::_OriginalPath((const struct _ITEMID_CHILD *)a2, (char **)v17);
          if ( inited >= 0 )
          {
            FileNameW = PathFindFileNameW(*(LPCWSTR *)&pft);
            inited = InitVariantFromString(FileNameW, a4);
          }
          goto LABEL_28;
        }
        break;
    }
    inited = CBitBucket::_FolderFromIDList(
               (CBitBucket *)(this - 8),
               (const struct _ITEMIDLIST_RELATIVE *)a2,
               &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
               (void **)&pft);
    if ( inited >= 0 )
    {
      inited = (*(__int64 (__fastcall **)(FILETIME, ITEMIDLIST *, struct _tagpropertykey *, struct tagVARIANT *))(**(_QWORD **)&pft + 136LL))(
                 pft,
                 a2,
                 a3,
                 a4);
      (*(void (__fastcall **)(FILETIME))(**(_QWORD **)&pft + 16LL))(pft);
    }
  }
LABEL_31:
  v19 = (LPVOID *)v24;
  v24 = 0LL;
  if ( v19 )
  {
    UnInitDeletedItem(v19);
    operator delete(v19);
  }
  return (unsigned int)inited;
}
