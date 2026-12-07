/*
 * XREFs of ??$ExpandEnvironmentStringsW@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJPEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@@Z
 * Callers:
 *     ?_DisableSpotlightIfWallpaperChanged@CDesktopWallpaper@@AEAAJXZ
 *     ?_IsDefaultSpotlightImageCollection@CDesktopWallpaper@@AEAA_NPEBG@Z
 *     ?_RefreshCDMSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG@Z
 *     ?_SetSpotlightContent@CDesktopWallpaper@@AEAAJPEBG00@Z
 *     ?DisableSpotlightIfNewWallpaperIsNotSpotlight@CModifiedState@@AEAAJPEBG@Z
 *     ?IsDesktopSpotlightDefaultFallbackImage@@YAJPEBGPEA_N@Z
 *     ?IsSafeForHostResolution@@YA_NPEBGK@Z
 *     _lambda_c8c26fdb1ddc9b564c916b45ea7aabd8_::operator()
 * Callees:
 *     ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall wil::ExpandEnvironmentStringsW<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
        __int64 a1,
        LPVOID *a2)
{
  _BYTE v3[8]; // [rsp+20h] [rbp-88h] BYREF
  _QWORD v4[14]; // [rsp+28h] [rbp-80h] BYREF
  __int64 v5; // [rsp+B0h] [rbp+8h] BYREF

  v5 = a1;
  v4[0] = &wistd::__function::__func<_lambda_a4788fa20f626153a8a33c8150c1ae8c_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::`vftable';
  v4[1] = &v5;
  v4[13] = v4;
  return wil::AdaptFixedSizeToAllocatedResult<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
           a2,
           (__int64)v3);
}
