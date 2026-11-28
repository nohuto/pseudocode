/*
 * XREFs of ?_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x1802B3D34
 * Callers:
 *     ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180029EC0 (-QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180029EC0 (-QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ??1CAppPathReader@@QEAA@XZ @ 0x18002AF18 (--1CAppPathReader@@QEAA@XZ.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x180042990 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18008D2E4 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800A00D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800B67A8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D14B0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     SHRegOpenKeyMergeWow64 @ 0x1801DFA78 (SHRegOpenKeyMergeWow64.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180275030 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?UseUrlLookupWin32Aggregate@FileExplorerAggregateTelemetry@@SAXT_LARGE_INTEGER@@0J@Z @ 0x1802763C4 (-UseUrlLookupWin32Aggregate@FileExplorerAggregateTelemetry@@SAXT_LARGE_INTEGER@@0J@Z.c)
 *     _lambda_418cd6a25aba8311c80094291e11a6f2_::operator() @ 0x1802AF59C (_lambda_418cd6a25aba8311c80094291e11a6f2_--operator().c)
 *     ?_GetHandlerClsid@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x1802B3B2C (-_GetHandlerClsid@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 *     ?GetSupportedProtocols@CAppPathReader@@QEAAJPEAGK@Z @ 0x1802B62AC (-GetSupportedProtocols@CAppPathReader@@QEAAJPEAGK@Z.c)
 *     GetSupportedProtocols @ 0x1802B7438 (GetSupportedProtocols.c)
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
  unsigned int v17; // r8d
  wil::details::in1diag3 *v18; // rcx
  __int64 v19; // rdx
  HKEY v20; // rcx
  __int64 v21; // rdx
  HKEY v22; // rcx
  int v23; // eax
  int v24; // edi
  unsigned int v25; // ebx
  void *v26; // rcx
  unsigned __int16 *v27; // rcx
  __int64 v29; // [rsp+20h] [rbp-E0h]
  __int64 v30[7]; // [rsp+30h] [rbp-D0h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-98h] BYREF
  int v32; // [rsp+74h] [rbp-8Ch]
  int v33; // [rsp+78h] [rbp-88h] BYREF
  char v34; // [rsp+7Ch] [rbp-84h] BYREF
  LPVOID pv; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 *v36; // [rsp+88h] [rbp-78h] BYREF
  int v37; // [rsp+90h] [rbp-70h] BYREF
  LARGE_INTEGER v38; // [rsp+98h] [rbp-68h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int v40[2]; // [rsp+A8h] [rbp-58h] BYREF
  const char *v41; // [rsp+B0h] [rbp-50h]
  __int64 v42; // [rsp+B8h] [rbp-48h]
  int v43; // [rsp+C0h] [rbp-40h]
  char *v44; // [rsp+C8h] [rbp-38h] BYREF
  WCHAR v45[512]; // [rsp+D0h] [rbp-30h] BYREF
  WCHAR SubKey[128]; // [rsp+4D0h] [rbp+3D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+618h] [rbp+518h]

  *a2 = 0LL;
  memset_0(v45, 0, sizeof(v45));
  v36 = 0LL;
  HandlerClsid = CAssocShellVerbElement::_GetHandlerClsid((CAssocShellVerbElement *)this, &v36);
  v33 = HandlerClsid;
  v5 = 1;
  if ( HandlerClsid >= 0 || HandlerClsid == -2147024894 || (v6 = 1, HandlerClsid == -2147023741) )
    v6 = 0;
  if ( v6 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xB41,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
      (const char *)(unsigned int)HandlerClsid);
    HandlerClsid = v33;
  }
  if ( HandlerClsid >= 0 )
  {
    StringCchPrintfW(SubKey, 128LL, L"CLSID\\%s", v36);
    v8 = SHRegOpenKeyMergeWow64(this[22], SubKey, v7, &hKey);
    if ( v8 >= 0 )
    {
      SupportedProtocols = GetSupportedProtocols(hKey, v45);
      v33 = SupportedProtocols;
      if ( SupportedProtocols >= 0 || SupportedProtocols == -2147024894 || (v10 = 1, SupportedProtocols == -2147023741) )
        v10 = 0;
      if ( v10 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xB4C,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
          (const char *)(unsigned int)SupportedProtocols);
      RegCloseKey(hKey);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xB48,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
        (const char *)(unsigned int)v8);
    }
  }
  v11 = -1LL;
  if ( !v45[0] )
  {
    hKey = 0LL;
    String = CAssocShellVerbElement::QueryString((__int64)(this + 1), 0x2010007u, 0LL, (LPWSTR *)&hKey);
    v33 = String;
    if ( String >= 0 || String == -2147024894 || (LOBYTE(v14) = 1, String == -2147023741) )
      LOBYTE(v14) = 0;
    if ( (_BYTE)v14 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xB56,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
        (const char *)(unsigned int)String);
      String = v33;
    }
    if ( String < 0 )
      goto LABEL_37;
    *(_QWORD *)v40 = 0LL;
    LODWORD(v41) = -1;
    v42 = 0LL;
    v43 = -1;
    v44 = 0LL;
    v15 = -1LL;
    do
      ++v15;
    while ( *((_WORD *)hKey + v15) );
    v16 = _AllocStringWorker<CTCoAllocPolicy>(v14, v13, (const WCHAR *)hKey, v15, v29, &v44);
    v18 = retaddr;
    if ( v16 >= 0 )
    {
      v16 = CAppPathReader::GetSupportedProtocols((CAppPathReader *)v40, v45, v17);
      v33 = v16;
      if ( v16 >= 0 || v16 == -2147024894 || v16 == -2147023741 )
        v5 = 0;
      v18 = retaddr;
      if ( !v5 )
        goto LABEL_36;
      v19 = 2910LL;
    }
    else
    {
      v19 = 2906LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v18,
      (void *)v19,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
      (const char *)(unsigned int)v16);
LABEL_36:
    CAppPathReader::~CAppPathReader((CAppPathReader *)v40);
LABEL_37:
    v20 = hKey;
    hKey = 0LL;
    CoTaskMemFree(v20);
  }
  v37 = 512;
  v34 = 0;
  QueryPerformanceCounter(&PerformanceCount);
  if ( !v45[0] )
  {
    v30[0] = (__int64)this;
    v30[1] = (__int64)v45;
    v30[2] = (__int64)&v37;
    v30[3] = (__int64)&v38;
    v30[4] = (__int64)&PerformanceCount;
    v30[5] = (__int64)&v33;
    v30[6] = (__int64)&v34;
    *(_QWORD *)v40 = retaddr;
    v41 = "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp";
    v42 = 0LL;
    LOWORD(v43) = 2926;
    wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)&hKey, v21);
    v23 = lambda_418cd6a25aba8311c80094291e11a6f2_::operator()(v30);
    v24 = v23;
    if ( v23 < 0 )
      wil::details::ReportFeatureError(
        (wil::details *)(unsigned int)v23,
        (__int64)&hKey,
        (struct wil::ThreadErrorContext *)0x7CDCB1,
        (__int64)v40);
    v22 = hKey;
    if ( hKey )
      *((_DWORD *)hKey + 4) = v32;
    v33 = v24;
  }
  pv = 0LL;
  if ( v45[0] != 42
    && (*(int (__fastcall **)(HKEY, __int64, _QWORD, LPVOID *))(*(_QWORD *)this[5] + 56LL))(
         this[5],
         33619996LL,
         0LL,
         &pv) >= 0 )
  {
    v33 = StringCchCatW(v45, 512LL, (char *)pv);
  }
  if ( v33 >= 0 && v45[0] )
  {
    do
      ++v11;
    while ( v45[v11] );
    v33 = _AllocStringWorker<CTCoAllocPolicy>((__int64)v22, v21, v45, v11, v29, a2);
  }
  if ( !v34 && v45[0] )
  {
    QueryPerformanceCounter(&v38);
    FileExplorerAggregateTelemetry::UseUrlLookupWin32Aggregate(PerformanceCount, v38);
  }
  v25 = v33;
  v26 = pv;
  pv = 0LL;
  CoTaskMemFree(v26);
  v27 = v36;
  v36 = 0LL;
  CoTaskMemFree(v27);
  return v25;
}
