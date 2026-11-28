/*
 * XREFs of ?GetInfoForShellNewEntry@StateRepoNewMenuCache@@AEAAJPEBGPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAUIInspectable@@PEAPEAUNewMenuEntry@@@Z @ 0x18008C970
 * Callers:
 *     ?AddShellNewExtension@StateRepoNewMenuCache@@AEAAJAEAV?$CCaseInsensitiveStringHashTable@PEAUNewMenuEntry@@@@PEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAUIInspectable@@@Z @ 0x18008D880 (-AddShellNewExtension@StateRepoNewMenuCache@@AEAAJAEAV-$CCaseInsensitiveStringHashTable@PEAUNewM.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LookupStringInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z @ 0x18008C804 (-LookupStringInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?GetAppPackageInfo@StateRepoNewMenuCache@@AEAAJPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAPEAUHSTRING__@@1@Z @ 0x18008DC0C (-GetAppPackageInfo@StateRepoNewMenuCache@@AEAAJPEAUIFileTypeAssociation@StateRepository@Internal.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180095648 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180097678 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?InternalRelease@?$ComPtr@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800CCC10 (-InternalRelease@-$ComPtr@U-$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windo.c)
 *     ??_GNewMenuEntry@@QEAAPEAXI@Z @ 0x1800D7E18 (--_GNewMenuEntry@@QEAAPEAXI@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?make_cotaskmem_string_nothrow@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG_K@Z @ 0x18011654C (-make_cotaskmem_string_nothrow@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1802147BC (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?GetAppLaunchInfo@StateRepoNewMenuCache@@AEAAJPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAPEAUHSTRING__@@1PEAW4RuntimeBehavior@AppModel@@PEAW4TrustLevel@8@@Z @ 0x180541388 (-GetAppLaunchInfo@StateRepoNewMenuCache@@AEAAJPEAUIFileTypeAssociation@StateRepository@Internal@.c)
 */

