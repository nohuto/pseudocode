/*
 * XREFs of ?NotifyImageRendered@CModifiedState@@QEAAXXZ @ 0x1801DA898
 * Callers:
 *     ?PaintWallpaper@CDesktopWallpaper@@QEAAXPEAUHWND__@@PEAUHDC__@@IPEA_KPEAUtagRECT@@@Z @ 0x18015A188 (-PaintWallpaper@CDesktopWallpaper@@QEAAXPEAUHWND__@@PEAUHDC__@@IPEA_KPEAUtagRECT@@@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180032B3C (--1-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_const.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?GetCurrentUserSid@@YAJPEAPEAX@Z @ 0x1804FE5C0 (-GetCurrentUserSid@@YAJPEAPEAX@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_VwUpdates@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18060EF8C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_VwUpdates@@@details@wil@@QEAAX_NW4Reporti.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall CModifiedState::NotifyImageRendered(CModifiedState *this, __int64 a2)
{
  DWORD LengthSid; // eax
  PSID pSid; // [rsp+30h] [rbp-18h] BYREF

  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_VwUpdates>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_VwUpdates>::GetImpl'::`2'::impl,
    a2);
  pSid = 0LL;
  if ( *((_BYTE *)this + 56) )
  {
    pSid = 0LL;
    if ( (int)GetCurrentUserSid(&pSid) >= 0 )
    {
      if ( IsValidSid(pSid) )
      {
        LengthSid = GetLengthSid(pSid);
        RtlPublishWnfStateData(WNF_SHEL_BACKGROUND_IMAGE_RENDERED, 0LL, pSid, LengthSid, 0LL);
        *((_BYTE *)this + 56) = 0;
      }
    }
  }
  wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&pSid);
}
