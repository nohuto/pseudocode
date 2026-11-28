/*
 * XREFs of ?NotifyImageRendered@CModifiedState@@QEAAXXZ @ 0x18055B054
 * Callers:
 *     ?PaintWallpaper@CDesktopBrowser@@UEAAJPEAUHWND__@@PEAUHDC__@@@Z @ 0x1800A3A10 (-PaintWallpaper@CDesktopBrowser@@UEAAJPEAUHWND__@@PEAUHDC__@@@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180013D20 (--1-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_const.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?GetCurrentUserSid@@YAJPEAPEAX@Z @ 0x18055A25C (-GetCurrentUserSid@@YAJPEAPEAX@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_VwUpdates@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18055B150 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_VwUpdates@@@details@wil@@QEAAX_NW4Reporti.c)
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
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&pSid);
}
