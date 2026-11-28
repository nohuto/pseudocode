/*
 * XREFs of ?WantsSkipCloudDownload@CAssocShellVerbElement@@AEAAJXZ @ 0x18026F924
 * Callers:
 *     ?QueryExists@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBG@Z @ 0x180018C50 (-QueryExists@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBG@Z.c)
 * Callees:
 *     ??1CAppPathReader@@QEAA@XZ @ 0x180013364 (--1CAppPathReader@@QEAA@XZ.c)
 *     ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180019370 (-QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18009FAA0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1StateRepositoryFileTypeAssocReader@@QEAA@XZ @ 0x18021115C (--1StateRepositoryFileTypeAssocReader@@QEAA@XZ.c)
 *     ?IsFileExt@@YAHPEBG@Z @ 0x18021364C (-IsFileExt@@YAHPEBG@Z.c)
 *     ?DoesValueExist@CAppPathReader@@QEAAHPEBG@Z @ 0x180272740 (-DoesValueExist@CAppPathReader@@QEAAHPEBG@Z.c)
 *     ?Init@StateRepositoryFileTypeAssocReader@@QEAAJPEBG0@Z @ 0x180272EBC (-Init@StateRepositoryFileTypeAssocReader@@QEAAJPEBG0@Z.c)
 *     ?WantsSkipCloudDownload@StateRepositoryFileTypeAssocReader@@QEAAJPEA_N@Z @ 0x180273640 (-WantsSkipCloudDownload@StateRepositoryFileTypeAssocReader@@QEAAJPEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall CAssocShellVerbElement::WantsSkipCloudDownload(CAssocShellVerbElement *this)
{
  unsigned int v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // rcx
  unsigned __int64 v5; // r9
  int v6; // eax
  __int64 *v7; // rcx
  __int64 v8; // rax
  int v9; // eax
  __int64 *v10; // rcx
  __int64 v11; // rax
  int v12; // eax
  unsigned int v13; // edi
  const unsigned __int16 *v14; // rdx
  const unsigned __int16 *v15; // rcx
  int v16; // eax
  __int64 v17; // rdx
  __int64 v19; // [rsp+20h] [rbp-19h]
  bool v20; // [rsp+30h] [rbp-9h] BYREF
  unsigned __int16 *v21; // [rsp+38h] [rbp-1h] BYREF
  void *v22; // [rsp+40h] [rbp+7h] BYREF
  const WCHAR *v23; // [rsp+48h] [rbp+Fh] BYREF
  __int128 v24; // [rsp+50h] [rbp+17h] BYREF
  __int64 v25; // [rsp+60h] [rbp+27h] BYREF
  int v26; // [rsp+68h] [rbp+2Fh]
  __int64 v27; // [rsp+70h] [rbp+37h]
  int v28; // [rsp+78h] [rbp+3Fh]
  char *v29; // [rsp+80h] [rbp+47h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]

  v2 = 0;
  v23 = 0LL;
  if ( (int)CAssocShellVerbElement::QueryString((__int64)this + 8, 33619975LL, 0LL, &v23) < 0 )
  {
LABEL_7:
    v22 = 0LL;
    v7 = (__int64 *)(*((_QWORD *)this + 5) + 8LL);
    v8 = *v7;
    v22 = 0LL;
    v9 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD, void **))(v8 + 24))(v7, 458756LL, 0LL, &v22);
    if ( v9 < 0 )
    {
      v2 = v9;
LABEL_27:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v22);
      goto LABEL_28;
    }
    v21 = 0LL;
    v10 = (__int64 *)(*((_QWORD *)this + 5) + 32LL);
    v11 = *v10;
    v21 = 0LL;
    v12 = (*(__int64 (__fastcall **)(__int64 *, unsigned __int16 **))(v11 + 40))(v10, &v21);
    v13 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC08,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
        (const char *)(unsigned int)v12);
LABEL_23:
      v2 = v13;
LABEL_26:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v21);
      goto LABEL_27;
    }
    if ( v22 && IsFileExt(v21) )
    {
      v24 = 0LL;
      v16 = StateRepositoryFileTypeAssocReader::Init((StateRepositoryFileTypeAssocReader *)&v24, v14, v15);
      v13 = v16;
      if ( v16 < 0 )
      {
        v17 = 3085LL;
LABEL_19:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v17,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
          (const char *)(unsigned int)v16);
LABEL_22:
        StateRepositoryFileTypeAssocReader::~StateRepositoryFileTypeAssocReader((HSTRING *)&v24);
        goto LABEL_23;
      }
      v16 = StateRepositoryFileTypeAssocReader::WantsSkipCloudDownload((StateRepositoryFileTypeAssocReader *)&v24, &v20);
      v13 = v16;
      if ( v16 < 0 )
      {
        v17 = 3087LL;
        goto LABEL_19;
      }
      if ( v20 )
      {
        v13 = 0;
        goto LABEL_22;
      }
      StateRepositoryFileTypeAssocReader::~StateRepositoryFileTypeAssocReader((HSTRING *)&v24);
    }
    v2 = -2147023728;
    goto LABEL_26;
  }
  v25 = 0LL;
  v5 = -1LL;
  v26 = -1;
  v27 = 0LL;
  v28 = -1;
  v29 = 0LL;
  do
    ++v5;
  while ( v23[v5] );
  v6 = _AllocStringWorker<CTCoAllocPolicy>(v4, v3, v23, v5, v19, &v29);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xBFA,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
      (const char *)(unsigned int)v6);
LABEL_6:
    CAppPathReader::~CAppPathReader((CAppPathReader *)&v25);
    goto LABEL_7;
  }
  if ( !(unsigned int)CAppPathReader::DoesValueExist((CAppPathReader *)&v25, L"SkipCloudDownload") )
    goto LABEL_6;
  CAppPathReader::~CAppPathReader((CAppPathReader *)&v25);
LABEL_28:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v23);
  return v2;
}