// Hidden C++ exception states: #wind=33
__int64 __fastcall StateRepoNewMenuCache::GetInfoForShellNewEntry(
        StateRepoNewMenuCache *this,
        const unsigned __int16 *a2,
        struct Windows::Internal::StateRepository::IFileTypeAssociation *a3,
        struct IInspectable *a4,
        struct NewMenuEntry **a5)
{
  StateRepoHelpers *v5; // r12
  struct Windows::Internal::StateRepository::IFileTypeAssociation *v6; // r13
  _QWORD *v8; // rax
  HSTRING v9; // rsi
  NewMenuEntry *v10; // rdi
  _QWORD *cotaskmem_string_nothrow; // rax
  _QWORD *v12; // r14
  __int64 v13; // r15
  void *v14; // r12
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rbx
  __int64 (__fastcall *v20)(__int64, HSTRING, enum TrustLevel *); // r14
  HRESULT v21; // eax
  int v22; // edx
  unsigned int v23; // r8d
  int v24; // eax
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // r9
  int v28; // eax
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // r9
  int v32; // ebx
  __int64 v33; // rdx
  __int64 v34; // r8
  __int64 v35; // r9
  int v36; // eax
  unsigned int v37; // ebx
  __int64 v38; // rdx
  __int64 v39; // r8
  __int64 v40; // r9
  HSTRING v41; // rcx
  PCWSTR StringRawBuffer; // rax
  _QWORD *v43; // rax
  _QWORD *v44; // r15
  void **v45; // r14
  void *v46; // r12
  void *v47; // r13
  int v48; // eax
  __int64 v49; // rdx
  __int64 v50; // r8
  __int64 v51; // r9
  __int64 v52; // rbx
  __int64 (__fastcall *v53)(__int64, HSTRING, enum TrustLevel *); // r14
  HRESULT v54; // eax
  int v55; // edx
  unsigned int v56; // r8d
  int v57; // eax
  __int64 v58; // rdx
  __int64 v59; // r8
  __int64 v60; // r9
  int v61; // eax
  __int64 v62; // rdx
  __int64 v63; // r8
  __int64 v64; // r9
  int v65; // ebx
  __int64 v66; // rdx
  __int64 v67; // r8
  __int64 v68; // r9
  int v69; // eax
  unsigned int v70; // ebx
  __int64 v71; // rdx
  __int64 v72; // r8
  __int64 v73; // r9
  LPVOID v74; // rcx
  PCWSTR v75; // rax
  _QWORD *v76; // rax
  _QWORD *v77; // r15
  void **v78; // r14
  void *v79; // r12
  void *v80; // r13
  StateRepoNewMenuCache *v81; // rcx
  int AppPackageInfo; // eax
  unsigned int v83; // ebx
  PCWSTR v84; // rax
  _QWORD *v85; // rax
  _QWORD *v86; // r15
  void **v87; // r14
  void *v88; // r12
  void *v89; // r13
  PCWSTR v90; // rax
  _QWORD *v91; // rax
  _QWORD *v92; // r15
  void **v93; // r14
  void *v94; // r12
  void *v95; // r13
  __int64 v96; // rdx
  __int64 v97; // r9
  unsigned int v98; // edx
  DWORD LastError; // ebx
  __int64 v101; // rdx
  __int64 v102; // r8
  __int64 v103; // r9
  unsigned __int64 v104; // r9
  __int64 v105; // rdx
  __int64 v106; // rdx
  __int64 v107; // r8
  __int64 v108; // r9
  __int64 v109; // rdx
  __int64 v110; // r8
  __int64 v111; // r9
  __int64 v112; // rdx
  __int64 v113; // r8
  __int64 v114; // r9
  __int64 v115; // rdx
  __int64 v116; // rdx
  __int64 v117; // r8
  __int64 v118; // r9
  DWORD v119; // ebx
  __int64 v120; // rdx
  __int64 v121; // r8
  __int64 v122; // r9
  unsigned __int64 v123; // r9
  __int64 v124; // rdx
  __int64 v125; // rdx
  __int64 v126; // r8
  __int64 v127; // r9
  __int64 v128; // rdx
  __int64 v129; // r8
  __int64 v130; // r9
  __int64 v131; // r9
  __int64 v132; // rdx
  __int64 v133; // rdx
  HSTRING *v134; // r9
  PCWSTR v135; // rax
  StateRepoNewMenuCache *v136; // rcx
  int AppLaunchInfo; // eax
  PCWSTR v138; // rax
  PCWSTR v139; // rax
  DWORD v140; // ebx
  DWORD v141; // ebx
  DWORD v142; // ebx
  LPVOID v143; // [rsp+30h] [rbp-71h] BYREF
  struct Windows::Internal::StateRepository::IFileTypeAssociation *v144; // [rsp+38h] [rbp-69h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-61h] BYREF
  HSTRING string; // [rsp+58h] [rbp-49h] BYREF
  struct NewMenuEntry **v147; // [rsp+60h] [rbp-41h]
  enum TrustLevel v148[2]; // [rsp+68h] [rbp-39h] BYREF
  LPVOID pv; // [rsp+70h] [rbp-31h] BYREF
  HSTRING v150; // [rsp+78h] [rbp-29h] BYREF
  int v151[2]; // [rsp+80h] [rbp-21h] BYREF
  HSTRING v152; // [rsp+88h] [rbp-19h] BYREF
  HSTRING v153; // [rsp+90h] [rbp-11h] BYREF
  HSTRING v154; // [rsp+98h] [rbp-9h] BYREF
  HSTRING v155[2]; // [rsp+A0h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+57h]

