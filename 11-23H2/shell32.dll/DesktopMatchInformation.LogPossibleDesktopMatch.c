/*
 * XREFs of ?LogPossibleDesktopMatch@DesktopMatchInformation@@QEBAXXZ
 * Callers:
 *     ?InitializeIconsToCompatibleDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEAVDesktopData@@_NPEBV3@PEA_N4@Z
 * Callees:
 *     ??$GetStringMappingForSingularEnum@W4IconLayoutCompatibility@@$$BY07$$CBU_unnamed_type_g_compatStringMapping_@@@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@W4IconLayoutCompatibility@@AEAY07$$CBU_unnamed_type_g_compatStringMapping_@@@Z
 *     ??$GetStringMappingForSingularEnum@W4IconLayoutCompatibilityConstraints@@$$BY04$$CBU_unnamed_type_g_constraintStringMapping_@@@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@W4IconLayoutCompatibilityConstraints@@AEAY04$$CBU_unnamed_type_g_constraintStringMapping_@@@Z
 *     ??$LogPossibleDesktopMatch@AEAUDesktopDataForTracelog@@AEAU1@PEBGPEBGAEB_NAEB_N@DesktopIconLayoutTelemetry@@SAXAEAUDesktopDataForTracelog@@0$$QEAPEBG1AEB_N2@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1DesktopDataForTracelog@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
void __fastcall DesktopMatchInformation::LogPossibleDesktopMatch(DesktopMatchInformation *this)
{
  int DataForTracelog; // eax
  void *v3; // r8
  DesktopData *v4; // rcx
  int v5; // eax
  void *v6; // r8
  const unsigned __int16 *v7; // rdx
  const unsigned __int16 *v8; // rcx
  const unsigned __int16 *v9; // [rsp+30h] [rbp-39h] BYREF
  const unsigned __int16 *v10; // [rsp+38h] [rbp-31h] BYREF
  const unsigned __int16 *v11; // [rsp+40h] [rbp-29h] BYREF
  const unsigned __int16 *v12; // [rsp+48h] [rbp-21h] BYREF
  void *v13[3]; // [rsp+50h] [rbp-19h] BYREF
  __int128 v14; // [rsp+68h] [rbp-1h]
  __int64 v15; // [rsp+78h] [rbp+Fh]
  void *v16[3]; // [rsp+80h] [rbp+17h] BYREF
  __int128 v17; // [rsp+98h] [rbp+2Fh]
  __int64 v18; // [rsp+A8h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  memset(v16, 0, sizeof(v16));
  v17 = 0LL;
  v18 = 0LL;
  DataForTracelog = DesktopData::GetDataForTracelog(*((DesktopData **)this + 1), v16);
  if ( DataForTracelog < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      120LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatchinformation.cpp",
      (const char *)(unsigned int)DataForTracelog);
  }
  else
  {
    memset(v13, 0, sizeof(v13));
    v14 = 0LL;
    v15 = 0LL;
    v4 = (DesktopData *)*((_QWORD *)this + 4);
    if ( v4 )
    {
      v5 = DesktopData::GetDataForTracelog(v4, v13);
      if ( v5 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          125LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatchinformation.cpp",
          (const char *)(unsigned int)v5);
      }
    }
    GetStringMappingForSingularEnum<enum IconLayoutCompatibility,_unnamed_type_g_compatStringMapping_ const [8]>(
      (void **)&v12,
      *((_DWORD *)this + 4),
      v3);
    GetStringMappingForSingularEnum<enum IconLayoutCompatibilityConstraints,_unnamed_type_g_constraintStringMapping_ const [5]>(
      (void **)&v11,
      *((_DWORD *)this + 5),
      v6);
    v7 = &pszStart;
    v8 = &pszStart;
    if ( v11 )
    {
      v8 = v11;
    }
    v9 = v8;
    if ( v12 )
    {
      v7 = v12;
    }
    v10 = v7;
    DesktopIconLayoutTelemetry::LogPossibleDesktopMatch<DesktopDataForTracelog &,DesktopDataForTracelog &,unsigned short const *,unsigned short const *,bool const &,bool const &>(
      (struct DesktopDataForTracelog *)v16,
      (struct DesktopDataForTracelog *)v13,
      &v10,
      &v9,
      (bool *)this + 56,
      (bool *)this + 57);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v11);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v12);
    DesktopDataForTracelog::~DesktopDataForTracelog((DesktopDataForTracelog *)v13);
  }
  DesktopDataForTracelog::~DesktopDataForTracelog((DesktopDataForTracelog *)v16);
}
