/*
 * XREFs of ?IsImageSizeSufficientForRequestedSize@@YAJPEBGH@Z @ 0x180317498
 * Callers:
 *     ?_ExtactIconFromImage@@YAJ_NPEBGHPEAPEAUHICON__@@@Z @ 0x180317D08 (-_ExtactIconFromImage@@YAJ_NPEBGHPEAPEAUHICON__@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z @ 0x180077A10 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHLogicalToPhysicalDPIForImages@@YAXPEAUHWND__@@PEAH@Z @ 0x1800E1D3C (-SHLogicalToPhysicalDPIForImages@@YAXPEAUHWND__@@PEAH@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ImageDecode_@ExtractIconTelemetry@@QEAAXJPEBG@Z @ 0x18031723C (-ImageDecode_@ExtractIconTelemetry@@QEAAXJPEBG@Z.c)
 *     ?get@?$static_lazy@VExtractIconTelemetry@@@details@wil@@QEAAPEAVExtractIconTelemetry@@P6AXXZ@Z @ 0x180318534 (-get@-$static_lazy@VExtractIconTelemetry@@@details@wil@@QEAAPEAVExtractIconTelemetry@@P6AXXZ@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall IsImageSizeSufficientForRequestedSize(const unsigned __int16 *a1, int a2)
{
  HRESULT Instance; // eax
  int v5; // ebx
  __int64 v6; // rax
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // r9
  __int64 v10; // rcx
  wil::TraceLoggingProvider *v11; // rax
  __int64 v12; // rcx
  ExtractIconTelemetry *v13; // rcx
  int v15; // [rsp+30h] [rbp-30h] BYREF
  __int64 v16; // [rsp+38h] [rbp-28h] BYREF
  __int64 *v17; // [rsp+40h] [rbp-20h] BYREF
  _DWORD v18[2]; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v17 = 0LL;
  Instance = CoCreateInstance(
               &CLSID_ShellImageDataFactory,
               0LL,
               1u,
               &GUID_9be8ed5c_edab_4d75_90f3_bd5bdbb21c82,
               (LPVOID *)&v17);
  v5 = Instance;
  if ( Instance >= 0 )
  {
    v16 = 0LL;
    v6 = *v17;
    v16 = 0LL;
    v7 = (*(__int64 (__fastcall **)(__int64 *, const unsigned __int16 *, __int64 *))(v6 + 32))(v17, a1, &v16);
    v5 = v7;
    if ( v7 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v16 + 24LL))(v16, 0LL, 0LL, 0LL);
      if ( v5 < 0 )
      {
        v11 = (wil::TraceLoggingProvider *)wil::details::static_lazy<ExtractIconTelemetry>::get(
                                             v10,
                                             _lambda_f37522b61df568535073b7ad49965bc6_::_lambda_invoker_cdecl_);
        if ( wil::TraceLoggingProvider::IsEnabled_(v11, 0) )
        {
          wil::details::static_lazy<ExtractIconTelemetry>::get(
            v12,
            _lambda_f37522b61df568535073b7ad49965bc6_::_lambda_invoker_cdecl_);
          ExtractIconTelemetry::ImageDecode_(v13, v5, a1);
        }
        goto LABEL_7;
      }
      v7 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v16 + 144LL))(v16, v18);
      v5 = v7;
      if ( v7 >= 0 )
      {
        if ( v18[0] >= a2 && v18[1] >= a2 || (v15 = 48, SHLogicalToPhysicalDPIForImages(0LL, &v15), a2 <= v15) )
        {
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v16);
          v5 = 0;
          goto LABEL_18;
        }
        v5 = -2147467259;
        v9 = 2147500037LL;
        v8 = 1434LL;
        goto LABEL_6;
      }
      v8 = 1426LL;
    }
    else
    {
      v8 = 1417LL;
    }
    v9 = (unsigned int)v7;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileicon.cpp",
      (const char *)v9);
LABEL_7:
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v16);
    goto LABEL_18;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x586,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileicon.cpp",
    (const char *)(unsigned int)Instance);
LABEL_18:
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v17);
  return (unsigned int)v5;
}
