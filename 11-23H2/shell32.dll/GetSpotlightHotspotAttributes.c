/*
 * XREFs of ?GetSpotlightHotspotAttributes@@YA?AUSpotlightHotspotAttributes@@XZ
 * Callers:
 *     ?_RefreshCDMSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG@Z
 * Callees:
 *     ??$?0Uhstring@winrt@@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBUhstring@winrt@@AEBV?$allocator@G@1@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??0JsonArray@Json@Data@Windows@winrt@@QEAA@XZ
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ
 *     ??1hstring@winrt@@QEAA@XZ
 *     ??1RelatedContentData@@QEAA@XZ
 *     ??1SpotlightHotspotAttributes@@QEAA@XZ
 *     ??4hstring@winrt@@QEAAAEAU01@$$QEAU01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightIconVisibility@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightRightClickContextMenu@@@details@wil@@QEAA_NXZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?GetNamedArray@?$consume_Windows_Data_Json_IJsonObjectWithDefaultValues@UJsonObject@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUJsonArray@Json@Data@Windows@3@@Z
 *     ?GetNamedString@?$consume_Windows_Data_Json_IJsonObjectWithDefaultValues@UJsonObject@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@0@Z
 *     ?GetObjectAt@?$consume_Windows_Data_Json_IJsonArray@UIJsonArray@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@I@Z
 *     ?GetSpotlightIconDynamicText@@YA?AUhstring@winrt@@AEAU?$IMapView@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@2@@Z
 *     ?GetWallpaperAttributes@@YA?AU?$IMapView@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@winrt@@XZ
 *     ?HasKey@?$consume_Windows_Foundation_Collections_IMapView@U?$IMapView@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@winrt@@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@5@Uhstring@5@@impl@winrt@@QEBA@AEBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@3@@Z
 *     ?IsSpotlightIconDynamicTextEnabled@@YA_NXZ
 *     ?Lookup@?$consume_Windows_Foundation_Collections_IMapView@U?$IMapView@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@winrt@@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@5@Uhstring@5@@impl@winrt@@QEBA@AEBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@3@@Z
 *     ?Parse@JsonObject@Json@Data@Windows@winrt@@SA@AEBUhstring@param@5@@Z
 *     ?push_back@?$vector@URelatedContentData@@V?$allocator@URelatedContentData@@@std@@@std@@QEAAXAEBURelatedContentData@@@Z
 *     ?SanitizeStringForParsing@@YA?AUhstring@winrt@@AEAU12@@Z
 *     ?Size@?$consume_Windows_Foundation_Collections_IVector@UJsonArray@Json@Data@Windows@winrt@@UIJsonValue@2345@@impl@winrt@@QEBA@XZ
 *     ?TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall GetSpotlightHotspotAttributes(__int64 a1)
{
  __int64 v1; // r12
  volatile signed __int32 **v2; // rax
  volatile signed __int32 **SpotlightIconDynamicText; // rax
  volatile signed __int32 **v4; // rax
  volatile signed __int32 **v5; // rax
  volatile signed __int32 **v6; // rax
  volatile signed __int32 **v7; // rax
  volatile signed __int32 **v8; // rax
  volatile signed __int32 **v9; // rax
  const WCHAR *v10; // rax
  const WCHAR *v11; // rax
  struct IUnknown *v12; // rbx
  signed int v13; // edi
  signed int i; // ebx
  const char *v15; // r9
  const unsigned __int16 *v16; // rax
  const char *v17; // r9
  volatile signed __int32 *v18; // rax
  volatile signed __int32 *v19; // rax
  volatile signed __int32 *v20; // rax
  volatile signed __int32 *v21; // rax
  volatile signed __int32 *v22; // rax
  volatile signed __int32 *v23; // rax
  __int64 v24; // rax
  volatile signed __int32 *v25; // rax
  __int64 v26; // rax
  __int64 v27; // r8
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v31; // [rsp+60h] [rbp-1E8h] BYREF
  __int64 v32; // [rsp+68h] [rbp-1E0h] BYREF
  __int64 v33[2]; // [rsp+70h] [rbp-1D8h] BYREF
  __int64 v34; // [rsp+80h] [rbp-1C8h]
  struct IUnknown v35; // [rsp+98h] [rbp-1B0h] BYREF
  _QWORD v36[4]; // [rsp+A0h] [rbp-1A8h] BYREF
  _QWORD v37[4]; // [rsp+C0h] [rbp-188h] BYREF
  _QWORD v38[4]; // [rsp+E0h] [rbp-168h] BYREF
  _QWORD v39[4]; // [rsp+100h] [rbp-148h] BYREF
  _QWORD v40[4]; // [rsp+120h] [rbp-128h] BYREF
  volatile signed __int32 *v41; // [rsp+140h] [rbp-108h] BYREF
  void (__fastcall ***v42)(_QWORD, void *, __int64 *); // [rsp+148h] [rbp-100h] BYREF
  volatile signed __int32 *v43; // [rsp+150h] [rbp-F8h] BYREF
  volatile signed __int32 *v44; // [rsp+158h] [rbp-F0h] BYREF
  volatile signed __int32 *v45; // [rsp+160h] [rbp-E8h] BYREF
  volatile signed __int32 *v46; // [rsp+168h] [rbp-E0h] BYREF
  volatile signed __int32 *v47; // [rsp+170h] [rbp-D8h] BYREF
  volatile signed __int32 *v48; // [rsp+178h] [rbp-D0h] BYREF
  __int64 v49; // [rsp+180h] [rbp-C8h] BYREF
  volatile signed __int32 *v50; // [rsp+188h] [rbp-C0h] BYREF
  __int128 v51; // [rsp+190h] [rbp-B8h] BYREF
  __int128 v52; // [rsp+1A0h] [rbp-A8h] BYREF
  __int64 v53; // [rsp+1B0h] [rbp-98h]
  volatile signed __int32 *v54; // [rsp+1C0h] [rbp-88h] BYREF
  volatile signed __int32 *v55; // [rsp+1C8h] [rbp-80h] BYREF
  volatile signed __int32 *v56[2]; // [rsp+1D0h] [rbp-78h] BYREF
  _QWORD v57[4]; // [rsp+1E0h] [rbp-68h] BYREF
  _QWORD v58[4]; // [rsp+200h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+0h]

  try
  {
    v1 = a1;
    v34 = a1;
    v43 = 0LL;
    v44 = 0LL;
    v45 = 0LL;
    v46 = 0LL;
    v47 = 0LL;
    v48 = 0LL;
    v49 = 0LL;
    v50 = 0LL;
    v51 = 0LL;
    v52 = 0LL;
    v53 = 0LL;
    GetWallpaperAttributes(&v32);
    LODWORD(v31) = 9;
    if ( winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>::HasKey(
           &v32,
           (unsigned int *)&v31) )
    {
      LODWORD(v31) = 9;
      v2 = winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>::Lookup(
             &v32,
             &v41,
             (unsigned int *)&v31);
      winrt::hstring::operator=(&v43, v2);
      winrt::hstring::~hstring(&v41);
    }
    LODWORD(v31) = 2;
    if ( winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>::HasKey(
           &v32,
           (unsigned int *)&v31) )
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightIconVisibility>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightIconVisibility>::GetImpl'::`2'::impl)
        && IsSpotlightIconDynamicTextEnabled() )
      {
        SpotlightIconDynamicText = (volatile signed __int32 **)GetSpotlightIconDynamicText(
                                                                 (volatile signed __int32 *)&v41,
                                                                 &v32);
      }
      else
      {
        LODWORD(v31) = 2;
        SpotlightIconDynamicText = winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>::Lookup(
                                     &v32,
                                     &v41,
                                     (unsigned int *)&v31);
      }
      winrt::hstring::operator=(&v44, SpotlightIconDynamicText);
      winrt::hstring::~hstring(&v41);
    }
    LODWORD(v31) = 5;
    if ( winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>::HasKey(
           &v32,
           (unsigned int *)&v31) )
    {
      LODWORD(v31) = 5;
      v4 = winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>::Lookup(
             &v32,
             &v41,
             (unsigned int *)&v31);
      winrt::hstring::operator=(&v45, v4);
      winrt::hstring::~hstring(&v41);
    }
    LODWORD(v31) = 8;
    if ( winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>::HasKey(
           &v32,
           (unsigned int *)&v31) )
    {
      LODWORD(v31) = 8;
      v5 = winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>::Lookup(
             &v32,
             &v41,
             (unsigned int *)&v31);
      winrt::hstring::operator=(&v46, v5);
      winrt::hstring::~hstring(&v41);
    }
    LODWORD(v31) = 3;
    if ( winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>::HasKey(
           &v32,
           (unsigned int *)&v31) )
    {
      LODWORD(v31) = 3;
      v6 = winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>::Lookup(
             &v32,
             &v41,
             (unsigned int *)&v31);
      winrt::hstring::operator=(&v47, v6);
      winrt::hstring::~hstring(&v41);
    }
    LODWORD(v31) = 10;
    if ( winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>::HasKey(
           &v32,
           (unsigned int *)&v31) )
    {
      LODWORD(v31) = 10;
      v7 = winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>::Lookup(
             &v32,
             &v41,
             (unsigned int *)&v31);
      winrt::hstring::operator=(&v48, v7);
      winrt::hstring::~hstring(&v41);
    }
    LODWORD(v31) = 12;
    if ( winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>::HasKey(
           &v32,
           (unsigned int *)&v31) )
    {
      LODWORD(v31) = 12;
      v8 = winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>::Lookup(
             &v32,
             &v41,
             (unsigned int *)&v31);
      winrt::hstring::operator=(&v50, v8);
      winrt::hstring::~hstring(&v41);
    }
    LODWORD(v31) = 13;
    if ( winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>::HasKey(
           &v32,
           (unsigned int *)&v31) )
    {
      LODWORD(v31) = 13;
      v9 = winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>::Lookup(
             &v32,
             &v41,
             (unsigned int *)&v31);
      winrt::hstring::operator=((volatile signed __int32 **)&v51, v9);
      winrt::hstring::~hstring(&v41);
    }
    LODWORD(v31) = 6;
    if ( winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>::HasKey(
           &v32,
           (unsigned int *)&v31) )
    {
      LODWORD(v31) = 6;
      winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>::Lookup(
        &v32,
        (volatile signed __int32 **)&v42,
        (unsigned int *)&v31);
      v10 = winrt::hstring::c_str((winrt::hstring *)&v42);
      BYTE8(v51) = CompareStringOrdinal(v10, -1, L"false", -1, 1) != 2;
      winrt::hstring::~hstring((volatile signed __int32 **)&v42);
    }
    LODWORD(v31) = 7;
    if ( winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>::HasKey(
           &v32,
           (unsigned int *)&v31) )
    {
      LODWORD(v31) = 7;
      winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>::Lookup(
        &v32,
        (volatile signed __int32 **)&v42,
        (unsigned int *)&v31);
      v11 = winrt::hstring::c_str((winrt::hstring *)&v42);
      BYTE9(v51) = CompareStringOrdinal(v11, -1, L"false", -1, 1) != 2;
      winrt::hstring::~hstring((volatile signed __int32 **)&v42);
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightRightClickContextMenu>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightRightClickContextMenu>::GetImpl'::`2'::impl) )
    {
      LODWORD(v31) = 20;
      if ( winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>::HasKey(
             &v32,
             (unsigned int *)&v31) )
      {
        LODWORD(v31) = 20;
        winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>::Lookup(
          &v32,
          &v41,
          (unsigned int *)&v31);
        SanitizeStringForParsing((volatile signed __int32 *)v56, (__int64 *)&v41);
        try
        {
          v36[0] = v56[0];
          winrt::Windows::Data::Json::JsonObject::Parse((const struct winrt::param::hstring *)v33, (__int64)v36);
          v12 = winrt::Windows::Data::Json::JsonArray::JsonArray(&v35);
          winrt::param::hstring::hstring((winrt::param::hstring *)v37, L"relatedContent");
          winrt::impl::consume_Windows_Data_Json_IJsonObjectWithDefaultValues<winrt::Windows::Data::Json::JsonObject>::GetNamedArray(
            v33,
            &v42,
            v37,
            v12);
          winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)&v35);
          v13 = winrt::impl::consume_Windows_Foundation_Collections_IVector<winrt::Windows::Data::Json::JsonArray,winrt::Windows::Data::Json::IJsonValue>::Size(&v42);
          for ( i = 0; i < v13 && i < 4; ++i )
          {
            winrt::impl::consume_Windows_Data_Json_IJsonArray<winrt::Windows::Data::Json::IJsonArray>::GetObjectAt(
              (__int64 *)&v42,
              &v31,
              i);
            winrt::param::hstring::hstring((winrt::param::hstring *)v36, &pszStart);
            winrt::param::hstring::hstring((winrt::param::hstring *)v38, L"label");
            winrt::impl::consume_Windows_Data_Json_IJsonObjectWithDefaultValues<winrt::Windows::Data::Json::JsonObject>::GetNamedString(
              &v31,
              &v55,
              v38,
              v36);
            winrt::param::hstring::hstring((winrt::param::hstring *)v39, &pszStart);
            winrt::param::hstring::hstring((winrt::param::hstring *)v40, L"actionUri");
            winrt::impl::consume_Windows_Data_Json_IJsonObjectWithDefaultValues<winrt::Windows::Data::Json::JsonObject>::GetNamedString(
              &v31,
              &v54,
              v40,
              v39);
            std::wstring::wstring(v57, (__int64 *)&v55);
            std::wstring::wstring(v58, (__int64 *)&v54);
            std::vector<RelatedContentData>::push_back(&v52, (__int64)v57);
            RelatedContentData::~RelatedContentData((RelatedContentData *)v57);
            winrt::hstring::~hstring(&v54);
            winrt::hstring::~hstring(&v55);
            winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v31);
          }
          DesktopWallpaperTelemetry::TraceLoggingInfo("Parsed related content size: %d", v13);
          winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)&v42);
          winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(v33);
        }
        catch ( ... )
        {
          wil::details::in1diag3::Log_CaughtException(
            retaddr,
            (void *)0x637,
            (__int64)"shell\\shell32\\unicpp\\wallpaper2.cpp",
            v15);
          v1 = v34;
        }
        winrt::hstring::~hstring(v56);
        winrt::hstring::~hstring(&v41);
      }
    }
    winrt::hstring::c_str((winrt::hstring *)&v51);
    winrt::hstring::c_str((winrt::hstring *)&v50);
    winrt::hstring::c_str((winrt::hstring *)&v49);
    winrt::hstring::c_str((winrt::hstring *)&v48);
    winrt::hstring::c_str((winrt::hstring *)&v47);
    winrt::hstring::c_str((winrt::hstring *)&v46);
    winrt::hstring::c_str((winrt::hstring *)&v45);
    winrt::hstring::c_str((winrt::hstring *)&v44);
    v16 = winrt::hstring::c_str((winrt::hstring *)&v43);
    DesktopWallpaperTelemetry::TraceLoggingInfo(
      "GetSpotlightHotspotAttributes path=%ws label=%ws uriLink=%ws contentId=%ws hover=%ws open=%ws next=%ws like=%ws di"
      "slike=%ws showFeedback=%d showNext=%d",
      v16);
    if ( v32 )
    {
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v32);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x649,
      (__int64)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      v17);
    v1 = v34;
  }
  v18 = v43;
  v43 = 0LL;
  *(_QWORD *)v1 = v18;
  v19 = v44;
  v44 = 0LL;
  *(_QWORD *)(v1 + 8) = v19;
  v20 = v45;
  v45 = 0LL;
  *(_QWORD *)(v1 + 16) = v20;
  v21 = v46;
  v46 = 0LL;
  *(_QWORD *)(v1 + 24) = v21;
  v22 = v47;
  v47 = 0LL;
  *(_QWORD *)(v1 + 32) = v22;
  v23 = v48;
  v48 = 0LL;
  *(_QWORD *)(v1 + 40) = v23;
  v24 = v49;
  v49 = 0LL;
  *(_QWORD *)(v1 + 48) = v24;
  v25 = v50;
  v50 = 0LL;
  *(_QWORD *)(v1 + 56) = v25;
  v26 = v51;
  *(_QWORD *)&v51 = 0LL;
  *(_QWORD *)(v1 + 64) = v26;
  *(_WORD *)(v1 + 72) = WORD4(v51);
  v27 = v53;
  v53 = 0LL;
  v28 = *((_QWORD *)&v52 + 1);
  v29 = v52;
  v52 = 0uLL;
  *(_QWORD *)(v1 + 80) = v29;
  *(_QWORD *)(v1 + 88) = v28;
  *(_QWORD *)(v1 + 96) = v27;
  SpotlightHotspotAttributes::~SpotlightHotspotAttributes(&v43);
  return v1;
}
