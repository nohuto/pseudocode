/*
 * XREFs of ?RequestAuthTicket@MsaIdentityProvider@CDPDataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAPEAG@Z @ 0x18009DD00
 * Callers:
 *     ?Invoke@FixMsa@CDPDataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18009B2C0 (-Invoke@FixMsa@CDPDataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001EE50 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180022D14 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?CoAllocString@@YAJPEBGPEAPEAG@Z @ 0x18004F7A0 (-CoAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180053880 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@W_ea_180053880.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006A350 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x18008F5E4 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ??$BlockOnCompletionAndGetResults@PEAVWebAccountProvider@Credentials@Security@Windows@@UIWebAccountProvider@234@@@YAJPEAU?$IAsyncOperation@PEAVWebAccountProvider@Credentials@Security@Windows@@@Foundation@Windows@@V?$ComPtrRef@V?$ComPtr@UIWebAccountProvider@Credentials@Security@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x18009282C (--$BlockOnCompletionAndGetResults@PEAVWebAccountProvider@Credentials@Security@Windows@@UIWebAcco.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x180092EF4 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVWebTokenRequestResult@Core@Web@Authe.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVWebAccount@Credentials@Security@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVWebAccount@Credentials@Security@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVWebAccount@Credentials@Security@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x18009BC70 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVWebAccount@Credentials@Security@Wind.c)
 *     ?ExtractTicketFromTokenResult@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAUIWebTokenRequestResult@Core@Web@Authentication@Security@Windows@@PEAPEAUHSTRING__@@@Z @ 0x18009C19C (-ExtractTicketFromTokenResult@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAUIWebToke.c)
 *     ?GetConnectedMsaId@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x18009C718 (-GetConnectedMsaId@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 *     ?GetSoleSecondaryMsaId@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x18009CF14 (-GetSoleSecondaryMsaId@MsaIdentityProvider@CDPDataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=36
__int64 __fastcall SystemSettings::CDPDataModel::MsaIdentityProvider::RequestAuthTicket(
        SystemSettings::CDPDataModel::MsaIdentityProvider *this,
        HWND a2,
        unsigned __int16 **a3)
{
  unsigned __int16 **v3; // rax
  unsigned int v5; // edi
  IMalloc *v6; // rcx
  HRESULT v7; // eax
  int ActivationFactory; // eax
  unsigned int v9; // r8d
  unsigned int v10; // ebx
  __int64 v11; // rcx
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, PVOID, PVOID, __int64 *); // rsi
  PVOID Reserved1; // rdi
  unsigned int v16; // r8d
  HSTRING_HEADER *v17; // rax
  int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // rcx
  _QWORD *v21; // rsi
  int v22; // eax
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 (__fastcall ***v25)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v26; // rcx
  __int64 v27; // rdx
  int v28; // eax
  __int64 v29; // rcx
  __int64 v30; // rcx
  PCWSTR StringRawBuffer; // rax
  int v32; // eax
  __int64 v33; // rcx
  __int64 v34; // rcx
  int v35; // eax
  __int64 v36; // rcx
  __int64 v37; // rcx
  __int64 v38; // rcx
  int v39; // eax
  __int64 v40; // rcx
  __int64 v41; // rcx
  __int64 v42; // rcx
  PCWSTR v43; // rax
  int v44; // eax
  __int64 v45; // rcx
  __int64 v46; // rcx
  __int64 v47; // rcx
  HRESULT v48; // eax
  HSTRING v49; // rbx
  __int64 v50; // rcx
  int v51; // eax
  __int64 v52; // rcx
  __int64 v53; // rcx
  __int64 v54; // rcx
  int SoleSecondaryMsaId; // eax
  __int64 v56; // rcx
  __int64 v57; // rcx
  __int64 v58; // rcx
  HSTRING v59; // rbx
  PVOID v60; // r15
  HSTRING v61; // rdi
  int v62; // eax
  HRESULT v63; // edx
  __int64 v64; // r8
  int (__fastcall ***v65)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v66; // rcx
  __int64 v67; // rcx
  __int64 v68; // rcx
  int (__fastcall ***v69)(_QWORD, GUID *, __int64 *); // rbx
  int v70; // eax
  __int64 v71; // rcx
  HRESULT v72; // eax
  HSTRING v73; // rbx
  __int64 v74; // rcx
  int v75; // eax
  __int64 v76; // rcx
  __int64 v77; // rcx
  int (__fastcall ***v78)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v79; // rcx
  __int64 v80; // rcx
  __int64 v81; // rcx
  int v82; // eax
  unsigned int v83; // r8d
  __int64 v84; // rcx
  __int64 v85; // rcx
  int (__fastcall ***v86)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v87; // rcx
  __int64 v88; // rcx
  __int64 v89; // rcx
  __int64 v90; // rbx
  __int64 (__fastcall *v91)(__int64, _QWORD, PVOID, PVOID, _DWORD, __int64 *); // r14
  PVOID v92; // rsi
  PVOID v93; // r12
  unsigned int v94; // r8d
  HSTRING_HEADER *v95; // rax
  int v96; // eax
  __int64 v97; // rcx
  __int64 v98; // rcx
  __int64 v99; // rcx
  int (__fastcall ***v100)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v101; // rcx
  __int64 v102; // rcx
  __int64 v103; // rcx
  int v104; // eax
  __int64 v105; // rcx
  __int64 v106; // rcx
  __int64 v107; // rcx
  __int64 v108; // rcx
  int (__fastcall ***v109)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v110; // rcx
  __int64 v111; // rcx
  __int64 v112; // rcx
  int v113; // eax
  HRESULT v114; // edx
  __int64 v115; // r8
  struct Windows::Security::Authentication::Web::Core::IWebTokenRequestResult *v116; // rcx
  int (__fastcall ***v117)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v118; // rcx
  __int64 v119; // rcx
  __int64 v120; // rcx
  __int64 v121; // rcx
  int (__fastcall ***v122)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v123; // rcx
  __int64 v124; // rcx
  __int64 v125; // rcx
  int (__fastcall ***v126)(_QWORD, GUID *, __int64 *); // rsi
  SystemSettings::CDPDataModel::MsaIdentityProvider *v127; // rcx
  int v128; // eax
  struct Windows::Security::Authentication::Web::Core::IWebTokenRequestResult *v129; // rcx
  int (__fastcall ***v130)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v131; // rcx
  __int64 v132; // rcx
  __int64 v133; // rcx
  __int64 v134; // rcx
  int (__fastcall ***v135)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v136; // rcx
  __int64 v137; // rcx
  __int64 v138; // rcx
  PCWSTR v139; // rax
  int v140; // eax
  struct Windows::Security::Authentication::Web::Core::IWebTokenRequestResult *v141; // rcx
  int (__fastcall ***v142)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v143; // rcx
  __int64 v144; // rcx
  __int64 v145; // rcx
  __int64 v146; // rcx
  int (__fastcall ***v147)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v148; // rcx
  __int64 v149; // rcx
  __int64 v150; // rcx
  struct Windows::Security::Authentication::Web::Core::IWebTokenRequestResult *v151; // rcx
  int (__fastcall ***v152)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v153; // rcx
  __int64 v154; // rcx
  __int64 v155; // rcx
  __int64 v156; // rcx
  int (__fastcall ***v157)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v158; // rcx
  __int64 v159; // rcx
  __int64 v160; // rcx
  struct Windows::Security::Authentication::Web::Core::IWebTokenRequestResult *v161; // rcx
  int (__fastcall ***v162)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v163; // rcx
  __int64 v164; // rcx
  __int64 v165; // rcx
  __int64 v166; // rcx
  int (__fastcall ***v167)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v168; // rcx
  __int64 v169; // rcx
  __int64 v170; // rcx
  int (__fastcall ***v171)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v172; // rcx
  __int64 v173; // rcx
  __int64 v174; // rcx
  __int64 v175; // rcx
  __int64 v176; // rcx
  __int64 v177; // rcx
  __int64 v178; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v179; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v180; // [rsp+50h] [rbp-B0h] BYREF
  int (__fastcall ***v181)(_QWORD, GUID *, __int64 *); // [rsp+58h] [rbp-A8h] BYREF
  __int64 v182; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v183; // [rsp+68h] [rbp-98h] BYREF
  HSTRING v184; // [rsp+70h] [rbp-90h] BYREF
  HSTRING v185; // [rsp+78h] [rbp-88h] BYREF
  __int64 v186; // [rsp+80h] [rbp-80h] BYREF
  __int64 v187; // [rsp+88h] [rbp-78h] BYREF
  struct Windows::Security::Authentication::Web::Core::IWebTokenRequestResult *v188; // [rsp+90h] [rbp-70h] BYREF
  int (__fastcall ***v189)(_QWORD, GUID *, __int64 *); // [rsp+98h] [rbp-68h] BYREF
  HSTRING v190; // [rsp+A0h] [rbp-60h] BYREF
  HSTRING v191; // [rsp+A8h] [rbp-58h] BYREF
  const WCHAR *v192; // [rsp+B0h] [rbp-50h] BYREF
  HWND v193; // [rsp+B8h] [rbp-48h]
  unsigned __int16 **v194; // [rsp+C0h] [rbp-40h]
  HSTRING_HEADER hstringHeader; // [rsp+C8h] [rbp-38h] BYREF
  HSTRING string; // [rsp+E0h] [rbp-20h] BYREF
  HSTRING_HEADER pv; // [rsp+E8h] [rbp-18h] BYREF
  HSTRING_HEADER v198; // [rsp+108h] [rbp+8h] BYREF
  HSTRING_HEADER v199; // [rsp+128h] [rbp+28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v3 = a3;
  v194 = a3;
  v193 = a2;
  if ( a3 )
  {
    *a3 = 0LL;
    v6 = (IMalloc *)*((_QWORD *)this + 2);
    if ( v6 )
      return CoAllocString(v6, v3);
    v178 = 0LL;
    string = 0LL;
    v7 = WindowsCreateStringReference(
           L"Windows.Security.Authentication.Web.Core.WebAuthenticationCoreManager",
           0x45u,
           &hstringHeader,
           &string);
    if ( v7 >= 0 )
    {
      ActivationFactory = RoGetActivationFactory(string, &GUID_6aca7c92_a581_4479_9c10_752eff44fd34, &v178);
      v10 = ActivationFactory;
      if ( ActivationFactory < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x32,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
          (const char *)(unsigned int)ActivationFactory);
        v11 = v178;
        if ( v178 )
        {
          v178 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        }
        return v10;
      }
      v179 = 0LL;
      v13 = v178;
      v14 = *(__int64 (__fastcall **)(__int64, PVOID, PVOID, __int64 *))(*(_QWORD *)v178 + 96LL);
      Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                    &hstringHeader,
                    (const WCHAR **)off_180279A70,
                    v9)[1].Reserved.Reserved1;
      v17 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&pv, (const WCHAR **)off_180279A68, v16);
      v18 = v14(v13, v17[1].Reserved.Reserved1, Reserved1, &v179);
      v10 = v18;
      if ( v18 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x38,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
          (const char *)(unsigned int)v18);
        v19 = v179;
        if ( v179 )
        {
          v179 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
        }
        v20 = v178;
        if ( v178 )
        {
          v178 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
        }
        return v10;
      }
      v21 = (_QWORD *)((char *)this + 8);
      v22 = BlockOnCompletionAndGetResults<Windows::Security::Credentials::WebAccountProvider *,Windows::Security::Credentials::IWebAccountProvider>(
              v179,
              (__int64 *)this + 1);
      v10 = v22;
      if ( v22 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3C,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
          (const char *)(unsigned int)v22);
        v23 = v179;
        if ( v179 )
        {
          v179 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
        }
        v24 = v178;
        if ( v178 )
        {
          v178 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
        }
        return v10;
      }
      v25 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*v21;
      if ( !*v21 )
      {
        v10 = -2147023692;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3D,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
          (const char *)0x800704B4LL);
        v26 = v179;
        if ( v179 )
        {
          v179 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
        }
        v27 = v178;
        if ( v178 )
        {
          v178 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
        }
        return v10;
      }
      v184 = 0LL;
      v28 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), HSTRING *))(*v25)[6])(
              v25,
              &v184);
      v10 = v28;
      if ( v28 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x42,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
          (const char *)(unsigned int)v28);
        if ( v184 )
          WindowsDeleteString(v184);
        v29 = v179;
        if ( v179 )
        {
          v179 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
        }
        v30 = v178;
        if ( v178 )
        {
          v178 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
        }
        return v10;
      }
      StringRawBuffer = WindowsGetStringRawBuffer(v184, 0LL);
      v32 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (_QWORD *)this + 5,
              (__int64)StringRawBuffer,
              0xFFFFFFFFFFFFFFFFuLL);
      v10 = v32;
      if ( v32 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x45,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
          (const char *)(unsigned int)v32);
        if ( v184 )
          WindowsDeleteString(v184);
        v33 = v179;
        if ( v179 )
        {
          v179 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
        }
        v34 = v178;
        if ( v178 )
        {
          v178 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
        }
        return v10;
      }
      v185 = 0LL;
      v180 = 0LL;
      v35 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*v21)(
              *v21,
              &GUID_4a01eb05_4e42_41d4_b518_e008a5163614,
              &v180);
      v10 = v35;
      if ( v35 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x4A,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
          (const char *)(unsigned int)v35);
        v36 = v180;
        if ( v180 )
        {
          v180 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
        }
        if ( v185 )
          WindowsDeleteString(v185);
        if ( v184 )
          WindowsDeleteString(v184);
        v37 = v179;
        if ( v179 )
        {
          v179 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 16LL))(v37);
        }
        v38 = v178;
        if ( v178 )
        {
          v178 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 16LL))(v38);
        }
        return v10;
      }
      v39 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v180 + 56LL))(v180, &v185);
      v10 = v39;
      if ( v39 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x4D,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
          (const char *)(unsigned int)v39);
        v40 = v180;
        if ( v180 )
        {
          v180 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 16LL))(v40);
        }
        if ( v185 )
          WindowsDeleteString(v185);
        if ( v184 )
          WindowsDeleteString(v184);
        v41 = v179;
        if ( v179 )
        {
          v179 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v41 + 16LL))(v41);
        }
        v42 = v178;
        if ( v178 )
        {
          v178 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
        }
        return v10;
      }
      v43 = WindowsGetStringRawBuffer(v185, 0LL);
      v44 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (_QWORD *)this + 8,
              (__int64)v43,
              0xFFFFFFFFFFFFFFFFuLL);
      v10 = v44;
      if ( v44 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x50,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
          (const char *)(unsigned int)v44);
        v45 = v180;
        if ( v180 )
        {
          v180 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v45 + 16LL))(v45);
        }
        if ( v185 )
          WindowsDeleteString(v185);
        if ( v184 )
          WindowsDeleteString(v184);
        v46 = v179;
        if ( v179 )
        {
          v179 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v46 + 16LL))(v46);
        }
        v47 = v178;
        if ( v178 )
        {
          v178 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v47 + 16LL))(v47);
        }
        return v10;
      }
      string = 0LL;
      v48 = WindowsCreateStringReference(
              L"Windows.Internal.Security.Authentication.Web.TokenBrokerInternal",
              0x40u,
              &hstringHeader,
              &string);
      if ( v48 < 0 )
      {
LABEL_441:
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v48);
        JUMPOUT(0x18009FDADLL);
      }
      v49 = string;
      v50 = *(_QWORD *)this;
      if ( *(_QWORD *)this )
      {
        *(_QWORD *)this = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v50 + 16LL))(v50);
      }
      v51 = RoGetActivationFactory(v49, &GUID_07650a66_66ea_489d_aa90_0dabc75f3567, this);
      v10 = v51;
      if ( v51 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x54,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
          (const char *)(unsigned int)v51);
        v52 = v180;
        if ( v180 )
        {
          v180 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v52 + 16LL))(v52);
        }
        if ( v185 )
          WindowsDeleteString(v185);
        if ( v184 )
          WindowsDeleteString(v184);
        v53 = v179;
        if ( v179 )
        {
          v179 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v53 + 16LL))(v53);
        }
        v54 = v178;
        if ( v178 )
        {
          v178 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v54 + 16LL))(v54);
        }
        return v10;
      }
      pv.Reserved.Reserved1 = 0LL;
      *(_QWORD *)&pv.Reserved.Reserved2[8] = -1LL;
      *(_QWORD *)&pv.Reserved.Reserved2[16] = -1LL;
      if ( (int)SystemSettings::CDPDataModel::MsaIdentityProvider::GetConnectedMsaId(this, (unsigned __int16 **)&pv) < 0 )
      {
        SoleSecondaryMsaId = SystemSettings::CDPDataModel::MsaIdentityProvider::GetSoleSecondaryMsaId(
                               this,
                               (unsigned __int16 **)&pv);
        v10 = SoleSecondaryMsaId;
        if ( SoleSecondaryMsaId < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xA1,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
            (const char *)(unsigned int)SoleSecondaryMsaId);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x59,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
            (const char *)v10);
          if ( pv.Reserved.Reserved1 )
            CoTaskMemFree(pv.Reserved.Reserved1);
          v56 = v180;
          if ( v180 )
          {
            v180 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v56 + 16LL))(v56);
          }
          if ( v185 )
            WindowsDeleteString(v185);
          if ( v184 )
            WindowsDeleteString(v184);
          v57 = v179;
          if ( v179 )
          {
            v179 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v57 + 16LL))(v57);
          }
          v58 = v178;
          if ( v178 )
          {
            v178 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v58 + 16LL))(v58);
          }
          return v10;
        }
      }
      v59 = 0LL;
      v191 = 0LL;
      v60 = pv.Reserved.Reserved1;
      if ( pv.Reserved.Reserved1 )
      {
        v5 = Windows::Internal::String::_InitializeHelper(&v191, (const WCHAR *)pv.Reserved.Reserved1);
        if ( (v5 & 0x80000000) == 0 )
        {
          v181 = 0LL;
          v61 = v191;
          v62 = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING, int (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v178 + 80LL))(
                  v178,
                  *v21,
                  v191,
                  &v181);
          v10 = v62;
          if ( v62 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x62,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
              (const char *)(unsigned int)v62);
            v65 = v181;
            if ( v181 )
            {
              v181 = 0LL;
              ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v65)[2])(v65);
            }
            if ( v61 )
              WindowsDeleteString(v61);
            if ( v60 )
              CoTaskMemFree(v60);
            v66 = v180;
            if ( v180 )
            {
              v180 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v66 + 16LL))(v66);
            }
            if ( v185 )
              WindowsDeleteString(v185);
            if ( v184 )
              WindowsDeleteString(v184);
            v67 = v179;
            if ( v179 )
            {
              v179 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v67 + 16LL))(v67);
            }
            v68 = v178;
            if ( v178 )
            {
              v178 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v68 + 16LL))(v68);
            }
            return v10;
          }
          v183 = 0LL;
          v69 = v181;
          v70 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Security::Credentials::WebAccount *>,Windows::Foundation::IAsyncOperation<Windows::Security::Credentials::WebAccount *>>(
                  v181,
                  v63,
                  v64);
          if ( v70 >= 0 )
            v70 = ((__int64 (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 *))(*v69)[8])(
                    v69,
                    &v183);
          v71 = v183;
          v10 = -2147023579;
          if ( v70 == -2147023579 || !v183 )
          {
            if ( v183 )
            {
              v183 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v71 + 16LL))(v71);
            }
            v171 = v181;
            if ( v181 )
            {
              v181 = 0LL;
              ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v171)[2])(v171);
            }
            if ( v61 )
              WindowsDeleteString(v61);
            if ( v60 )
              CoTaskMemFree(v60);
            v172 = v180;
            if ( v180 )
            {
              v180 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v172 + 16LL))(v172);
            }
            if ( v185 )
              WindowsDeleteString(v185);
            if ( v184 )
              WindowsDeleteString(v184);
            v173 = v179;
            if ( v179 )
            {
              v179 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v173 + 16LL))(v173);
            }
            v174 = v178;
            if ( v178 )
            {
              v178 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v174 + 16LL))(v174);
            }
            return v10;
          }
          v182 = 0LL;
          string = 0LL;
          v72 = WindowsCreateStringReference(
                  L"Windows.Security.Authentication.Web.Core.WebTokenRequest",
                  0x38u,
                  &hstringHeader,
                  &string);
          if ( v72 >= 0 )
          {
            v73 = string;
            v74 = v182;
            if ( v182 )
            {
              v182 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v74 + 16LL))(v74);
            }
            v75 = RoGetActivationFactory(v73, &GUID_6cf2141c_0ff0_4c67_b84f_99ddbe4a72c9, &v182);
            v10 = v75;
            if ( v75 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x6D,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
                (const char *)(unsigned int)v75);
              v76 = v182;
              if ( v182 )
              {
                v182 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v76 + 16LL))(v76);
              }
              v77 = v183;
              if ( v183 )
              {
                v183 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v77 + 16LL))(v77);
              }
              v78 = v181;
              if ( v181 )
              {
                v181 = 0LL;
                ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v78)[2])(v78);
              }
              if ( v61 )
                WindowsDeleteString(v61);
              if ( v60 )
                CoTaskMemFree(v60);
              v79 = v180;
              if ( v180 )
              {
                v180 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v79 + 16LL))(v79);
              }
              if ( v185 )
                WindowsDeleteString(v185);
              if ( v184 )
                WindowsDeleteString(v184);
              v80 = v179;
              if ( v179 )
              {
                v179 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v80 + 16LL))(v80);
              }
              v81 = v178;
              if ( v178 )
              {
                v178 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v81 + 16LL))(v81);
              }
              return v10;
            }
            memset(&hstringHeader, 0, sizeof(hstringHeader));
            v82 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                    (__int64)&hstringHeader,
                    L"service::%s::%s",
                    *((_QWORD *)this + 11),
                    L"MBI_SSL");
            v10 = v82;
            if ( v82 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x72,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
                (const char *)(unsigned int)v82);
              if ( hstringHeader.Reserved.Reserved1 )
                CoTaskMemFree(hstringHeader.Reserved.Reserved1);
              v84 = v182;
              if ( v182 )
              {
                v182 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v84 + 16LL))(v84);
              }
              v85 = v183;
              if ( v183 )
              {
                v183 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v85 + 16LL))(v85);
              }
              v86 = v181;
              if ( v181 )
              {
                v181 = 0LL;
                ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v86)[2])(v86);
              }
              if ( v61 )
                WindowsDeleteString(v61);
              if ( v60 )
                CoTaskMemFree(v60);
              v87 = v180;
              if ( v180 )
              {
                v180 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v87 + 16LL))(v87);
              }
              if ( v185 )
                WindowsDeleteString(v185);
              if ( v184 )
                WindowsDeleteString(v184);
              v88 = v179;
              if ( v179 )
              {
                v179 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v88 + 16LL))(v88);
              }
              v89 = v178;
              if ( v178 )
              {
                v178 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v89 + 16LL))(v89);
              }
              return v10;
            }
            v186 = 0LL;
            v90 = v182;
            v91 = *(__int64 (__fastcall **)(__int64, _QWORD, PVOID, PVOID, _DWORD, __int64 *))(*(_QWORD *)v182 + 56LL);
            v92 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                    &v198,
                    (const WCHAR **)off_180279A78,
                    v83)[1].Reserved.Reserved1;
            v93 = hstringHeader.Reserved.Reserved1;
            v192 = (const WCHAR *)hstringHeader.Reserved.Reserved1;
            v95 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v199, &v192, v94);
            v96 = v91(v90, *((_QWORD *)this + 1), v95[1].Reserved.Reserved1, v92, 0, &v186);
            v10 = v96;
            if ( v96 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x7C,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
                (const char *)(unsigned int)v96);
              v97 = v186;
              if ( v186 )
              {
                v186 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v97 + 16LL))(v97);
              }
              if ( v93 )
                CoTaskMemFree(v93);
              v98 = v182;
              if ( v182 )
              {
                v182 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v98 + 16LL))(v98);
              }
              v99 = v183;
              if ( v183 )
              {
                v183 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v99 + 16LL))(v99);
              }
              v100 = v181;
              if ( v181 )
              {
                v181 = 0LL;
                ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v100)[2])(v100);
              }
              if ( v61 )
                WindowsDeleteString(v61);
              if ( v60 )
                CoTaskMemFree(v60);
              v101 = v180;
              if ( v180 )
              {
                v180 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v101 + 16LL))(v101);
              }
              if ( v185 )
                WindowsDeleteString(v185);
              if ( v184 )
                WindowsDeleteString(v184);
              v102 = v179;
              if ( v179 )
              {
                v179 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v102 + 16LL))(v102);
              }
              v103 = v178;
              if ( v178 )
              {
                v178 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v103 + 16LL))(v103);
              }
              return v10;
            }
            v187 = 0LL;
            v104 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v178)(
                     v178,
                     &GUID_f4b8e804_811e_4436_b69c_44cb67b72084,
                     &v187);
            v10 = v104;
            if ( v104 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x80,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
                (const char *)(unsigned int)v104);
              v105 = v187;
              if ( v187 )
              {
                v187 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v105 + 16LL))(v105);
              }
              v106 = v186;
              if ( v186 )
              {
                v186 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v106 + 16LL))(v106);
              }
              if ( v93 )
                CoTaskMemFree(v93);
              v107 = v182;
              if ( v182 )
              {
                v182 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v107 + 16LL))(v107);
              }
              v108 = v183;
              if ( v183 )
              {
                v183 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v108 + 16LL))(v108);
              }
              v109 = v181;
              if ( v181 )
              {
                v181 = 0LL;
                ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v109)[2])(v109);
              }
              if ( v61 )
                WindowsDeleteString(v61);
              if ( v60 )
                CoTaskMemFree(v60);
              v110 = v180;
              if ( v180 )
              {
                v180 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v110 + 16LL))(v110);
              }
              if ( v185 )
                WindowsDeleteString(v185);
              if ( v184 )
                WindowsDeleteString(v184);
              v111 = v179;
              if ( v179 )
              {
                v179 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v111 + 16LL))(v111);
              }
              v112 = v178;
              if ( v178 )
              {
                v178 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v112 + 16LL))(v112);
              }
              return v10;
            }
            v189 = 0LL;
            v188 = 0LL;
            v113 = (*(__int64 (__fastcall **)(__int64, HWND, __int64, __int64, GUID *, int (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v187 + 56LL))(
                     v187,
                     v193,
                     v186,
                     v183,
                     &GUID_0a815852_7c44_5674_b3d2_fa2e4c1e46c9,
                     &v189);
            v10 = v113;
            if ( v113 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x85,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
                (const char *)(unsigned int)v113);
              v116 = v188;
              if ( v188 )
              {
                v188 = 0LL;
                (*(void (__fastcall **)(struct Windows::Security::Authentication::Web::Core::IWebTokenRequestResult *))(*(_QWORD *)v116 + 16LL))(v116);
              }
              v117 = v189;
              if ( v189 )
              {
                v189 = 0LL;
                ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v117)[2])(v117);
              }
              v118 = v187;
              if ( v187 )
              {
                v187 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v118 + 16LL))(v118);
              }
              v119 = v186;
              if ( v186 )
              {
                v186 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v119 + 16LL))(v119);
              }
              if ( v93 )
                CoTaskMemFree(v93);
              v120 = v182;
              if ( v182 )
              {
                v182 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v120 + 16LL))(v120);
              }
              v121 = v183;
              if ( v183 )
              {
                v183 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v121 + 16LL))(v121);
              }
              v122 = v181;
              if ( v181 )
              {
                v181 = 0LL;
                ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v122)[2])(v122);
              }
              if ( v61 )
                WindowsDeleteString(v61);
              if ( v60 )
                CoTaskMemFree(v60);
              v123 = v180;
              if ( v180 )
              {
                v180 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v123 + 16LL))(v123);
              }
              if ( v185 )
                WindowsDeleteString(v185);
              if ( v184 )
                WindowsDeleteString(v184);
              v124 = v179;
              if ( v179 )
              {
                v179 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v124 + 16LL))(v124);
              }
              v125 = v178;
              if ( v178 )
              {
                v178 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v125 + 16LL))(v125);
              }
              return v10;
            }
            v126 = v189;
            v10 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Security::Authentication::Web::Core::WebTokenRequestResult *>,Windows::Foundation::IAsyncOperation<Windows::Security::Authentication::Web::Core::WebTokenRequestResult *>>(
                    v189,
                    v114,
                    v115);
            if ( (v10 & 0x80000000) != 0
              || (v10 = ((__int64 (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *), struct Windows::Security::Authentication::Web::Core::IWebTokenRequestResult **))(*v126)[8])(
                          v126,
                          &v188),
                  (v10 & 0x80000000) != 0) )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x88,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
                (const char *)v10);
              v161 = v188;
              if ( v188 )
              {
                v188 = 0LL;
                (*(void (__fastcall **)(struct Windows::Security::Authentication::Web::Core::IWebTokenRequestResult *))(*(_QWORD *)v161 + 16LL))(v161);
              }
              v162 = v189;
              if ( v189 )
              {
                v189 = 0LL;
                ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v162)[2])(v162);
              }
              v163 = v187;
              if ( v187 )
              {
                v187 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v163 + 16LL))(v163);
              }
              v164 = v186;
              if ( v186 )
              {
                v186 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v164 + 16LL))(v164);
              }
              if ( v93 )
                CoTaskMemFree(v93);
              v165 = v182;
              if ( v182 )
              {
                v182 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v165 + 16LL))(v165);
              }
              v166 = v183;
              if ( v183 )
              {
                v183 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v166 + 16LL))(v166);
              }
              v167 = v181;
              if ( v181 )
              {
                v181 = 0LL;
                ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v167)[2])(v167);
              }
              if ( v61 )
                WindowsDeleteString(v61);
              if ( v60 )
                CoTaskMemFree(v60);
              v168 = v180;
              if ( v180 )
              {
                v180 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v168 + 16LL))(v168);
              }
              if ( v185 )
                WindowsDeleteString(v185);
              if ( v184 )
                WindowsDeleteString(v184);
              v169 = v179;
              if ( v179 )
              {
                v179 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v169 + 16LL))(v169);
              }
              v170 = v178;
              if ( v178 )
              {
                v178 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v170 + 16LL))(v170);
              }
              return v10;
            }
            v190 = 0LL;
            v128 = SystemSettings::CDPDataModel::MsaIdentityProvider::ExtractTicketFromTokenResult(v127, v188, &v190);
            v10 = v128;
            if ( v128 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x8D,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
                (const char *)(unsigned int)v128);
              if ( v190 )
                WindowsDeleteString(v190);
              v129 = v188;
              if ( v188 )
              {
                v188 = 0LL;
                (*(void (__fastcall **)(struct Windows::Security::Authentication::Web::Core::IWebTokenRequestResult *))(*(_QWORD *)v129 + 16LL))(v129);
              }
              v130 = v189;
              if ( v189 )
              {
                v189 = 0LL;
                ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v130)[2])(v130);
              }
              v131 = v187;
              if ( v187 )
              {
                v187 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v131 + 16LL))(v131);
              }
              v132 = v186;
              if ( v186 )
              {
                v186 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v132 + 16LL))(v132);
              }
              if ( v93 )
                CoTaskMemFree(v93);
              v133 = v182;
              if ( v182 )
              {
                v182 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v133 + 16LL))(v133);
              }
              v134 = v183;
              if ( v183 )
              {
                v183 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v134 + 16LL))(v134);
              }
              v135 = v181;
              if ( v181 )
              {
                v181 = 0LL;
                ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v135)[2])(v135);
              }
              if ( v61 )
                WindowsDeleteString(v61);
              if ( v60 )
                CoTaskMemFree(v60);
              v136 = v180;
              if ( v180 )
              {
                v180 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v136 + 16LL))(v136);
              }
              if ( v185 )
                WindowsDeleteString(v185);
              if ( v184 )
                WindowsDeleteString(v184);
              v137 = v179;
              if ( v179 )
              {
                v179 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v137 + 16LL))(v137);
              }
              v138 = v178;
              if ( v178 )
              {
                v178 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v138 + 16LL))(v138);
              }
              return v10;
            }
            v139 = WindowsGetStringRawBuffer(v190, 0LL);
            v140 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                     (_QWORD *)this + 2,
                     (__int64)v139,
                     0xFFFFFFFFFFFFFFFFuLL);
            v10 = v140;
            if ( v140 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x90,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
                (const char *)(unsigned int)v140);
              if ( v190 )
                WindowsDeleteString(v190);
              v141 = v188;
              if ( v188 )
              {
                v188 = 0LL;
                (*(void (__fastcall **)(struct Windows::Security::Authentication::Web::Core::IWebTokenRequestResult *))(*(_QWORD *)v141 + 16LL))(v141);
              }
              v142 = v189;
              if ( v189 )
              {
                v189 = 0LL;
                ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v142)[2])(v142);
              }
              v143 = v187;
              if ( v187 )
              {
                v187 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v143 + 16LL))(v143);
              }
              v144 = v186;
              if ( v186 )
              {
                v186 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v144 + 16LL))(v144);
              }
              if ( v93 )
                CoTaskMemFree(v93);
              v145 = v182;
              if ( v182 )
              {
                v182 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v145 + 16LL))(v145);
              }
              v146 = v183;
              if ( v183 )
              {
                v183 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v146 + 16LL))(v146);
              }
              v147 = v181;
              if ( v181 )
              {
                v181 = 0LL;
                ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v147)[2])(v147);
              }
              if ( v61 )
                WindowsDeleteString(v61);
              if ( v60 )
                CoTaskMemFree(v60);
              v148 = v180;
              if ( v180 )
              {
                v180 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v148 + 16LL))(v148);
              }
              if ( v185 )
                WindowsDeleteString(v185);
              if ( v184 )
                WindowsDeleteString(v184);
              v149 = v179;
              if ( v179 )
              {
                v179 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v149 + 16LL))(v149);
              }
              v150 = v178;
              if ( v178 )
              {
                v178 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v150 + 16LL))(v150);
              }
              return v10;
            }
            if ( v190 )
              WindowsDeleteString(v190);
            v151 = v188;
            if ( v188 )
            {
              v188 = 0LL;
              (*(void (__fastcall **)(struct Windows::Security::Authentication::Web::Core::IWebTokenRequestResult *))(*(_QWORD *)v151 + 16LL))(v151);
            }
            v152 = v189;
            if ( v189 )
            {
              v189 = 0LL;
              ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v152)[2])(v152);
            }
            v153 = v187;
            if ( v187 )
            {
              v187 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v153 + 16LL))(v153);
            }
            v154 = v186;
            if ( v186 )
            {
              v186 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v154 + 16LL))(v154);
            }
            if ( v93 )
              CoTaskMemFree(v93);
            v155 = v182;
            if ( v182 )
            {
              v182 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v155 + 16LL))(v155);
            }
            v156 = v183;
            if ( v183 )
            {
              v183 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v156 + 16LL))(v156);
            }
            v157 = v181;
            if ( v181 )
            {
              v181 = 0LL;
              ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v157)[2])(v157);
            }
            if ( v61 )
              WindowsDeleteString(v61);
            if ( v60 )
              CoTaskMemFree(v60);
            v158 = v180;
            if ( v180 )
            {
              v180 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v158 + 16LL))(v158);
            }
            if ( v185 )
              WindowsDeleteString(v185);
            if ( v184 )
              WindowsDeleteString(v184);
            v159 = v179;
            if ( v179 )
            {
              v179 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v159 + 16LL))(v159);
            }
            v160 = v178;
            if ( v178 )
            {
              v178 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v160 + 16LL))(v160);
            }
            v6 = (IMalloc *)*((_QWORD *)this + 2);
            v3 = v194;
            return CoAllocString(v6, v3);
          }
          Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v72);
          goto LABEL_440;
        }
        v59 = v191;
      }
      else
      {
        v5 = -2147467261;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5D,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
        (const char *)v5);
      if ( v59 )
        WindowsDeleteString(v59);
      if ( v60 )
        CoTaskMemFree(v60);
      v175 = v180;
      if ( v180 )
      {
        v180 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v175 + 16LL))(v175);
      }
      if ( v185 )
        WindowsDeleteString(v185);
      if ( v184 )
        WindowsDeleteString(v184);
      v176 = v179;
      if ( v179 )
      {
        v179 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v176 + 16LL))(v176);
      }
      v177 = v178;
      if ( v178 )
      {
        v178 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v177 + 16LL))(v177);
      }
      return v5;
    }
LABEL_440:
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v7);
    goto LABEL_441;
  }
  v5 = -2147467261;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x29,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\cdp\\msaidentityprovider.cpp",
    (const char *)0x80004003LL);
  return v5;
}
