/*
 * XREFs of ?IsPublisherValid@CAssocHandler@@AEAAJPEAH@Z
 * Callers:
 *     ?Init@CAssocHandler@@QEAAHW4AHTYPE@@PEBG1@Z
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_EnsureAppPath@CAssocHandler@@AEAAJXZ
 *     ?HasAppDefaultsCapability@@YA_NW4AppDefaultsCapability@ApplicationDefaults@Internal@Windows@@@Z
 *     ?IsPublisherIdFromAumidValidForType@@YAJPEBG0PEAH@Z
 *     ?IsPublisherProtectedType@PublisherProtection@@YA_NPEBG@Z
 *     ?IsPublisherSignatureValidForType@@YAJPEBG0PEAH@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_MicrosoftEdgeFilter_36720766@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAssocHandler::IsPublisherValid(CAssocHandler *this, int *a2, __int64 a3, int *a4)
{
  PublisherProtection *v6; // rsi
  const unsigned __int16 *v7; // rdx
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v11; // rax
  int v12; // eax
  PCWSTR applicationUserModelId; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a2 = 0;
  v6 = (PublisherProtection *)*((_QWORD *)this + 12);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_MicrosoftEdgeFilter_36720766>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_Servicing_MicrosoftEdgeFilter_36720766>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  if ( HasAppDefaultsCapability(1) && PublisherProtection::IsPublisherProtectedType(v6, v7) )
  {
    if ( (int)CAssocHandler::_EnsureAppPath(this) < 0 )
    {
      v11 = *((_QWORD *)this + 6);
      applicationUserModelId = 0LL;
      if ( (*(int (__fastcall **)(char *, PCWSTR *))(v11 + 32))((char *)this + 48, &applicationUserModelId) >= 0 )
      {
        v12 = IsPublisherIdFromAumidValidForType(applicationUserModelId, *((unsigned __int16 **)this + 12), a2);
        v9 = v12;
        if ( v12 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1888LL,
            (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
            (const char *)(unsigned int)v12);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&applicationUserModelId);
          return v9;
        }
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&applicationUserModelId);
    }
    else
    {
      v8 = IsPublisherSignatureValidForType(*((unsigned __int16 **)this + 27), *((unsigned __int16 **)this + 12), a2);
      v9 = v8;
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1881LL,
          (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
          (const char *)(unsigned int)v8);
        return v9;
      }
    }
  }
  else
  {
    *a2 = 1;
  }
  return 0LL;
}
