/*
 * XREFs of ?CreateOpenWithStoreCommand@@YAJPEAPEAUIUICommand@@@Z @ 0x180309C14
 * Callers:
 *     ?EnumSubCommands@CSingleItemSplitDefaultCommand@@UEAAJPEAPEAUIEnumUICommand@@@Z @ 0x18030A5E0 (-EnumSubCommands@CSingleItemSplitDefaultCommand@@UEAAJPEAPEAUIEnumUICommand@@@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097C20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800BD1E0 (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_53343352@@@details@wil@@QEAA_NXZ @ 0x18010E608 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_53343352@@@details@wil@@QEAA_NXZ.c)
 *     ?IsStoreAvailable@@YA_NXZ @ 0x180111AB4 (-IsStoreAvailable@@YA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsRemoveUninstalledStoreItem@@@details@wil@@QEAA_NXZ @ 0x1801128CC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsRemoveUninstalledStore.c)
 *     GetStoreIconPath @ 0x180121608 (GetStoreIconPath.c)
 *     ?Release@CSimpleTaskItem@@QEAAKXZ @ 0x1801A6654 (-Release@CSimpleTaskItem@@QEAAKXZ.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x18024660C (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Create_SimpleTaskItem@@YAJPEBG00PEAPEAVCSimpleTaskItem@@@Z @ 0x1802EB090 (-Create_SimpleTaskItem@@YAJPEBG00PEAPEAVCSimpleTaskItem@@@Z.c)
 *     ?Create_SimpleUICommand@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@HPEAUIEnumUICommand@@AEBU_GUID@@PEAPEAX@Z @ 0x1802EB1C0 (-Create_SimpleUICommand@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@HPEAUIEnumUICommand@@AEBU_GUID@@P.c)
 *     ?Create_SearchStoreCommand@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@HAEBU_GUID@@PEAPEAX@Z @ 0x180309F90 (-Create_SearchStoreCommand@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@HAEBU_GUID@@PEAPEAX@Z.c)
 *     ?ShouldAllowStore@WindowsStoreHelpers@@YA_NXZ @ 0x18030F77C (-ShouldAllowStore@WindowsStoreHelpers@@YA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CreateOpenWithStoreCommand(struct IUICommand **a1)
{
  WindowsStoreHelpers *v2; // rcx
  int StringW; // edi
  void **v5; // rax
  __int64 v6; // r8
  struct IEnumUICommand *v7; // r9
  struct CSimpleTaskItem *v8; // rbx
  struct IUnknown *v9; // rcx
  int v10; // r8d
  const struct _GUID *v11; // r9
  struct CSimpleTaskItem *v12; // rbx
  void **v13; // [rsp+28h] [rbp-E0h]
  struct CSimpleTaskItem *v14; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int16 *v15; // [rsp+40h] [rbp-C8h] BYREF
  WCHAR v16[264]; // [rsp+48h] [rbp-C0h] BYREF
  WCHAR Buffer[264]; // [rsp+258h] [rbp+150h] BYREF

  *a1 = 0LL;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultsRemoveUninstalledStoreItem>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AppDefaultsRemoveUninstalledStoreItem>::GetImpl'::`2'::impl) )
  {
    if ( !IsStoreAvailable(v2) )
      return 2147943568LL;
  }
  else if ( !WindowsStoreHelpers::ShouldAllowStore(v2) )
  {
    return 2147942405LL;
  }
  StringW = LoadStringW(g_hinst, 0x1506u, Buffer, 260);
  if ( StringW >= 0 )
  {
    StringW = LoadStringW(g_hinst, 0x1507u, v16, 260);
    if ( StringW >= 0 )
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_53343352>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_53343352>::GetImpl'::`2'::impl) )
      {
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v15);
        v5 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator&((void **)&v15);
        GetStoreIconPath(v5);
        StringW = Create_SimpleTaskItem(Buffer, v15, v16, (char ***)&v14);
        if ( StringW >= 0 )
        {
          v8 = v14;
          *((_QWORD *)v14 + 4) = InvokeSearchStoreCommand;
          *(_OWORD *)v8 = UICID_SearchStore;
          StringW = Create_SimpleUICommand(0LL, v8, v6, v7, (const struct _GUID *)v13, (void **)a1);
          CSimpleTaskItem::Release(v8);
        }
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v15);
      }
      else
      {
        StringW = Create_SimpleTaskItem(Buffer, 0LL, v16, (char ***)&v14);
        if ( StringW >= 0 )
        {
          v12 = v14;
          *((_QWORD *)v14 + 4) = InvokeSearchStoreCommand;
          *(_OWORD *)v12 = UICID_SearchStore;
          StringW = Create_SearchStoreCommand(v9, v12, v10, v11, (void **)a1);
          CSimpleTaskItem::Release(v12);
        }
      }
    }
  }
  return (unsigned int)StringW;
}
