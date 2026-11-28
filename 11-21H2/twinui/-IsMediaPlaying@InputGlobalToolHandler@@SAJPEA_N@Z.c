/*
 * XREFs of ?IsMediaPlaying@InputGlobalToolHandler@@SAJPEA_N@Z @ 0x180292694
 * Callers:
 *     ?_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x18028484C (-_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV-$vector@W4InputDialMenuGlobalTo.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x180064ED0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall InputGlobalToolHandler::IsMediaPlaying(bool *a1)
{
  HRESULT v2; // eax
  unsigned __int32 v3; // ebx
  __int64 v4; // rdx
  LPVOID v5; // rbx
  __int64 (__fastcall *v6)(LPVOID, __int64 *); // rdi
  int v7; // eax
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, __int64 *); // rdi
  int v10; // eax
  __int64 v11; // rdx
  int v12; // edx
  unsigned __int8 v13; // cl
  __int64 v15; // [rsp+38h] [rbp-9h] BYREF
  __int64 v16; // [rsp+40h] [rbp-1h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp+7h] BYREF
  int v18[2]; // [rsp+50h] [rbp+Fh] BYREF
  _OWORD v19[3]; // [rsp+58h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  *a1 = 0;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v2 = CoCreateInstance(
         &GUID_bcbb9860_c012_4ad7_a938_6e337ae6aba5,
         0LL,
         4u,
         &GUID_3b6a7908_ce07_4ba9_878c_6e4a15db5e5b,
         &ppv);
  v3 = v2;
  if ( v2 >= 0 )
  {
    *(_QWORD *)v18 = 0LL;
    v2 = (*(__int64 (__fastcall **)(LPVOID, int *))(*(_QWORD *)ppv + 24LL))(ppv, v18);
    v3 = v2;
    if ( v2 < 0 )
    {
      v4 = 707LL;
      goto LABEL_5;
    }
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      "na",
      0x2C5u,
      "IsMediaPlaying: count=%d",
      v18[0]);
    if ( *(_QWORD *)v18 )
    {
      v16 = 0LL;
      v5 = ppv;
      v6 = *(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)ppv + 32LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
      v7 = v6(v5, &v16);
      v3 = v7;
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2CA,
          (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
          (const char *)(unsigned int)v7);
LABEL_14:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
        goto LABEL_20;
      }
      v15 = 0LL;
      v8 = v16;
      v9 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v16 + 88LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
      v10 = v9(v8, &v15);
      v3 = v10;
      if ( v10 < 0 )
      {
        v11 = 717LL;
LABEL_13:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v11,
          (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
          (const char *)(unsigned int)v10);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
        goto LABEL_14;
      }
      memset(v19, 0, sizeof(v19));
      v10 = (*(__int64 (__fastcall **)(__int64, _OWORD *))(*(_QWORD *)v15 + 24LL))(v15, v19);
      v3 = v10;
      if ( v10 < 0 )
      {
        v11 = 720LL;
        goto LABEL_13;
      }
      v12 = DWORD2(v19[0]);
      v13 = 1;
      if ( (unsigned int)(DWORD2(v19[0]) - 5) > 1 )
        v13 = *a1;
      else
        *a1 = 1;
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
        "na",
        0x2D8u,
        "IsMediaPlaying: state=%d, isPlaying=%d",
        v12,
        v13);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    }
    v3 = 0;
    goto LABEL_20;
  }
  v4 = 703LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v4,
    (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
    (const char *)(unsigned int)v2);
LABEL_20:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return v3;
}
