/*
 * XREFs of ?PublishDeviceIDWnf@@YAJPEBG0@Z @ 0x18035DA80
 * Callers:
 *     ?HandleEvent@CDeviceEventHandler@@UEAAJPEBG00@Z @ 0x18035C330 (-HandleEvent@CDeviceEventHandler@@UEAAJPEBG00@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800A1C70 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800B67A8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     ??$DevicePlugIn@AEAPEBGAEAPEBGAEAPEBG@MobilityExperienceTelemetry@Telemetry@MobilityExperience@@SAXAEAPEBG00@Z @ 0x18035A244 (--$DevicePlugIn@AEAPEBGAEAPEBGAEAPEBG@MobilityExperienceTelemetry@Telemetry@MobilityExperience@@.c)
 *     ?IsDifferentDevice@@YA_NPEBG00@Z @ 0x18035CE8C (-IsDifferentDevice@@YA_NPEBG00@Z.c)
 *     ?StringCbPrintfW@@YAJPEAG_KPEBGZZ @ 0x18035E5CC (-StringCbPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?wnf_query_nothrow@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAX_KPEA_KPEAUWNF_CHANGE_STAMP_STRUCT@1@@Z @ 0x180363370 (-wnf_query_nothrow@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAX_KPEA_KPEAUWNF_CHANGE_STAMP_STRUCT@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall PublishDeviceIDWnf(LPCWCH lpString1, const unsigned __int16 *a2)
{
  char v4; // si
  __int64 v5; // rdi
  bool v6; // r14
  wil *v7; // rcx
  void *v8; // r9
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned int v12; // ebx
  unsigned __int64 v14; // r9
  int v15; // eax
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
  wchar_t *v18; // rax
  wchar_t *v19; // r15
  wchar_t *v20; // rbx
  int v21; // eax
  NTSTATUS v22; // eax
  NTSTATUS v23; // eax
  __int64 bIgnoreCase; // [rsp+20h] [rbp-E0h]
  unsigned __int64 *v25; // [rsp+28h] [rbp-D8h]
  struct _WNF_STATE_NAME v26; // [rsp+30h] [rbp-D0h] BYREF
  wchar_t *v27; // [rsp+38h] [rbp-C8h] BYREF
  wchar_t *v28; // [rsp+40h] [rbp-C0h] BYREF
  wchar_t *Context; // [rsp+48h] [rbp-B8h] BYREF
  LPCWCH v30; // [rsp+50h] [rbp-B0h] BYREF
  wchar_t *String; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR String1[520]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 Buffer[512]; // [rsp+470h] [rbp+370h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+8A8h] [rbp+7A8h]

  v30 = lpString1;
  v4 = 1;
  v5 = -1LL;
  v6 = CompareStringOrdinal(lpString1, -1, L"DeviceRemoval", -1, 1) != 2
    && CompareStringOrdinal(lpString1, -1, L"DeviceArrival", -1, 1) == 2;
  LOBYTE(v26.Data[0]) = 0;
  memset_0(String1, 0, 0x402uLL);
  String = 0LL;
  v9 = wil::wnf_query_nothrow(
         v7,
         &v26,
         (bool *)String1,
         v8,
         (unsigned __int64)&String,
         v25,
         *(struct wil::WNF_CHANGE_STAMP_STRUCT **)&v26);
  v12 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCFB,
      (int)"shell\\shell32\\autoplay.cpp",
      (const char *)(unsigned int)v9);
    return v12;
  }
  if ( !LOBYTE(v26.Data[0]) || (unsigned __int64)String <= 2 )
    v4 = 0;
  Context = 0LL;
  String = 0LL;
  v14 = -1LL;
  do
    ++v14;
  while ( a2[v14] );
  v15 = _AllocStringWorker<CTCoAllocPolicy>(v11, v10, a2, v14, bIgnoreCase, (char **)&String);
  v12 = v15;
  if ( v15 < 0 )
  {
    v16 = (unsigned int)v15;
    v17 = 3331LL;
LABEL_31:
    wil::details::in1diag3::Return_Hr(retaddr, (void *)v17, (int)"shell\\shell32\\autoplay.cpp", (const char *)v16);
    goto LABEL_32;
  }
  wcstok_s(String, L"#", &Context);
  v18 = wcstok_s(0LL, L"#", &Context);
  v19 = wcstok_s(v18, L"&", &Context);
  v28 = v19;
  v20 = wcstok_s(0LL, L"&", &Context);
  v27 = v20;
  if ( !wcsstr(v19, L"VID") )
  {
    v12 = -2147024809;
LABEL_32:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&String);
    return v12;
  }
  if ( !wcsstr(v20, L"PID") )
  {
    v12 = -2147024809;
    v17 = 3342LL;
LABEL_30:
    v16 = v12;
    goto LABEL_31;
  }
  if ( v6 )
  {
    if ( !v4 || IsDifferentDevice(String1, v19, v20) )
    {
      MobilityExperience::Telemetry::MobilityExperienceTelemetry::DevicePlugIn<unsigned short const * &,unsigned short const * &,unsigned short const * &>(
        (__int64 *)&v30,
        (__int64 *)&v28,
        (__int64 *)&v27);
      v21 = StringCbPrintfW(Buffer, 0x400uLL, L"%s&%s", v19, v20);
      v12 = v21;
      if ( v21 < 0 )
      {
        v16 = (unsigned int)v21;
        v17 = 3351LL;
        goto LABEL_31;
      }
      do
        ++v5;
      while ( Buffer[v5] );
      v22 = RtlPublishWnfStateData(WNF_SHEL_LATEST_CONNECTED_AUTOPLAY_DEVICE, 0LL, Buffer, 2 * v5 + 2, 0LL);
      v12 = v22 | 0x10000000;
      if ( v22 < 0 )
      {
        v17 = 3352LL;
        goto LABEL_30;
      }
    }
  }
  else if ( v4 )
  {
    if ( !IsDifferentDevice(String1, v19, v20) )
    {
      MobilityExperience::Telemetry::MobilityExperienceTelemetry::DevicePlugIn<unsigned short const * &,unsigned short const * &,unsigned short const * &>(
        (__int64 *)&v30,
        (__int64 *)&v28,
        (__int64 *)&v27);
      v23 = RtlPublishWnfStateData(WNF_SHEL_LATEST_CONNECTED_AUTOPLAY_DEVICE, 0LL, &pszStart, 2u, 0LL);
      v12 = v23 | 0x10000000;
      if ( v23 < 0 )
      {
        v17 = 3358LL;
        goto LABEL_30;
      }
    }
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&String);
  return 0LL;
}
