/*
 * XREFs of ?CreateOpenWithStoreCommand@@YAJPEAPEAUIUICommand@@@Z
 * Callers:
 *     ?EnumSubCommands@CSingleItemSplitDefaultCommand@@UEAAJPEAPEAUIEnumUICommand@@@Z
 * Callees:
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_53343352@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsRemoveUninstalledStoreItem@@@details@wil@@QEAA_NXZ
 *     ?Create_SearchStoreCommand@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@HAEBU_GUID@@PEAPEAX@Z
 *     ?Create_SimpleTaskItem@@YAJPEBG00PEAPEAVCSimpleTaskItem@@@Z
 *     ?Create_SimpleUICommand@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@HPEAUIEnumUICommand@@AEBU_GUID@@PEAPEAX@Z
 *     ?IsStoreAvailable@@YA_NXZ
 *     ?Release@CSimpleTaskItem@@QEAAKXZ
 *     ?ShouldAllowStore@WindowsStoreHelpers@@YA_NXZ
 *     __security_check_cookie
 *     GetStoreIconPath
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CreateOpenWithStoreCommand(struct IUICommand **a1)
{
  __int64 v2; // rdx
  WindowsStoreHelpers *v3; // rcx
  __int64 v4; // r8
  int *v5; // r9
  int StringW; // edi
  void **v8; // rax
  __int64 v9; // r8
  struct IEnumUICommand *v10; // r9
  struct CSimpleTaskItem *v11; // rbx
  struct IUnknown *v12; // rcx
  __int64 v13; // r8
  const struct _GUID *v14; // r9
  struct CSimpleTaskItem *v15; // rbx
  void **v16; // [rsp+28h] [rbp-E0h]
  struct CSimpleTaskItem *v17; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int16 *v18; // [rsp+40h] [rbp-C8h] BYREF
  WCHAR v19[264]; // [rsp+48h] [rbp-C0h] BYREF
  WCHAR Buffer[264]; // [rsp+258h] [rbp+150h] BYREF

  *a1 = 0LL;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultsRemoveUninstalledStoreItem>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AppDefaultsRemoveUninstalledStoreItem>::GetImpl'::`2'::impl) )
  {
    if ( !IsStoreAvailable(v3, v2, v4, v5) )
    {
      return 2147943568LL;
    }
  }
  else if ( !WindowsStoreHelpers::ShouldAllowStore(v3, v2, v4, v5) )
  {
    return 2147942405LL;
  }
  StringW = LoadStringW(g_hinst, 0x1506u, Buffer, 260);
  if ( StringW >= 0 )
  {
    StringW = LoadStringW(g_hinst, 0x1507u, v19, 260);
    if ( StringW >= 0 )
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_53343352>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_53343352>::GetImpl'::`2'::impl) )
      {
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v18);
        v8 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator&((void **)&v18);
        GetStoreIconPath(v8);
        StringW = Create_SimpleTaskItem(Buffer, v18, v19, (char ***)&v17);
        if ( StringW >= 0 )
        {
          v11 = v17;
          *((_QWORD *)v17 + 4) = InvokeSearchStoreCommand;
          *(_OWORD *)v11 = UICID_SearchStore;
          StringW = Create_SimpleUICommand(0LL, v11, v9, v10, (const struct _GUID *)v16, (void **)a1);
          CSimpleTaskItem::Release(v11);
        }
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v18);
      }
      else
      {
        StringW = Create_SimpleTaskItem(Buffer, 0LL, v19, (char ***)&v17);
        if ( StringW >= 0 )
        {
          v15 = v17;
          *((_QWORD *)v17 + 4) = InvokeSearchStoreCommand;
          *(_OWORD *)v15 = UICID_SearchStore;
          StringW = Create_SearchStoreCommand(v12, v15, v13, v14, (void **)a1);
          CSimpleTaskItem::Release(v15);
        }
      }
    }
  }
  return (unsigned int)StringW;
}
