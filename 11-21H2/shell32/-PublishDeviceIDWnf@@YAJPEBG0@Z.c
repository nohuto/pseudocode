/*
 * XREFs of ?PublishDeviceIDWnf@@YAJPEBG0@Z @ 0x18030A154
 * Callers:
 *     ?HandleEvent@CDeviceEventHandler@@UEAAJPEBG00@Z @ 0x1803089F0 (-HandleEvent@CDeviceEventHandler@@UEAAJPEBG00@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18009FAA0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     ??$DevicePlugIn@AEAPEBGAEAPEBGAEAPEBG@MobilityExperienceTelemetry@Telemetry@MobilityExperience@@SAXAEAPEBG00@Z @ 0x180306894 (--$DevicePlugIn@AEAPEBGAEAPEBGAEAPEBG@MobilityExperienceTelemetry@Telemetry@MobilityExperience@@.c)
 *     ?IsDifferentDevice@@YA_NPEBG00@Z @ 0x18030954C (-IsDifferentDevice@@YA_NPEBG00@Z.c)
 *     ?StringCbPrintfW@@YAJPEAG_KPEBGZZ @ 0x18030ACDC (-StringCbPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?wnf_query_nothrow@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAX_KPEA_KPEAUWNF_CHANGE_STAMP_STRUCT@1@@Z @ 0x18030FA68 (-wnf_query_nothrow@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAX_KPEA_KPEAUWNF_CHANGE_STAMP_STRUCT@1@@Z.c)
 */

// Hidden C++ exception states: #wind=4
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
  unsigned __int64 v13; // r9
  int v14; // eax
  unsigned __int64 v15; // r9
  __int64 v16; // rdx
  wchar_t *v17; // rax
  wchar_t *v18; // r15
  wchar_t *v19; // rbx
  int v20; // eax
  NTSTATUS v21; // eax
  NTSTATUS v22; // eax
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
  if ( v9 >= 0 )
  {
    if ( !LOBYTE(v26.Data[0]) || (unsigned __int64)String <= 2 )
      v4 = 0;
    Context = 0LL;
    String = 0LL;
    v13 = -1LL;
    do
      ++v13;
    while ( a2[v13] );
    v14 = _AllocStringWorker<CTCoAllocPolicy>(v11, v10, a2, v13, bIgnoreCase, (char **)&String);
    v12 = v14;
    if ( v14 < 0 )
    {
      v15 = (unsigned int)v14;
      v16 = 3323LL;
LABEL_30:
      wil::details::in1diag3::Return_Hr(retaddr, (void *)v16, (int)"shell\\shell32\\autoplay.cpp", (const char *)v15);
      goto LABEL_32;
    }
    wcstok_s(String, L"#", &Context);
    v17 = wcstok_s(0LL, L"#", &Context);
    v18 = wcstok_s(v17, L"&", &Context);
    v28 = v18;
    v19 = wcstok_s(0LL, L"&", &Context);
    v27 = v19;
    if ( !wcsstr(v18, L"VID") )
    {
      v12 = -2147024809;
LABEL_32:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&String);
      return v12;
    }
    if ( !wcsstr(v19, L"PID") )
    {
      v12 = -2147024809;
      v16 = 3334LL;
LABEL_29:
      v15 = v12;
      goto LABEL_30;
    }
    if ( v6 )
    {
      if ( !v4 || IsDifferentDevice(String1, v18, v19) )
      {
        MobilityExperience::Telemetry::MobilityExperienceTelemetry::DevicePlugIn<unsigned short const * &,unsigned short const * &,unsigned short const * &>(
          (__int64 *)&v30,
          (__int64 *)&v28,
          (__int64 *)&v27);
        v20 = StringCbPrintfW(Buffer, 0x400uLL, L"%s&%s", v18, v19);
        v12 = v20;
        if ( v20 < 0 )
        {
          v15 = (unsigned int)v20;
          v16 = 3343LL;
          goto LABEL_30;
        }
        do
          ++v5;
        while ( Buffer[v5] );
        v21 = RtlPublishWnfStateData(WNF_SHEL_LATEST_CONNECTED_AUTOPLAY_DEVICE, 0LL, Buffer, 2 * v5 + 2, 0LL);
        v12 = v21 | 0x10000000;
        if ( v21 < 0 )
        {
          v16 = 3344LL;
          goto LABEL_29;
        }
      }
    }
    else if ( v4 )
    {
      if ( !IsDifferentDevice(String1, v18, v19) )
      {
        MobilityExperience::Telemetry::MobilityExperienceTelemetry::DevicePlugIn<unsigned short const * &,unsigned short const * &,unsigned short const * &>(
          (__int64 *)&v30,
          (__int64 *)&v28,
          (__int64 *)&v27);
        v22 = RtlPublishWnfStateData(WNF_SHEL_LATEST_CONNECTED_AUTOPLAY_DEVICE, 0LL, &pszStart, 2u, 0LL);
        v12 = v22 | 0x10000000;
        if ( v22 < 0 )
        {
          v16 = 3350LL;
          goto LABEL_29;
        }
      }
    }
    v12 = 0;
    goto LABEL_32;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xCF3,
    (int)"shell\\shell32\\autoplay.cpp",
    (const char *)(unsigned int)v9);
  return v12;
}