  v5 = (StateRepoHelpers *)a4;
  v143 = a4;
  v6 = a3;
  v144 = a3;
  v147 = a5;
  *a5 = 0LL;
  v8 = operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = (HSTRING)v8;
  if ( v8 )
  {
    *v8 = 0LL;
    v8[1] = 0LL;
    v8[2] = 0LL;
    v8[3] = 0LL;
    v8[4] = 0LL;
    v8[5] = 0LL;
    v8[6] = 0LL;
    v8[8] = 0LL;
  }
  else
  {
    v9 = 0LL;
  }
  v10 = (NewMenuEntry *)v9;
  v155[1] = v9;
  if ( v9 )
  {
    cotaskmem_string_nothrow = (_QWORD *)wil::make_cotaskmem_string_nothrow(&pv, a2, -1LL);
    v12 = cotaskmem_string_nothrow;
    if ( v9 != (HSTRING)cotaskmem_string_nothrow )
    {
      v13 = *cotaskmem_string_nothrow;
      v14 = *(void **)v9;
      if ( *(_QWORD *)v9 )
      {
        LastError = GetLastError();
        CoTaskMemFree(v14);
        SetLastError(LastError);
      }
      *(_QWORD *)v9 = v13;
      *v12 = 0LL;
      v5 = (StateRepoHelpers *)v143;
    }
    if ( pv )
      CoTaskMemFree(pv);
    if ( !*(_QWORD *)v9 )
    {
      v83 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x18D,
        (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
        (const char *)0x8007000ELL);
      goto LABEL_68;
    }
    v154 = 0LL;
    WindowsDeleteString(0LL);
    v154 = 0LL;
    pv = 0LL;
    *(_QWORD *)v151 = 0LL;
    v15 = (**(__int64 (__fastcall ***)(StateRepoHelpers *, GUID *, int *))v5)(
            v5,
            &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca,
            v151);
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2A,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
        (const char *)(unsigned int)v15);
LABEL_86:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::InternalRelease(
        v151,
        v101,
        v102,
        v103);
      goto LABEL_87;
    }
    *(_QWORD *)v148 = 0LL;
    v19 = *(_QWORD *)v151;
    v20 = *(__int64 (__fastcall **)(__int64, HSTRING, enum TrustLevel *))(**(_QWORD **)v151 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::InternalRelease(
      v148,
      v16,
      v17,
      v18);
    string = 0LL;
    v21 = WindowsCreateStringReference(L"@ShellNewDisplayName", 0x14u, &hstringHeader, &string);
    if ( v21 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v21, v22, v23);
      __debugbreak();
    }
    v24 = v20(v19, string, v148);
    string = 0LL;
    if ( v24 < 0 )
    {
      if ( v24 == -2147483637 )
      {
LABEL_85:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::InternalRelease(
          v148,
          v25,
          v26,
          v27);
        goto LABEL_86;
      }
      v104 = (unsigned int)v24;
      v105 = 45LL;
    }
    else
    {
      v28 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, LPVOID *))v148)(
              *(_QWORD *)v148,
              &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
              &pv);
      v32 = v28;
      if ( (unsigned int)(v28 + 2147467263) <= 1 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::InternalRelease(
          v148,
          v29,
          v30,
          v31);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::InternalRelease(
          v151,
          v106,
          v107,
          v108);
        if ( v32 >= 0 )
        {
LABEL_17:
          if ( !pv )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x42,
              (int)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
              (const char *)0x80070490LL);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::InternalRelease(
              &pv,
              v112,
              v113,
              v114);
            goto LABEL_29;
          }
          v154 = 0LL;
          v150 = 0LL;
          v36 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, HSTRING *))pv)(
                  pv,
                  &GUID_fd416dfb_2a07_52eb_aae3_dfce14116c05,
                  &v150);
          v37 = v36;
          if ( v36 < 0 )
          {
            v115 = 56LL;
          }
          else
          {
            v36 = (*(__int64 (__fastcall **)(HSTRING, HSTRING *))(*(_QWORD *)v150 + 48LL))(v150, &v154);
            v37 = v36;
            if ( v36 >= 0 )
            {
              v41 = v150;
              if ( v150 )
              {
                v150 = 0LL;
                (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v41 + 16LL))(v41);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::InternalRelease(
                &pv,
                v38,
                v39,
                v40);
              StringRawBuffer = WindowsGetStringRawBuffer(v154, 0LL);
              v43 = (_QWORD *)wil::make_cotaskmem_string_nothrow(&pv, StringRawBuffer, -1LL);
              v44 = v43;
              v45 = (void **)(v9 + 2);
              if ( v9 + 2 != (HSTRING)v43 )
              {
                v46 = (void *)*v43;
                v47 = *v45;
                if ( *v45 )
                {
                  v119 = GetLastError();
                  CoTaskMemFree(v47);
                  SetLastError(v119);
                }
                *v45 = v46;
                *v44 = 0LL;
                v5 = (StateRepoHelpers *)v143;
                v6 = v144;
              }
              if ( pv )
                CoTaskMemFree(pv);
              if ( !*v45 )
              {
                v83 = -2147024882;
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x194,
                  (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
                  (const char *)0x8007000ELL);
LABEL_72:
                WindowsDeleteString(v154);
                v154 = 0LL;
                goto LABEL_68;
              }
LABEL_29:
              v152 = 0LL;
              WindowsDeleteString(0LL);
              v152 = 0LL;
              v150 = 0LL;
              *(_QWORD *)v151 = 0LL;
              v48 = (**(__int64 (__fastcall ***)(StateRepoHelpers *, GUID *, int *))v5)(
                      v5,
                      &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca,
                      v151);
              if ( v48 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x2A,
                  (int)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
                  (const char *)(unsigned int)v48);
LABEL_101:
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::InternalRelease(
                  v151,
                  v120,
                  v121,
                  v122);
                goto LABEL_107;
              }
              *(_QWORD *)v148 = 0LL;
              v52 = *(_QWORD *)v151;
              v53 = *(__int64 (__fastcall **)(__int64, HSTRING, enum TrustLevel *))(**(_QWORD **)v151 + 48LL);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::InternalRelease(
                v148,
                v49,
                v50,
                v51);
              string = 0LL;
              v54 = WindowsCreateStringReference(L"@ShellNewFileName", 0x11u, &hstringHeader, &string);
              if ( v54 < 0 )
              {
                Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v54, v55, v56);
                __debugbreak();
              }
              v57 = v53(v52, string, v148);
              string = 0LL;
              if ( v57 < 0 )
              {
                if ( v57 == -2147483637 )
                {
LABEL_100:
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::InternalRelease(
                    v148,
                    v58,
                    v59,
                    v60);
                  goto LABEL_101;
                }
                v123 = (unsigned int)v57;
                v124 = 45LL;
              }
              else
              {
                v61 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, HSTRING *))v148)(
                        *(_QWORD *)v148,
                        &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                        &v150);
                v65 = v61;
                if ( (unsigned int)(v61 + 2147467263) <= 1 )
                {
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::InternalRelease(
                    v148,
                    v62,
                    v63,
                    v64);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::InternalRelease(
                    v151,
                    v125,
                    v126,
                    v127);
                  if ( v65 < 0 )
                    goto LABEL_107;
                  goto LABEL_35;
                }
                if ( v61 >= 0 )
                {
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::InternalRelease(
                    v148,
                    v62,
                    v63,
                    v64);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::InternalRelease(
                    v151,
                    v66,
                    v67,
                    v68);
LABEL_35:
                  if ( v150 )
                  {
                    v152 = 0LL;
                    pv = 0LL;
                    v69 = (**(__int64 (__fastcall ***)(HSTRING, GUID *, LPVOID *))v150)(
                            v150,
                            &GUID_fd416dfb_2a07_52eb_aae3_dfce14116c05,
                            &pv);
                    v70 = v69;
                    if ( v69 < 0 )
                    {
                      v133 = 56LL;
                    }
                    else
                    {
                      v69 = (*(__int64 (__fastcall **)(LPVOID, HSTRING *))(*(_QWORD *)pv + 48LL))(pv, &v152);
                      v70 = v69;
                      if ( v69 >= 0 )
                      {
                        v74 = pv;
                        if ( pv )
                        {
                          pv = 0LL;
                          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v74 + 16LL))(v74);
                        }
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::InternalRelease(
                          &v150,
                          v71,
                          v72,
                          v73);
                        v75 = WindowsGetStringRawBuffer(v152, 0LL);
                        v76 = (_QWORD *)wil::make_cotaskmem_string_nothrow(&v143, v75, -1LL);
                        v77 = v76;
                        v78 = (void **)(v9 + 4);
                        if ( v9 + 4 != (HSTRING)v76 )
                        {
                          v79 = (void *)*v76;
                          v80 = *v78;
                          if ( *v78 )
                          {
                            v140 = GetLastError();
                            CoTaskMemFree(v80);
                            SetLastError(v140);
                          }
                          *v78 = v79;
                          *v77 = 0LL;
                        }
                        if ( v143 )
                          CoTaskMemFree(v143);
                        if ( *v78 )
                        {
                          v6 = v144;
                          goto LABEL_48;
                        }
                        v83 = -2147024882;
                        wil::details::in1diag3::Return_Hr(
                          retaddr,
                          (void *)0x19D,
                          (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
                          (const char *)0x8007000ELL);
                        goto LABEL_122;
                      }
                      v133 = 57LL;
                    }
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)v133,
                      (int)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
                      (const char *)(unsigned int)v69);
                    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pv);
                    v131 = v70;
                    v132 = 67LL;
                  }
                  else
                  {
                    v131 = 2147943568LL;
                    v132 = 66LL;
                  }
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)v132,
                    (int)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
                    (const char *)v131);
