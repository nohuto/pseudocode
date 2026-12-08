/*
 * XREFs of ?_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z
 * Callers:
 *     ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ??0ThreadErrorContext@wil@@QEAA@XZ
 *     ??1CAppPathReader@@QEAA@XZ
 *     ?_GetHandlerClsid@CAssocShellVerbElement@@AEAAJPEAPEAG@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetSupportedProtocols@CAppPathReader@@QEAAJPEAGK@Z
 *     ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     ?UseUrlLookupWin32Aggregate@FileExplorerAggregateTelemetry@@SAXT_LARGE_INTEGER@@0J@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_418cd6a25aba8311c80094291e11a6f2_::operator()
 *     GetSupportedProtocols
 *     memset_0
 *     SHRegOpenKeyMergeWow64
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CAssocShellVerbElement::_GetSupportedProtocols(HKEY *this, char **a2)
{
  int HandlerClsid; // eax
  char v5; // di
  char v6; // cl
  __int64 v7; // r8
  int v8; // eax
  int SupportedProtocols; // eax
  char v10; // cl
  unsigned __int64 v11; // rbx
  int String; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned __int64 v15; // r9
  int v16; // eax
  wil::details::in1diag3 *v17; // rcx
  __int64 v18; // rdx
  HKEY v19; // rcx
  __int64 v20; // rdx
  HKEY v21; // rcx
  int v22; // eax
  int v23; // edi
  unsigned int v24; // ebx
  void *v25; // rcx
  unsigned __int16 *v26; // rcx
  int v28; // [rsp+20h] [rbp-E0h]
  __int64 v29[7]; // [rsp+30h] [rbp-D0h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-98h] BYREF
  int v31; // [rsp+74h] [rbp-8Ch]
  int v32; // [rsp+78h] [rbp-88h] BYREF
  char v33; // [rsp+7Ch] [rbp-84h] BYREF
  LPVOID pv; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 *v35; // [rsp+88h] [rbp-78h] BYREF
  int v36; // [rsp+90h] [rbp-70h] BYREF
  LARGE_INTEGER v37; // [rsp+98h] [rbp-68h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int v39[2]; // [rsp+A8h] [rbp-58h] BYREF
  const char *v40; // [rsp+B0h] [rbp-50h]
  __int64 v41; // [rsp+B8h] [rbp-48h]
  int v42; // [rsp+C0h] [rbp-40h]
  char *v43; // [rsp+C8h] [rbp-38h] BYREF
  wchar_t v44[512]; // [rsp+D0h] [rbp-30h] BYREF
  WCHAR SubKey[128]; // [rsp+4D0h] [rbp+3D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+618h] [rbp+518h]

  *a2 = 0LL;
  memset_0(v44, 0, sizeof(v44));
  v35 = 0LL;
  HandlerClsid = CAssocShellVerbElement::_GetHandlerClsid((CAssocShellVerbElement *)this, &v35);
  v32 = HandlerClsid;
  v5 = 1;
  if ( HandlerClsid >= 0 || HandlerClsid == -2147024894 || (v6 = 1, HandlerClsid == -2147023741) )
  {
    v6 = 0;
  }
  if ( v6 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2881LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
      (const char *)(unsigned int)HandlerClsid);
    HandlerClsid = v32;
  }
  if ( HandlerClsid >= 0 )
  {
    StringCchPrintfW(SubKey, 128LL, L"CLSID\\%s", v35);
    v8 = SHRegOpenKeyMergeWow64(this[22], SubKey, v7, &hKey);
    if ( v8 >= 0 )
    {
      SupportedProtocols = GetSupportedProtocols(hKey, v44);
      v32 = SupportedProtocols;
      if ( SupportedProtocols >= 0 || SupportedProtocols == -2147024894 || (v10 = 1, SupportedProtocols == -2147023741) )
      {
        v10 = 0;
      }
      if ( v10 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2892LL,
          (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
          (const char *)(unsigned int)SupportedProtocols);
      }
      RegCloseKey(hKey);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2888LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
        (const char *)(unsigned int)v8);
    }
  }
  v11 = -1LL;
  if ( !v44[0] )
  {
    hKey = 0LL;
    String = CAssocShellVerbElement::QueryString((__int64)(this + 1), 33619975, 0LL, (LPWSTR *)&hKey);
    v32 = String;
    if ( String >= 0 || String == -2147024894 || (LOBYTE(v14) = 1, String == -2147023741) )
    {
      LOBYTE(v14) = 0;
    }
    if ( (_BYTE)v14 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2902LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
        (const char *)(unsigned int)String);
      String = v32;
    }
    if ( String < 0 )
    {
      goto LABEL_37;
    }
    *(_QWORD *)v39 = 0LL;
    LODWORD(v40) = -1;
    v41 = 0LL;
    v42 = -1;
    v43 = 0LL;
    v15 = -1LL;
    do
    {
      ++v15;
    }
    while ( *((_WORD *)hKey + v15) );
    v16 = _AllocStringWorker<CTCoAllocPolicy>(v14, v13, (const WCHAR *)hKey, v15, v28, &v43);
    v17 = retaddr;
    if ( v16 >= 0 )
    {
      v16 = CAppPathReader::GetSupportedProtocols((HKEY *)v39, (char *)v44);
      v32 = v16;
      if ( v16 >= 0 || v16 == -2147024894 || v16 == -2147023741 )
      {
        v5 = 0;
      }
      v17 = retaddr;
      if ( !v5 )
      {
        goto LABEL_36;
      }
      v18 = 2910LL;
    }
    else
    {
      v18 = 2906LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v17,
      v18,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
      (const char *)(unsigned int)v16);
LABEL_36:
    CAppPathReader::~CAppPathReader((CAppPathReader *)v39);
LABEL_37:
    v19 = hKey;
    hKey = 0LL;
    CoTaskMemFree(v19);
  }
  v36 = 512;
  v33 = 0;
  QueryPerformanceCounter(&PerformanceCount);
  if ( !v44[0] )
  {
    v29[0] = (__int64)this;
    v29[1] = (__int64)v44;
    v29[2] = (__int64)&v36;
    v29[3] = (__int64)&v37;
    v29[4] = (__int64)&PerformanceCount;
    v29[5] = (__int64)&v32;
    v29[6] = (__int64)&v33;
    *(_QWORD *)v39 = retaddr;
    v40 = "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp";
    v41 = 0LL;
    LOWORD(v42) = 2926;
    wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)&hKey);
    v22 = lambda_418cd6a25aba8311c80094291e11a6f2_::operator()(v29);
    v23 = v22;
    if ( v22 < 0 )
    {
      wil::details::ReportFeatureError(
        (wil::details *)(unsigned int)v22,
        (__int64)&hKey,
        (struct wil::ThreadErrorContext *)0x7CDCB1,
        (__int64)v39);
    }
    v21 = hKey;
    if ( hKey )
    {
      *((_DWORD *)hKey + 4) = v31;
    }
    v32 = v23;
  }
  pv = 0LL;
  if ( v44[0] != 42
    && (*(int (__fastcall **)(HKEY, __int64, _QWORD, LPVOID *))(*(_QWORD *)this[5] + 56LL))(
         this[5],
         33619996LL,
         0LL,
         &pv) >= 0 )
  {
    v32 = StringCchCatW(v44, 512LL, (char *)pv);
  }
  if ( v32 >= 0 && v44[0] )
  {
    do
    {
      ++v11;
    }
    while ( v44[v11] );
    v32 = _AllocStringWorker<CTCoAllocPolicy>((__int64)v21, v20, v44, v11, v28, a2);
  }
  if ( !v33 && v44[0] )
  {
    QueryPerformanceCounter(&v37);
    FileExplorerAggregateTelemetry::UseUrlLookupWin32Aggregate(PerformanceCount, v37);
  }
  v24 = v32;
  v25 = pv;
  pv = 0LL;
  CoTaskMemFree(v25);
  v26 = v35;
  v35 = 0LL;
  CoTaskMemFree(v26);
  return v24;
}
