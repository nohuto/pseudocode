/*
 * XREFs of ?Initialize@LaunchSpotlightHotspotHandler@@UEAAJPEBGPEAUIPropertyBag@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ
 *     ??4?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAAEAV012@$$QEAV012@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightRightClickContextMenu@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RemoveEdgeEnforcementOnHotspots@@@details@wil@@QEAA_NXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ
 *     ?TrimWhitespace@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall LaunchSpotlightHotspotHandler::Initialize(
        DWORD *this,
        const unsigned __int16 *a2,
        struct IPropertyBag *a3)
{
  _QWORD *v5; // r15
  _QWORD *v6; // rbx
  unsigned int v7; // edi
  __int64 v8; // rdx
  bool v9; // al
  __int64 v10; // rdx
  __int64 v11; // r8
  int *v12; // r9
  WCHAR *v13; // rax
  PWSTR value; // [rsp+40h] [rbp-49h] BYREF
  __int64 v16; // [rsp+48h] [rbp-41h]
  __int64 v17; // [rsp+50h] [rbp-39h]
  DWORD v18; // [rsp+58h] [rbp-31h] BYREF
  DWORD v19; // [rsp+5Ch] [rbp-2Dh] BYREF
  PWSTR v20; // [rsp+60h] [rbp-29h] BYREF
  __int64 v21; // [rsp+68h] [rbp-21h]
  __int64 v22; // [rsp+70h] [rbp-19h]
  PWSTR v23; // [rsp+78h] [rbp-11h] BYREF
  __int64 v24; // [rsp+80h] [rbp-9h]
  __int64 v25; // [rsp+88h] [rbp-1h]
  PWSTR v26; // [rsp+90h] [rbp+7h] BYREF
  __int64 v27; // [rsp+98h] [rbp+Fh]
  __int64 v28; // [rsp+A0h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v5 = this + 38;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(this + 38));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(this + 44));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(this + 50));
  v6 = this + 56;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(this + 56));
  v7 = 0;
  value = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  if ( a3 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&value);
    v16 = -1LL;
    v17 = -1LL;
    PSPropertyBag_ReadStrAlloc(a3, L"EdgeUri", &value);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
    v27 = -1LL;
    v28 = -1LL;
    PSPropertyBag_ReadStrAlloc(a3, L"contentId", &v26);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
    v24 = -1LL;
    v25 = -1LL;
    PSPropertyBag_ReadStrAlloc(a3, L"itemPath", &v23);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
    v21 = -1LL;
    v22 = -1LL;
    PSPropertyBag_ReadStrAlloc(a3, L"action", &v20);
    PSPropertyBag_ReadDWORD(a3, L"interaction", this + 63);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightRightClickContextMenu>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightRightClickContextMenu>::GetImpl'::`2'::impl) )
    {
      PSPropertyBag_ReadDWORD(a3, L"SpotlightRelatedLink", this + 62);
      DesktopWallpaperTelemetry::TraceLoggingInfo(
        "LaunchSpotlightHotspotHandler::Initialize contentId=%ws itemPath=%ws action=%ws interaction=%d isRelatedLink=%d edgeUI=%ws",
        v26,
        v23,
        v20,
        this[62],
        this[63],
        value);
      v6 = this + 56;
    }
    else
    {
      DesktopWallpaperTelemetry::TraceLoggingInfo(
        "LaunchSpotlightHotspotHandler::Initialize contentId=%ws itemPath=%ws action=%ws interaction=%d edgeUI=%ws",
        v26,
        v23,
        v20,
        this[63],
        value);
    }
    if ( v26 && *v26 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::operator=(
        (_QWORD *)this + 22,
        (__int64 *)&v26);
    }
    if ( v23 && *v23 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::operator=(
        (_QWORD *)this + 25,
        (__int64 *)&v23);
    }
    if ( v20 && *v20 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::operator=(
        v6,
        (__int64 *)&v20);
    }
    v18 = 0;
    PSPropertyBag_ReadDWORD(a3, L"next", &v18);
    *((_BYTE *)this + 257) = v18 != 0;
    v19 = 0;
    PSPropertyBag_ReadDWORD(a3, L"interactiondisabled", &v19);
    v9 = v19 != 0;
    *((_BYTE *)this + 258) = v19 != 0;
    DesktopWallpaperTelemetry::TraceLoggingInfo(
      "LaunchSpotlightHotspotHandler::Initialize next=%d interactiondisabled=%d",
      *((unsigned __int8 *)this + 257),
      v9);
    if ( value && *value && lstrcmpW(value, L"iriscreative") )
    {
      *((_BYTE *)this + 256) = 0;
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_RemoveEdgeEnforcementOnHotspots>::__private_IsEnabled(
             `wil::Feature<__WilFeatureTraits_Feature_RemoveEdgeEnforcementOnHotspots>::GetImpl'::`2'::impl,
             v10,
             v11,
             v12) )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimWhitespace((void **)&value);
        if ( !value || !*value )
        {
          v8 = 378LL;
          goto LABEL_24;
        }
      }
      else
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimWhitespace((void **)&value);
        v13 = StrStrW(value, L"microsoft-edge:");
        if ( v13 != value )
        {
          v8 = 384LL;
          goto LABEL_24;
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::operator=(
        v5,
        (__int64 *)&value);
    }
    else
    {
      *((_BYTE *)this + 256) = 1;
    }
    DesktopWallpaperTelemetry::TraceLoggingInfo(
      "LaunchSpotlightHotspotHandler::Initialize m_isCloudContent=%d m_edgeUri=%ws",
      *((unsigned __int8 *)this + 256),
      *v5);
    goto LABEL_28;
  }
  v8 = 311LL;
LABEL_24:
  v7 = -2147024809;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v8,
    (__int64)"shell\\shell32\\launchspotlighthotspothandler.cpp",
    (const char *)0x80070057LL);
LABEL_28:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)&v20);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)&v23);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)&v26);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)&value);
  return v7;
}
