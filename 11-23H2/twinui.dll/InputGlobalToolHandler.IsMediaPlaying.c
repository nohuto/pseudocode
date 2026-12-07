/*
 * XREFs of ?IsMediaPlaying@InputGlobalToolHandler@@SAJPEA_N@Z
 * Callers:
 *     ?_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
  int v12; // ecx
  __int64 v14; // [rsp+38h] [rbp-9h] BYREF
  __int64 v15; // [rsp+40h] [rbp-1h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp+7h] BYREF
  int v17[2]; // [rsp+50h] [rbp+Fh] BYREF
  _OWORD v18[3]; // [rsp+58h] [rbp+17h] BYREF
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
    *(_QWORD *)v17 = 0LL;
    v2 = (*(__int64 (__fastcall **)(LPVOID, int *))(*(_QWORD *)ppv + 24LL))(ppv, v17);
    v3 = v2;
    if ( v2 < 0 )
    {
      v4 = 707LL;
      goto LABEL_5;
    }
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      "na",
      709,
      "IsMediaPlaying: count=%d",
      v17[0]);
    if ( *(_QWORD *)v17 )
    {
      v14 = 0LL;
      v5 = ppv;
      v6 = *(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)ppv + 32LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
      v7 = v6(v5, &v14);
      v3 = v7;
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          714LL,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
          (const char *)(unsigned int)v7);
LABEL_9:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
        goto LABEL_19;
      }
      v15 = 0LL;
      v8 = v14;
      v9 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v14 + 88LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
      v10 = v9(v8, &v15);
      v3 = v10;
      if ( v10 < 0 )
      {
        v11 = 717LL;
LABEL_12:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v11,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
          (const char *)(unsigned int)v10);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
        goto LABEL_9;
      }
      memset(v18, 0, sizeof(v18));
      v10 = (*(__int64 (__fastcall **)(__int64, _OWORD *))(*(_QWORD *)v15 + 24LL))(v15, v18);
      v3 = v10;
      if ( v10 < 0 )
      {
        v11 = 720LL;
        goto LABEL_12;
      }
      v12 = DWORD2(v18[0]);
      if ( (unsigned int)(DWORD2(v18[0]) - 5) <= 1 )
      {
        *a1 = 1;
      }
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
        "na",
        728,
        "IsMediaPlaying: state=%d, isPlaying=%d",
        v12,
        *a1);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    }
    v3 = 0;
    goto LABEL_19;
  }
  v4 = 703LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v4,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
    (const char *)(unsigned int)v2);
LABEL_19:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return v3;
}
