/*
 * XREFs of ?GetStringByNodePath@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAKPEAX@Z @ 0x18016CF90
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??_V@YAXPEAX@Z @ 0x18000F81C (--_V@YAXPEAX@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18000FD24 (--2@YAPEAX_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001C0D4 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??1_bstr_t@@QEAA@XZ @ 0x18016A290 (--1_bstr_t@@QEAA@XZ.c)
 *     SystemSettings::WorkplaceHandlers::UrlEscapeWrapper @ 0x18016F060 (SystemSettings--WorkplaceHandlers--UrlEscapeWrapper.c)
 *     ?_com_issue_error@@YAXJ@Z @ 0x18021E3B0 (-_com_issue_error@@YAXJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=19
__int64 __fastcall SystemSettings::WorkplaceHandlers::CEnrollmentHelper::GetStringByNodePath(LPVOID a1)
{
  HRESULT v1; // eax
  unsigned int v2; // ebx
  HRESULT v4; // eax
  OLECHAR *v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  HRESULT v11; // eax
  OLECHAR *v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  LPVOID v18; // rcx
  const OLECHAR *v19; // rdi
  BSTR *v20; // rbx
  BSTR v21; // rcx
  WCHAR *v22; // rbx
  BSTR v23; // rax
  int v24; // ecx
  OLECHAR *v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rcx
  OLECHAR *v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // rcx
  LPVOID v37; // rcx
  const OLECHAR *StringRawBuffer; // rax
  OLECHAR *v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // rcx
  __int64 v44; // rcx
  __int64 (__fastcall *v45)(LPVOID, OLECHAR *, __int128 *); // r9
  OLECHAR *v46; // rdx
  int v47; // eax
  OLECHAR *v48; // rcx
  __int64 v49; // rcx
  __int64 v50; // rcx
  __int64 v51; // rcx
  __int64 v52; // rcx
  __int64 v53; // rcx
  LPVOID v54; // rcx
  LPVOID v55; // rbx
  __int64 (__fastcall *v56)(LPVOID, const wchar_t *, __int64 *); // rdi
  __int64 v57; // rcx
  int v58; // eax
  OLECHAR *v59; // rcx
  __int64 v60; // rcx
  __int64 v61; // rcx
  __int64 v62; // rcx
  __int64 v63; // rcx
  __int64 v64; // rcx
  LPVOID v65; // rcx
  __int64 v66; // rbx
  __int64 (__fastcall *v67)(__int64, __int64 *); // rdi
  __int64 v68; // rcx
  int v69; // eax
  OLECHAR *v70; // rcx
  __int64 v71; // rcx
  __int64 v72; // rcx
  __int64 v73; // rcx
  __int64 v74; // rcx
  __int64 v75; // rcx
  LPVOID v76; // rcx
  __int64 v77; // rbx
  __int64 (__fastcall *v78)(__int64, __int64, __int64 *, int *); // rdi
  __int64 v79; // rcx
  int v80; // eax
  OLECHAR *v81; // rcx
  __int64 v82; // rcx
  __int64 v83; // rcx
  __int64 v84; // rcx
  __int64 v85; // rcx
  __int64 v86; // rcx
  LPVOID v87; // rcx
  __int64 v88; // rbx
  __int64 (__fastcall *v89)(__int64, __int64 *); // rdi
  __int64 v90; // rcx
  int v91; // eax
  OLECHAR *v92; // rcx
  __int64 v93; // rcx
  __int64 v94; // rcx
  __int64 v95; // rcx
  __int64 v96; // rcx
  __int64 v97; // rcx
  LPVOID v98; // rcx
  int v99; // eax
  OLECHAR *v100; // rcx
  __int64 v101; // rcx
  __int64 v102; // rcx
  __int64 v103; // rcx
  __int64 v104; // rcx
  __int64 v105; // rcx
  LPVOID v106; // rcx
  int v107; // eax
  OLECHAR *v108; // rcx
  __int64 v109; // rcx
  __int64 v110; // rcx
  __int64 v111; // rcx
  __int64 v112; // rcx
  __int64 v113; // rcx
  LPVOID v114; // rcx
  int v115; // eax
  unsigned int v116; // edi
  OLECHAR *v117; // rcx
  void *v118; // rbx
  HANDLE ProcessHeap; // rax
  __int64 v120; // rcx
  __int64 v121; // rcx
  __int64 v122; // rcx
  __int64 v123; // rcx
  __int64 v124; // rcx
  LPVOID v125; // rcx
  const unsigned __int16 *v126; // r8
  void *v127; // rbx
  int v128; // eax
  OLECHAR *v129; // rcx
  HANDLE v130; // rax
  __int64 v131; // rcx
  __int64 v132; // rcx
  __int64 v133; // rcx
  __int64 v134; // rcx
  __int64 v135; // rcx
  LPVOID v136; // rcx
  LPVOID v137; // rdi
  __int64 (__fastcall *v138)(LPVOID, wchar_t *, VARIANTARG *); // rsi
  __int64 v139; // rcx
  int v140; // eax
  OLECHAR *v141; // rcx
  HANDLE v142; // rax
  __int64 v143; // rcx
  __int64 v144; // rcx
  __int64 v145; // rcx
  __int64 v146; // rcx
  __int64 v147; // rcx
  LPVOID v148; // rcx
  int v149; // eax
  OLECHAR *v150; // rcx
  HANDLE v151; // rax
  __int64 v152; // rcx
  __int64 v153; // rcx
  __int64 v154; // rcx
  __int64 v155; // rcx
  __int64 v156; // rcx
  LPVOID v157; // rcx
  OLECHAR *v158; // rcx
  HANDLE v159; // rax
  __int64 v160; // rcx
  __int64 v161; // rcx
  __int64 v162; // rcx
  __int64 v163; // rcx
  __int64 v164; // rcx
  LPVOID v165; // rcx
  LPVOID ppv; // [rsp+38h] [rbp-D0h] BYREF
  void *Block; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v168; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v169; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v170; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v171; // [rsp+60h] [rbp-A8h] BYREF
  VARIANTARG pvarg; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v173; // [rsp+80h] [rbp-88h]
  int v174; // [rsp+88h] [rbp-80h] BYREF
  char v175; // [rsp+8Dh] [rbp-7Bh]
  int v176; // [rsp+90h] [rbp-78h] BYREF
  LPVOID lpMem; // [rsp+98h] [rbp-70h]
  PCWSTR pszUrl[4]; // [rsp+A0h] [rbp-68h] BYREF
  char v179; // [rsp+C0h] [rbp-48h]
  __int128 v180; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v181; // [rsp+D8h] [rbp-30h]
  VARIANTARG v182; // [rsp+E8h] [rbp-20h] BYREF
  CLSID pclsid; // [rsp+100h] [rbp-8h] BYREF
  OLECHAR sz[8]; // [rsp+118h] [rbp+10h] BYREF
  __int128 v185; // [rsp+128h] [rbp+20h]
  __int128 v186; // [rsp+138h] [rbp+30h]
  __int128 v187; // [rsp+148h] [rbp+40h]
  __int64 v188; // [rsp+158h] [rbp+50h]
  int v189; // [rsp+160h] [rbp+58h]
  wchar_t v190; // [rsp+164h] [rbp+5Ch]
  wchar_t Buffer[264]; // [rsp+168h] [rbp+60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+390h] [rbp+288h]

  v1 = CoInitializeEx(0LL, 0);
  v2 = v1;
  if ( v1 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5C,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\enrollmenthelper.cpp",
      (const char *)(unsigned int)v1);
    return v2;
  }
  v175 = 1;
  ppv = 0LL;
  *(_QWORD *)&pvarg.vt = 0LL;
  v171 = 0LL;
  v170 = 0LL;
  v169 = 0LL;
  v168 = 0LL;
  pszUrl[0] = 0LL;
  lpMem = 0LL;
  Block = 0LL;
  v174 = 0;
  v176 = 0;
  pszUrl[2] = &pvarg.iVal;
  pszUrl[3] = (PCWSTR)&Block;
  v179 = 1;
  *(_OWORD *)sz = *(_OWORD *)L"{66D0DB14-5638-475f-A386-629522D8C461}";
  v185 = *(_OWORD *)L"4-5638-475f-A386-629522D8C461}";
  v186 = *(_OWORD *)L"75f-A386-629522D8C461}";
  v187 = *(_OWORD *)L"-629522D8C461}";
  v188 = *(_QWORD *)L"8C461}";
  v189 = *(_DWORD *)L"1}";
  v190 = a66d0db14563847[38];
  pclsid = 0LL;
  v4 = CLSIDFromString(sz, &pclsid);
  v2 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7D,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\enrollmenthelper.cpp",
      (const char *)(unsigned int)v4);
    VariantClear((VARIANTARG *)&pvarg.decVal.8);
    if ( Block )
      v5 = *(OLECHAR **)Block;
    else
      v5 = 0LL;
    SysFreeString(v5);
    _bstr_t::~_bstr_t((_bstr_t *)&Block);
    v6 = v168;
    if ( v168 )
    {
      v168 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    v7 = v169;
    if ( v169 )
    {
      v169 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    v8 = v170;
    if ( v170 )
    {
      v170 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    v9 = v171;
    if ( v171 )
    {
      v171 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    v10 = *(_QWORD *)&pvarg.vt;
    if ( *(_QWORD *)&pvarg.vt )
    {
      *(_QWORD *)&pvarg.vt = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    goto LABEL_306;
  }
  v11 = CoCreateInstance(&pclsid, 0LL, 1u, &GUID_56a4bdd5_835a_4dd5_95b5_44805ca37db0, &ppv);
  v2 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7F,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\enrollmenthelper.cpp",
      (const char *)(unsigned int)v11);
    VariantClear((VARIANTARG *)&pvarg.decVal.8);
    if ( Block )
      v12 = *(OLECHAR **)Block;
    else
      v12 = 0LL;
    SysFreeString(v12);
    _bstr_t::~_bstr_t((_bstr_t *)&Block);
    v13 = v168;
    if ( v168 )
    {
      v168 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    v14 = v169;
    if ( v169 )
    {
      v169 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    v15 = v170;
    if ( v170 )
    {
      v170 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
    v16 = v171;
    if ( v171 )
    {
      v171 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
    v17 = *(_QWORD *)&pvarg.vt;
    if ( *(_QWORD *)&pvarg.vt )
    {
      *(_QWORD *)&pvarg.vt = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    v18 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v18 + 16LL))(v18);
    }
    goto LABEL_306;
  }
  v19 = SysAllocString(L"OMADM::AccountID");
  v20 = (BSTR *)Block;
  if ( Block )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)Block + 4, 0xFFFFFFFF) == 1 && v20 )
    {
      if ( *v20 )
      {
        SysFreeString(*v20);
        *v20 = 0LL;
      }
      v21 = v20[1];
      if ( v21 )
      {
        operator delete[](v21);
        v20[1] = 0LL;
      }
      operator delete(v20);
    }
    Block = 0LL;
  }
  v22 = (WCHAR *)operator new(0x18uLL);
  pszUrl[1] = v22;
  *((_QWORD *)v22 + 1) = 0LL;
  *((_DWORD *)v22 + 4) = 1;
  v23 = SysAllocString(v19);
  *(_QWORD *)v22 = v23;
  if ( !v23 && v19 )
    _com_issue_error(v24);
  Block = v22;
  if ( !*(_QWORD *)v22 )
  {
    VariantClear((VARIANTARG *)&pvarg.decVal.8);
    if ( Block )
      v25 = *(OLECHAR **)Block;
    else
      v25 = 0LL;
    SysFreeString(v25);
    _bstr_t::~_bstr_t((_bstr_t *)&Block);
    v26 = v168;
    if ( v168 )
    {
      v168 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
    }
    v27 = v169;
    if ( v169 )
    {
      v169 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
    }
    v28 = v170;
    if ( v170 )
    {
      v170 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
    }
    v29 = v171;
    if ( v171 )
    {
      v171 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
    }
    v30 = *(_QWORD *)&pvarg.vt;
    if ( *(_QWORD *)&pvarg.vt )
    {
      *(_QWORD *)&pvarg.vt = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
    }
    goto LABEL_76;
  }
  if ( !SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton )
  {
    VariantClear((VARIANTARG *)&pvarg.decVal.8);
    if ( Block )
      v31 = *(OLECHAR **)Block;
    else
      v31 = 0LL;
    SysFreeString(v31);
    _bstr_t::~_bstr_t((_bstr_t *)&Block);
    v32 = v168;
    if ( v168 )
    {
      v168 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
    }
    v33 = v169;
    if ( v169 )
    {
      v169 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
    }
    v34 = v170;
    if ( v170 )
    {
      v170 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
    }
    v35 = v171;
    if ( v171 )
    {
      v171 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
    }
    v36 = *(_QWORD *)&pvarg.vt;
    if ( *(_QWORD *)&pvarg.vt )
    {
      *(_QWORD *)&pvarg.vt = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
    }
LABEL_76:
    v37 = ppv;
    if ( !ppv )
    {
LABEL_94:
      v2 = 1;
LABEL_306:
      CoUninitialize();
      return v2;
    }
LABEL_93:
    ppv = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v37 + 16LL))(v37);
    goto LABEL_94;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(
                      *(HSTRING *)(SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton + 8),
                      0LL);
  pvarg.pRecInfo = (IRecordInfo *)SysAllocString(StringRawBuffer);
  if ( !pvarg.pRecInfo )
  {
    VariantClear((VARIANTARG *)&pvarg.decVal.8);
    if ( Block )
      v39 = *(OLECHAR **)Block;
    else
      v39 = 0LL;
    SysFreeString(v39);
    _bstr_t::~_bstr_t((_bstr_t *)&Block);
    v40 = v168;
    if ( v168 )
    {
      v168 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 16LL))(v40);
    }
    v41 = v169;
    if ( v169 )
    {
      v169 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v41 + 16LL))(v41);
    }
    v42 = v170;
    if ( v170 )
    {
      v170 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
    }
    v43 = v171;
    if ( v171 )
    {
      v171 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
    }
    v44 = *(_QWORD *)&pvarg.vt;
    if ( *(_QWORD *)&pvarg.vt )
    {
      *(_QWORD *)&pvarg.vt = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 16LL))(v44);
    }
    v37 = ppv;
    if ( !ppv )
      goto LABEL_94;
    goto LABEL_93;
  }
  pvarg.iVal = 8;
  v45 = *(__int64 (__fastcall **)(LPVOID, OLECHAR *, __int128 *))(*(_QWORD *)ppv + 104LL);
  if ( Block )
    v46 = *(OLECHAR **)Block;
  else
    v46 = 0LL;
  v180 = *(_OWORD *)&pvarg.decVal.Lo32;
  v181 = v173;
  v47 = v45(ppv, v46, &v180);
  v2 = v47;
  if ( v47 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x98,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\enrollmenthelper.cpp",
      (const char *)(unsigned int)v47);
    VariantClear((VARIANTARG *)&pvarg.decVal.8);
    if ( Block )
      v48 = *(OLECHAR **)Block;
    else
      v48 = 0LL;
    SysFreeString(v48);
    _bstr_t::~_bstr_t((_bstr_t *)&Block);
    v49 = v168;
    if ( v168 )
    {
      v168 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v49 + 16LL))(v49);
    }
    v50 = v169;
    if ( v169 )
    {
      v169 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v50 + 16LL))(v50);
    }
    v51 = v170;
    if ( v170 )
    {
      v170 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 16LL))(v51);
    }
    v52 = v171;
    if ( v171 )
    {
      v171 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v52 + 16LL))(v52);
    }
    v53 = *(_QWORD *)&pvarg.vt;
    if ( *(_QWORD *)&pvarg.vt )
    {
      *(_QWORD *)&pvarg.vt = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v53 + 16LL))(v53);
    }
    v54 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v54 + 16LL))(v54);
    }
    goto LABEL_306;
  }
  v55 = ppv;
  v56 = *(__int64 (__fastcall **)(LPVOID, const wchar_t *, __int64 *))(*(_QWORD *)ppv + 80LL);
  v57 = v171;
  if ( v171 )
  {
    v171 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v57 + 16LL))(v57);
  }
  v58 = v56(v55, L"./Vendor/MSFT/DMClient/Provider", &v171);
  v2 = v58;
  if ( v58 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9A,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\enrollmenthelper.cpp",
      (const char *)(unsigned int)v58);
    VariantClear((VARIANTARG *)&pvarg.decVal.8);
    if ( Block )
      v59 = *(OLECHAR **)Block;
    else
      v59 = 0LL;
    SysFreeString(v59);
    _bstr_t::~_bstr_t((_bstr_t *)&Block);
    v60 = v168;
    if ( v168 )
    {
      v168 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v60 + 16LL))(v60);
    }
    v61 = v169;
    if ( v169 )
    {
      v169 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v61 + 16LL))(v61);
    }
    v62 = v170;
    if ( v170 )
    {
      v170 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v62 + 16LL))(v62);
    }
    v63 = v171;
    if ( v171 )
    {
      v171 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v63 + 16LL))(v63);
    }
    v64 = *(_QWORD *)&pvarg.vt;
    if ( *(_QWORD *)&pvarg.vt )
    {
      *(_QWORD *)&pvarg.vt = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v64 + 16LL))(v64);
    }
    v65 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v65 + 16LL))(v65);
    }
    goto LABEL_306;
  }
  v66 = v171;
  v67 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v171 + 192LL);
  v68 = v169;
  if ( v169 )
  {
    v169 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v68 + 16LL))(v68);
  }
  v69 = v67(v66, &v169);
  v2 = v69;
  if ( v69 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9C,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\enrollmenthelper.cpp",
      (const char *)(unsigned int)v69);
    VariantClear((VARIANTARG *)&pvarg.decVal.8);
    if ( Block )
      v70 = *(OLECHAR **)Block;
    else
      v70 = 0LL;
    SysFreeString(v70);
    _bstr_t::~_bstr_t((_bstr_t *)&Block);
    v71 = v168;
    if ( v168 )
    {
      v168 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v71 + 16LL))(v71);
    }
    v72 = v169;
    if ( v169 )
    {
      v169 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v72 + 16LL))(v72);
    }
    v73 = v170;
    if ( v170 )
    {
      v170 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v73 + 16LL))(v73);
    }
    v74 = v171;
    if ( v171 )
    {
      v171 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v74 + 16LL))(v74);
    }
    v75 = *(_QWORD *)&pvarg.vt;
    if ( *(_QWORD *)&pvarg.vt )
    {
      *(_QWORD *)&pvarg.vt = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v75 + 16LL))(v75);
    }
    v76 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v76 + 16LL))(v76);
    }
    goto LABEL_306;
  }
  v77 = v169;
  v78 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *, int *))(*(_QWORD *)v169 + 24LL);
  v79 = v170;
  if ( v170 )
  {
    v170 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v79 + 16LL))(v79);
  }
  v80 = v78(v77, 1LL, &v170, &v176);
  v2 = v80;
  if ( v80 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9E,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\enrollmenthelper.cpp",
      (const char *)(unsigned int)v80);
    VariantClear((VARIANTARG *)&pvarg.decVal.8);
    if ( Block )
      v81 = *(OLECHAR **)Block;
    else
      v81 = 0LL;
    SysFreeString(v81);
    _bstr_t::~_bstr_t((_bstr_t *)&Block);
    v82 = v168;
    if ( v168 )
    {
      v168 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v82 + 16LL))(v82);
    }
    v83 = v169;
    if ( v169 )
    {
      v169 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v83 + 16LL))(v83);
    }
    v84 = v170;
    if ( v170 )
    {
      v170 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v84 + 16LL))(v84);
    }
    v85 = v171;
    if ( v171 )
    {
      v171 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v85 + 16LL))(v85);
    }
    v86 = *(_QWORD *)&pvarg.vt;
    if ( *(_QWORD *)&pvarg.vt )
    {
      *(_QWORD *)&pvarg.vt = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v86 + 16LL))(v86);
    }
    v87 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v87 + 16LL))(v87);
    }
    goto LABEL_306;
  }
  v88 = v170;
  v89 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v170 + 120LL);
  v90 = v168;
  if ( v168 )
  {
    v168 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v90 + 16LL))(v90);
  }
  v91 = v89(v88, &v168);
  v2 = v91;
  if ( v91 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA0,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\enrollmenthelper.cpp",
      (const char *)(unsigned int)v91);
    VariantClear((VARIANTARG *)&pvarg.decVal.8);
    if ( Block )
      v92 = *(OLECHAR **)Block;
    else
      v92 = 0LL;
    SysFreeString(v92);
    _bstr_t::~_bstr_t((_bstr_t *)&Block);
    v93 = v168;
    if ( v168 )
    {
      v168 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v93 + 16LL))(v93);
    }
    v94 = v169;
    if ( v169 )
    {
      v169 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v94 + 16LL))(v94);
    }
    v95 = v170;
    if ( v170 )
    {
      v170 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v95 + 16LL))(v95);
    }
    v96 = v171;
    if ( v171 )
    {
      v171 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v96 + 16LL))(v96);
    }
    v97 = *(_QWORD *)&pvarg.vt;
    if ( *(_QWORD *)&pvarg.vt )
    {
      *(_QWORD *)&pvarg.vt = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v97 + 16LL))(v97);
    }
    v98 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v98 + 16LL))(v98);
    }
    goto LABEL_306;
  }
  v99 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v168 + 136LL))(v168, &v174);
  v2 = v99;
  if ( v99 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA2,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\enrollmenthelper.cpp",
      (const char *)(unsigned int)v99);
    VariantClear((VARIANTARG *)&pvarg.decVal.8);
    if ( Block )
      v100 = *(OLECHAR **)Block;
    else
      v100 = 0LL;
    SysFreeString(v100);
    _bstr_t::~_bstr_t((_bstr_t *)&Block);
    v101 = v168;
    if ( v168 )
    {
      v168 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v101 + 16LL))(v101);
    }
    v102 = v169;
    if ( v169 )
    {
      v169 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v102 + 16LL))(v102);
    }
    v103 = v170;
    if ( v170 )
    {
      v170 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v103 + 16LL))(v103);
    }
    v104 = v171;
    if ( v171 )
    {
      v171 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v104 + 16LL))(v104);
    }
    v105 = *(_QWORD *)&pvarg.vt;
    if ( *(_QWORD *)&pvarg.vt )
    {
      *(_QWORD *)&pvarg.vt = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v105 + 16LL))(v105);
    }
    v106 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v106 + 16LL))(v106);
    }
    goto LABEL_306;
  }
  v107 = (*(__int64 (__fastcall **)(__int64, _QWORD, PCWSTR *))(*(_QWORD *)v168 + 88LL))(
           v168,
           (unsigned int)(v174 - 1),
           pszUrl);
  v2 = v107;
  if ( v107 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\enrollmenthelper.cpp",
      (const char *)(unsigned int)v107);
    VariantClear((VARIANTARG *)&pvarg.decVal.8);
    if ( Block )
      v108 = *(OLECHAR **)Block;
    else
      v108 = 0LL;
    SysFreeString(v108);
    _bstr_t::~_bstr_t((_bstr_t *)&Block);
    v109 = v168;
    if ( v168 )
    {
      v168 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v109 + 16LL))(v109);
    }
    v110 = v169;
    if ( v169 )
    {
      v169 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v110 + 16LL))(v110);
    }
    v111 = v170;
    if ( v170 )
    {
      v170 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v111 + 16LL))(v111);
    }
    v112 = v171;
    if ( v171 )
    {
      v171 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v112 + 16LL))(v112);
    }
    v113 = *(_QWORD *)&pvarg.vt;
    if ( *(_QWORD *)&pvarg.vt )
    {
      *(_QWORD *)&pvarg.vt = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v113 + 16LL))(v113);
    }
    v114 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v114 + 16LL))(v114);
    }
    goto LABEL_306;
  }
  VariantInit(&v182);
  v115 = SystemSettings::WorkplaceHandlers::UrlEscapeWrapper(pszUrl[0]);
  v116 = v115;
  if ( v115 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\enrollmenthelper.cpp",
      (const char *)(unsigned int)v115);
    VariantClear((VARIANTARG *)&pvarg.decVal.8);
    if ( Block )
      v117 = *(OLECHAR **)Block;
    else
      v117 = 0LL;
    SysFreeString(v117);
    _bstr_t::~_bstr_t((_bstr_t *)&Block);
    v118 = lpMem;
    if ( lpMem )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v118);
    }
    v120 = v168;
    if ( v168 )
    {
      v168 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v120 + 16LL))(v120);
    }
    v121 = v169;
    if ( v169 )
    {
      v169 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v121 + 16LL))(v121);
    }
    v122 = v170;
    if ( v170 )
    {
      v170 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v122 + 16LL))(v122);
    }
    v123 = v171;
    if ( v171 )
    {
      v171 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v123 + 16LL))(v123);
    }
    v124 = *(_QWORD *)&pvarg.vt;
    if ( *(_QWORD *)&pvarg.vt )
    {
      *(_QWORD *)&pvarg.vt = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v124 + 16LL))(v124);
    }
    v125 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v125 + 16LL))(v125);
    }
LABEL_305:
    v2 = v116;
    goto LABEL_306;
  }
  if ( SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_stringProperty )
    v126 = (const unsigned __int16 *)*SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_stringProperty;
  else
    v126 = 0LL;
  v127 = lpMem;
  v128 = StringCchPrintfW(Buffer, 260LL, v126, lpMem);
  v116 = v128;
  if ( v128 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAA,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\enrollmenthelper.cpp",
      (const char *)(unsigned int)v128);
    VariantClear((VARIANTARG *)&pvarg.decVal.8);
    if ( Block )
      v129 = *(OLECHAR **)Block;
    else
      v129 = 0LL;
    SysFreeString(v129);
    _bstr_t::~_bstr_t((_bstr_t *)&Block);
    if ( v127 )
    {
      v130 = GetProcessHeap();
      HeapFree(v130, 0, v127);
    }
    v131 = v168;
    if ( v168 )
    {
      v168 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v131 + 16LL))(v131);
    }
    v132 = v169;
    if ( v169 )
    {
      v169 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v132 + 16LL))(v132);
    }
    v133 = v170;
    if ( v170 )
    {
      v170 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v133 + 16LL))(v133);
    }
    v134 = v171;
    if ( v171 )
    {
      v171 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v134 + 16LL))(v134);
    }
    v135 = *(_QWORD *)&pvarg.vt;
    if ( *(_QWORD *)&pvarg.vt )
    {
      *(_QWORD *)&pvarg.vt = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v135 + 16LL))(v135);
    }
    v136 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v136 + 16LL))(v136);
    }
    goto LABEL_305;
  }
  v137 = ppv;
  v138 = *(__int64 (__fastcall **)(LPVOID, wchar_t *, VARIANTARG *))(*(_QWORD *)ppv + 80LL);
  v139 = *(_QWORD *)&pvarg.vt;
  if ( *(_QWORD *)&pvarg.vt )
  {
    *(_QWORD *)&pvarg.vt = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v139 + 16LL))(v139);
  }
  v140 = v138(v137, Buffer, &pvarg);
  v116 = v140;
  if ( v140 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAC,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\enrollmenthelper.cpp",
      (const char *)(unsigned int)v140);
    VariantClear((VARIANTARG *)&pvarg.decVal.8);
    if ( Block )
      v141 = *(OLECHAR **)Block;
    else
      v141 = 0LL;
    SysFreeString(v141);
    _bstr_t::~_bstr_t((_bstr_t *)&Block);
    if ( v127 )
    {
      v142 = GetProcessHeap();
      HeapFree(v142, 0, v127);
    }
    v143 = v168;
    if ( v168 )
    {
      v168 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v143 + 16LL))(v143);
    }
    v144 = v169;
    if ( v169 )
    {
      v169 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v144 + 16LL))(v144);
    }
    v145 = v170;
    if ( v170 )
    {
      v170 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v145 + 16LL))(v145);
    }
    v146 = v171;
    if ( v171 )
    {
      v171 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v146 + 16LL))(v146);
    }
    v147 = *(_QWORD *)&pvarg.vt;
    if ( *(_QWORD *)&pvarg.vt )
    {
      *(_QWORD *)&pvarg.vt = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v147 + 16LL))(v147);
    }
    v148 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v148 + 16LL))(v148);
    }
    goto LABEL_305;
  }
  v149 = (*(__int64 (__fastcall **)(_QWORD, VARIANTARG *))(**(_QWORD **)&pvarg.vt + 104LL))(*(_QWORD *)&pvarg.vt, &v182);
  v116 = v149;
  if ( v149 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAE,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\enrollmenthelper.cpp",
      (const char *)(unsigned int)v149);
    VariantClear((VARIANTARG *)&pvarg.decVal.8);
    if ( Block )
      v150 = *(OLECHAR **)Block;
    else
      v150 = 0LL;
    SysFreeString(v150);
    _bstr_t::~_bstr_t((_bstr_t *)&Block);
    if ( v127 )
    {
      v151 = GetProcessHeap();
      HeapFree(v151, 0, v127);
    }
    v152 = v168;
    if ( v168 )
    {
      v168 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v152 + 16LL))(v152);
    }
    v153 = v169;
    if ( v169 )
    {
      v169 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v153 + 16LL))(v153);
    }
    v154 = v170;
    if ( v170 )
    {
      v170 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v154 + 16LL))(v154);
    }
    v155 = v171;
    if ( v171 )
    {
      v171 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v155 + 16LL))(v155);
    }
    v156 = *(_QWORD *)&pvarg.vt;
    if ( *(_QWORD *)&pvarg.vt )
    {
      *(_QWORD *)&pvarg.vt = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v156 + 16LL))(v156);
    }
    v157 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v157 + 16LL))(v157);
    }
    goto LABEL_305;
  }
  SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value = (HSTRING)v182.llVal;
  VariantClear((VARIANTARG *)&pvarg.decVal.8);
  if ( Block )
    v158 = *(OLECHAR **)Block;
  else
    v158 = 0LL;
  SysFreeString(v158);
  _bstr_t::~_bstr_t((_bstr_t *)&Block);
  if ( v127 )
  {
    v159 = GetProcessHeap();
    HeapFree(v159, 0, v127);
  }
  v160 = v168;
  if ( v168 )
  {
    v168 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v160 + 16LL))(v160);
  }
  v161 = v169;
  if ( v169 )
  {
    v169 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v161 + 16LL))(v161);
  }
  v162 = v170;
  if ( v170 )
  {
    v170 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v162 + 16LL))(v162);
  }
  v163 = v171;
  if ( v171 )
  {
    v171 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v163 + 16LL))(v163);
  }
  v164 = *(_QWORD *)&pvarg.vt;
  if ( *(_QWORD *)&pvarg.vt )
  {
    *(_QWORD *)&pvarg.vt = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v164 + 16LL))(v164);
  }
  v165 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v165 + 16LL))(v165);
  }
  CoUninitialize();
  return 0LL;
}
