/*
 * XREFs of ?IsPublisherValid@CAssocHandler@@AEAAJPEAH@Z @ 0x18033D884
 * Callers:
 *     ?Init@CAssocHandler@@QEAAHW4AHTYPE@@PEBG1@Z @ 0x1801AE592 (-Init@CAssocHandler@@QEAAHW4AHTYPE@@PEBG1@Z.c)
 * Callees:
 *     ?HasAppDefaultsCapability@@YA_NW4AppDefaultsCapability@ApplicationDefaults@Internal@Windows@@@Z @ 0x1800312FC (-HasAppDefaultsCapability@@YA_NW4AppDefaultsCapability@ApplicationDefaults@Internal@Windows@@@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800A1C70 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_EnsureAppPath@CAssocHandler@@AEAAJXZ @ 0x1801AF060 (-_EnsureAppPath@CAssocHandler@@AEAAJXZ.c)
 *     ?IsPublisherIdFromAumidValidForType@@YAJPEBG0PEAH@Z @ 0x18033D3F0 (-IsPublisherIdFromAumidValidForType@@YAJPEBG0PEAH@Z.c)
 *     ?IsPublisherProtectedType@PublisherProtection@@YA_NPEBG@Z @ 0x18033D5A4 (-IsPublisherProtectedType@PublisherProtection@@YA_NPEBG@Z.c)
 *     ?IsPublisherSignatureValidForType@@YAJPEBG0PEAH@Z @ 0x18033D62C (-IsPublisherSignatureValidForType@@YAJPEBG0PEAH@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_MicrosoftEdgeFilter_36720766@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18033E9D8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_MicrosoftEdgeFilter_36720766@@@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAssocHandler::IsPublisherValid(CAssocHandler *this, int *a2)
{
  int *v2; // rdi
  PublisherProtection *v4; // rsi
  const unsigned __int16 *v5; // rdx
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v9; // rax
  int v10; // eax
  PCWSTR applicationUserModelId; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = a2;
  *a2 = 0;
  v4 = (PublisherProtection *)*((_QWORD *)this + 12);
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_MicrosoftEdgeFilter_36720766>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_Servicing_MicrosoftEdgeFilter_36720766>::GetImpl'::`2'::impl,
    a2);
  if ( HasAppDefaultsCapability(1) && PublisherProtection::IsPublisherProtectedType(v4, v5) )
  {
    if ( (int)CAssocHandler::_EnsureAppPath(this) < 0 )
    {
      v9 = *((_QWORD *)this + 6);
      applicationUserModelId = 0LL;
      if ( (*(int (__fastcall **)(char *, PCWSTR *))(v9 + 32))((char *)this + 48, &applicationUserModelId) >= 0 )
      {
        v10 = IsPublisherIdFromAumidValidForType(applicationUserModelId, *((const unsigned __int16 **)this + 12), v2);
        v7 = v10;
        if ( v10 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x760,
            (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
            (const char *)(unsigned int)v10);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&applicationUserModelId);
          return v7;
        }
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&applicationUserModelId);
    }
    else
    {
      v6 = IsPublisherSignatureValidForType(*((unsigned __int16 **)this + 27), *((unsigned __int16 **)this + 12), v2);
      v7 = v6;
      if ( v6 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x759,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\openwithcore.cpp",
          (const char *)(unsigned int)v6);
        return v7;
      }
    }
  }
  else
  {
    *v2 = 1;
  }
  return 0LL;
}