LABEL_107:
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::InternalRelease(
                    &v150,
                    v128,
                    v129,
                    v130);
                  WindowsDeleteString(v152);
                  v152 = 0LL;
                  if ( (int)StateRepoHelpers::LookupStringInPropertySet(
                              v5,
                              (struct IInspectable *)L"@ShellNewCommandParameters",
                              (struct IInspectable *)&v152,
                              v134) < 0 )
                  {
                    v83 = -2146958844;
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)0x1AF,
                      (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
                      (const char *)0x80080204LL);
                  }
                  else
                  {
                    v135 = WindowsGetStringRawBuffer(v152, 0LL);
                    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
                      v148,
                      v135,
                      -1LL);
                    if ( v9 + 8 != (HSTRING)v148 )
                    {
                      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
                        v9 + 8,
                        *(_QWORD *)v148);
                      *(_QWORD *)v148 = 0LL;
                    }
                    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(v148);
                    if ( *((_QWORD *)v9 + 4) )
                    {
                      pv = 0LL;
                      v150 = 0LL;
                      v151[0] = 0;
                      v148[0] = BaseTrust;
                      WindowsDeleteString(0LL);
                      v150 = 0LL;
                      WindowsDeleteString((HSTRING)pv);
                      pv = 0LL;
                      AppLaunchInfo = StateRepoNewMenuCache::GetAppLaunchInfo(
                                        v136,
                                        v6,
                                        (HSTRING *)&pv,
                                        &v150,
                                        (enum AppModel::RuntimeBehavior *)v151,
                                        v148);
                      v83 = AppLaunchInfo;
                      if ( AppLaunchInfo >= 0 )
                      {
                        v138 = WindowsGetStringRawBuffer((HSTRING)pv, 0LL);
                        wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
                          &v143,
                          v138,
                          -1LL);
                        if ( v9 + 10 != (HSTRING)&v143 )
                        {
                          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
                            v9 + 10,
                            v143);
                          v143 = 0LL;
                        }
                        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v143);
                        v139 = WindowsGetStringRawBuffer(v150, 0LL);
                        wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
                          &v143,
                          v139,
                          -1LL);
                        if ( v9 + 12 != (HSTRING)&v143 )
                        {
                          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
                            v9 + 12,
                            v143);
                          v143 = 0LL;
                        }
                        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v143);
                        *(_DWORD *)(v9 + 14) = v151[0];
                        *(_DWORD *)(v9 + 15) = v148[0];
                        WindowsDeleteString(v150);
                        v150 = 0LL;
                        WindowsDeleteString((HSTRING)pv);
LABEL_48:
                        v153 = 0LL;
                        v155[0] = 0LL;
                        WindowsDeleteString(0LL);
                        v155[0] = 0LL;
                        WindowsDeleteString(v153);
                        v153 = 0LL;
                        AppPackageInfo = StateRepoNewMenuCache::GetAppPackageInfo(v81, v6, &v153, v155);
                        v83 = AppPackageInfo;
                        if ( AppPackageInfo < 0 )
                        {
                          v97 = (unsigned int)AppPackageInfo;
                          v96 = 437LL;
                        }
                        else
                        {
                          v84 = WindowsGetStringRawBuffer(v153, 0LL);
                          v85 = (_QWORD *)wil::make_cotaskmem_string_nothrow(&v144, v84, -1LL);
                          v86 = v85;
                          v87 = (void **)(v9 + 16);
                          if ( v9 + 16 != (HSTRING)v85 )
                          {
                            v88 = (void *)*v85;
                            v89 = *v87;
                            if ( *v87 )
                            {
                              v141 = GetLastError();
                              CoTaskMemFree(v89);
                              SetLastError(v141);
                            }
                            *v87 = v88;
                            *v86 = 0LL;
                          }
                          if ( v144 )
                            CoTaskMemFree(v144);
                          if ( *v87 )
                          {
                            v90 = WindowsGetStringRawBuffer(v155[0], 0LL);
                            v91 = (_QWORD *)wil::make_cotaskmem_string_nothrow(&v144, v90, -1LL);
                            v92 = v91;
                            v93 = (void **)(v9 + 6);
                            if ( v9 + 6 != (HSTRING)v91 )
                            {
                              v94 = (void *)*v91;
                              v95 = *v93;
                              if ( *v93 )
                              {
                                v142 = GetLastError();
                                CoTaskMemFree(v95);
                                SetLastError(v142);
                              }
                              *v93 = v94;
                              *v92 = 0LL;
                            }
                            if ( v144 )
                              CoTaskMemFree(v144);
                            if ( *v93 )
                            {
                              v10 = 0LL;
                              *v147 = (struct NewMenuEntry *)v9;
                              v83 = 0;
                              goto LABEL_121;
                            }
                            v96 = 441LL;
                          }
                          else
                          {
                            v96 = 439LL;
                          }
                          v83 = -2147024882;
                          v97 = 2147942414LL;
                        }
                        wil::details::in1diag3::Return_Hr(
                          retaddr,
                          (void *)v96,
                          (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
                          (const char *)v97);
LABEL_121:
                        WindowsDeleteString(v155[0]);
                        v155[0] = 0LL;
                        WindowsDeleteString(v153);
                        v153 = 0LL;
                        goto LABEL_122;
                      }
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        (void *)0x1A7,
                        (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
                        (const char *)(unsigned int)AppLaunchInfo);
                      WindowsDeleteString(v150);
                      v150 = 0LL;
                      WindowsDeleteString((HSTRING)pv);
                    }
                    else
                    {
                      v83 = -2147024882;
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        (void *)0x1A2,
                        (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
                        (const char *)0x8007000ELL);
                    }
                  }
LABEL_122:
                  WindowsDeleteString(v152);
                  v152 = 0LL;
                  goto LABEL_72;
                }
                v123 = (unsigned int)v61;
                v124 = 48LL;
              }
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)v124,
                (int)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
                (const char *)v123);
              goto LABEL_100;
            }
            v115 = 57LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v115,
            (int)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
            (const char *)(unsigned int)v36);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v150);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x43,
            (int)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
            (const char *)v37);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::InternalRelease(
            &pv,
            v116,
            v117,
            v118);
          goto LABEL_29;
        }
LABEL_87:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::InternalRelease(
          &pv,
          v109,
          v110,
          v111);
        goto LABEL_29;
      }
      if ( v28 >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::InternalRelease(
          v148,
          v29,
          v30,
          v31);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>::InternalRelease(
          v151,
          v33,
          v34,
          v35);
        goto LABEL_17;
      }
      v104 = (unsigned int)v28;
      v105 = 48LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v105,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h",
      (const char *)v104);
    goto LABEL_85;
  }
  v83 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x18A,
    (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
    (const char *)0x8007000ELL);
LABEL_68:
  if ( v10 )
    NewMenuEntry::`scalar deleting destructor'(v10, v98);
  return v83;
}
