/*
 * XREFs of ?PerformLicenseCheckInternalLegacy@AtmosCheck@@AEAAJPEA_N@Z
 * Callers:
 *     _lambda_25a52f7b70a5b2ddb41b08d731639da5_::operator()
 * Callees:
 *     ??$?0$05@StringReference@Internal@Windows@@QEAA@AEAY05$$CBG@Z
 *     ??$?0$0O@@StringReference@Internal@Windows@@QEAA@AEAY0O@$$CBG@Z
 *     ??$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$As@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??0EndpointSpecificSpatialTechInfo@AtmosCheck@@QEAA@XZ
 *     ??1?$unique_ptr@UtWAVEFORMATEX@@U?$function_deleter@P6AXPEAX@Z$1?MIDL_user_free@@YAX0@Z@wil@@@wistd@@QEAA@XZ
 *     ??1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAX_K@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z
 *     ?_Throw_bad_array_new_length@std@@YAXXZ
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UISpatialAudioPositionCalc@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@IEAAKXZ
 *     ?PerformLicenseCheckHelperLegacy@AtmosCheck@@AEAAXPEAUHSTRING__@@HV?$function@$$A6AJXZ@wistd@@PEAUEndpointSpecificSpatialTechInfo@1@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Trace@AtmosCheck@@AEAAXPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_43b71e22d5bb22f0043b8e015b635e1d_::operator()
 *     memcpy_0
 *     memset_0
 *     wil::details::lambda_call__lambda_43b71e22d5bb22f0043b8e015b635e1d___::_lambda_call__lambda_43b71e22d5bb22f0043b8e015b635e1d___
 */

// Hidden C++ exception states: #wind=31
__int64 __fastcall AtmosCheck::PerformLicenseCheckInternalLegacy(AtmosCheck *this, bool *a2)
{
  AtmosCheck *v3; // r13
  unsigned int v4; // esi
  char v5; // r15
  int *v6; // rax
  int *v7; // r14
  __int64 v8; // rbx
  AtmosCheck::EndpointSpecificSpatialTechInfo *v9; // rdi
  int v10; // eax
  const WCHAR *v11; // r8
  PVOID Reserved1; // rbx
  __int64 v13; // rcx
  int ActivationFactory; // ebx
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, HSTRING, __int64 *); // rdi
  __int64 v17; // rcx
  int v18; // eax
  HANDLE v19; // rax
  _OWORD *v20; // rax
  __int64 v21; // r14
  __int128 *p_Src; // rdi
  unsigned __int64 v23; // r15
  SIZE_T v24; // rbx
  HANDLE v25; // rax
  void *v26; // rax
  _BYTE *p_hstringHeader; // rdi
  HSTRING v28; // r9
  char *v29; // rbx
  char *v30; // rsi
  signed __int64 v31; // rdi
  HSTRING_HEADER *v32; // rdx
  __int64 v33; // rbx
  unsigned __int64 j; // rcx
  _QWORD *v35; // rcx
  _QWORD *v36; // rbx
  _QWORD *v37; // rdi
  _QWORD *v38; // rdx
  __int128 *v39; // rcx
  HSTRING v40; // rcx
  __int64 v41; // r8
  _DWORD *v42; // rdx
  _DWORD *v43; // rcx
  __int64 v44; // r12
  _RTL_CRITICAL_SECTION *v45; // rbx
  HANDLE v46; // rax
  _OWORD *v47; // rax
  __int64 v48; // r14
  __int128 *v49; // rdi
  unsigned __int64 v50; // r15
  SIZE_T v51; // rbx
  HANDLE v52; // rax
  void *v53; // rax
  _BYTE *v54; // rdi
  HSTRING v55; // r9
  char *v56; // rax
  unsigned __int16 *v57; // rsi
  unsigned __int16 *v58; // rbx
  signed __int64 v59; // rdi
  HSTRING_HEADER *v60; // rdx
  __int64 v61; // rbx
  unsigned __int64 v62; // rax
  __int64 v63; // rcx
  __int64 v64; // rax
  _QWORD *v65; // rbx
  _QWORD *v66; // rdi
  _QWORD *v67; // rdx
  __int128 *v68; // rcx
  HSTRING v69; // rcx
  __int64 (__fastcall ***v70)(_QWORD, _QWORD, _QWORD); // rsi
  void *v71; // rbx
  HANDLE v72; // rax
  _QWORD *v73; // rbx
  HSTRING v74; // rcx
  char **v75; // rbx
  char *v76; // rcx
  __int64 v77; // rcx
  __int64 v78; // rcx
  HANDLE ProcessHeap; // rax
  char *v81; // rcx
  unsigned int v82; // ebx
  unsigned int i; // edx
  __int64 v84; // rdi
  __int64 v85; // r8
  __int64 v86; // rbx
  __int64 (__fastcall *v87)(__int64, _QWORD, __int64 *); // rdi
  __int64 v88; // rbx
  __int64 (__fastcall *v89)(__int64, __int64 *); // rdi
  __int64 v90; // rbx
  __int64 (__fastcall *v91)(__int64, __int64 *); // rdi
  AtmosCheck *v92; // rcx
  __int64 v93; // r9
  __int64 v94; // rbx
  __int64 (__fastcall *v95)(__int64, _RTL_CRITICAL_SECTION **); // rdi
  _RTL_CRITICAL_SECTION *v96; // rbx
  __int64 (__fastcall *v97)(_RTL_CRITICAL_SECTION *, GUID *, _RTL_CRITICAL_SECTION **); // rdi
  _RTL_CRITICAL_SECTION *v98; // rbx
  __int64 (__fastcall *v99)(_RTL_CRITICAL_SECTION *, HSTRING, _QWORD); // rdi
  const unsigned __int16 (*v100)[14]; // rdx
  HSTRING *v101; // rax
  __int64 (__fastcall ***v102)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v103)(_QWORD, GUID *, __int64 *); // rdi
  __int64 v104; // rbx
  __int64 (__fastcall *v105)(__int64, HSTRING, _QWORD); // rdi
  HSTRING *v106; // rax
  __int64 (__fastcall ***v107)(_QWORD, GUID *, __int64 *); // rbx
  int (__fastcall *v108)(_QWORD, GUID *, __int64 *); // rdi
  unsigned int v109; // r14d
  void *v110; // rbx
  __int64 v111; // rbx
  __int64 (__fastcall *v112)(__int64, HSTRING, __int64 *); // rdi
  HSTRING *v113; // rax
  UINT32 StringLen; // ebx
  const WCHAR *StringRawBuffer; // rax
  __int64 (__fastcall **v116)(); // rax
  int v117; // r8d
  UINT32 v118; // ebx
  const WCHAR *v119; // rax
  UINT32 v120; // ebx
  const WCHAR *v121; // rax
  int v122; // eax
  __int64 v123; // rbx
  __int64 (__fastcall *v124)(__int64, HSTRING, __int64 *); // rdi
  HSTRING *v125; // rax
  UINT32 v126; // ebx
  const WCHAR *v127; // rax
  __int64 (__fastcall **v128)(); // rax
  int v129; // r8d
  UINT32 v130; // ebx
  const WCHAR *v131; // rax
  UINT32 v132; // ebx
  const WCHAR *v133; // rax
  void *v134; // rdi
  HANDLE v135; // rax
  void *v136; // rdi
  HANDLE v137; // rax
  HANDLE v138; // rax
  HANDLE v139; // rax
  HANDLE v140; // rax
  HANDLE v141; // rax
  HANDLE v142; // rax
  HANDLE v143; // rax
  HANDLE v144; // rax
  HANDLE v145; // rax
  HANDLE v146; // rax
  HANDLE v147; // rax
  HANDLE v148; // rax
  HANDLE v149; // rax
  HANDLE v150; // rax
  HANDLE v151; // rax
  HANDLE v152; // rax
  HANDLE v153; // rax
  LPVOID v154; // rax
  LPVOID v155; // rcx
  unsigned int v156; // edi
  unsigned int *k; // rsi
  __int64 v158; // r14
  __int64 v159; // rdx
  HSTRING v160; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v161; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v162; // [rsp+50h] [rbp-B0h] BYREF
  __int64 (__fastcall ***v163)(_QWORD, GUID *, __int64 *); // [rsp+58h] [rbp-A8h] BYREF
  __int64 v164; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v165; // [rsp+68h] [rbp-98h] BYREF
  __int64 v166; // [rsp+70h] [rbp-90h] BYREF
  int v167; // [rsp+78h] [rbp-88h]
  _RTL_CRITICAL_SECTION *v168; // [rsp+80h] [rbp-80h] BYREF
  _RTL_CRITICAL_SECTION *v169; // [rsp+88h] [rbp-78h] BYREF
  __int64 (__fastcall ***v170)(_QWORD, GUID *, __int64 *); // [rsp+90h] [rbp-70h] BYREF
  unsigned __int64 v171; // [rsp+98h] [rbp-68h] BYREF
  __int64 v172; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v173; // [rsp+A8h] [rbp-58h] BYREF
  unsigned int v174; // [rsp+B0h] [rbp-50h] BYREF
  LPVOID lpMem; // [rsp+B8h] [rbp-48h]
  int pvData; // [rsp+C0h] [rbp-40h] BYREF
  DWORD pcbData; // [rsp+C4h] [rbp-3Ch] BYREF
  HSTRING v178; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v179; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v180; // [rsp+E0h] [rbp-20h]
  char v181; // [rsp+F0h] [rbp-10h]
  __int64 v182; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v183; // [rsp+100h] [rbp+0h] BYREF
  LPVOID pv; // [rsp+108h] [rbp+8h] BYREF
  int v185; // [rsp+110h] [rbp+10h] BYREF
  unsigned int v186; // [rsp+114h] [rbp+14h] BYREF
  HSTRING string; // [rsp+118h] [rbp+18h] BYREF
  int *v188; // [rsp+120h] [rbp+20h] BYREF
  char v189[8]; // [rsp+128h] [rbp+28h] BYREF
  __int64 (__fastcall **v190)(); // [rsp+130h] [rbp+30h] BYREF
  AtmosCheck *v191; // [rsp+138h] [rbp+38h]
  __int64 (__fastcall ***v192)(); // [rsp+198h] [rbp+98h]
  AtmosCheck *v193; // [rsp+1A0h] [rbp+A0h]
  HSTRING_HEADER v194; // [rsp+1A8h] [rbp+A8h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+1C0h] [rbp+C0h] BYREF
  __int64 v196; // [rsp+1D8h] [rbp+D8h]
  __int128 Src; // [rsp+1E0h] [rbp+E0h] BYREF
  __int128 v198; // [rsp+1F0h] [rbp+F0h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+200h] [rbp+100h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+220h] [rbp+120h] BYREF
  void *v201; // [rsp+230h] [rbp+130h]
  int v202; // [rsp+238h] [rbp+138h]
  int v203; // [rsp+23Ch] [rbp+13Ch]
  const char *v204; // [rsp+240h] [rbp+140h]
  __int64 v205; // [rsp+248h] [rbp+148h]
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+198h]

  v3 = this;
  v193 = this;
  v4 = 0;
  string = 0LL;
  memset(&v194, 0, sizeof(v194));
  v183 = 0LL;
  v182 = 0LL;
  pv = 0LL;
  v178 = 0LL;
  v5 = 0;
  v174 = 0;
  *a2 = 0;
  v167 = 0;
  *(_QWORD *)&Src = &string;
  *((_QWORD *)&Src + 1) = &v178;
  *(_QWORD *)&v198 = &pv;
  *((_QWORD *)&v198 + 1) = &v174;
  v179 = Src;
  v180 = v198;
  v181 = 1;
  v6 = (int *)operator new[](0xA8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  lpMem = v6;
  if ( v6 )
  {
    memset_0(v6, 0, 0xA8uLL);
    v8 = 7LL;
    v9 = (AtmosCheck::EndpointSpecificSpatialTechInfo *)v7;
    do
    {
      AtmosCheck::EndpointSpecificSpatialTechInfo::EndpointSpecificSpatialTechInfo(v9);
      v9 = (AtmosCheck::EndpointSpecificSpatialTechInfo *)((char *)v9 + 24);
      --v8;
    }
    while ( v8 );
  }
  else
  {
    v7 = 0LL;
    lpMem = 0LL;
  }
  v188 = v7;
  if ( !v7 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1066LL,
      (__int64)"avcore\\published\\audiocore\\lib\\atmoscheck\\atmoscheck.cpp",
      (const char *)0x8007000ELL);
    wistd::unique_ptr<tWAVEFORMATEX,wil::function_deleter<void (*)(void *),&void MIDL_user_free(void *)>>::~unique_ptr<tWAVEFORMATEX,wil::function_deleter<void (*)(void *),&void MIDL_user_free(void *)>>((void **)&v188);
    wil::details::lambda_call__lambda_43b71e22d5bb22f0043b8e015b635e1d___::_lambda_call__lambda_43b71e22d5bb22f0043b8e015b635e1d___((__int64)&v179);
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v182);
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v183);
    return 2147942414LL;
  }
  *(_BYTE *)v7 = 1;
  v7[1] = -2147023728;
  *((_BYTE *)v7 + 24) = 1;
  v7[7] = -2147023728;
  *((_BYTE *)v7 + 48) = 1;
  v7[13] = -2147023728;
  *((_BYTE *)v7 + 72) = 0;
  v7[19] = -2147023728;
  *((_BYTE *)v7 + 96) = 1;
  v7[25] = -2147023728;
  *((_BYTE *)v7 + 120) = 0;
  v7[31] = -2147023728;
  *((_BYTE *)v7 + 144) = 1;
  v7[37] = -2147023728;
  v10 = *((_DWORD *)v3 + 48);
  if ( v10 == 5 || (unsigned int)(v10 - 11) <= 1 )
  {
    v5 = 1;
  }
  v11 = L"AudioDGLicenseResult";
  if ( *((_BYTE *)v3 + 100) )
  {
    v11 = L"AudioSrvLicenseResult";
  }
  pcbData = 4;
  pvData = 0;
  RegGetValueW(
    HKEY_LOCAL_MACHINE,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Audio\\Spatial\\AtmosLicenseDebug",
    v11,
    0x10u,
    0LL,
    &pvData,
    &pcbData);
  if ( pvData < 0 )
  {
    v7[1] = pvData;
    v7[7] = pvData;
    v7[13] = pvData;
    v7[19] = pvData;
    goto LABEL_26;
  }
  if ( WindowsCreateStringReference(
         L"Windows.Internal.StateRepository.ApplicationExtension",
         0x35u,
         (HSTRING_HEADER *)&hstringHeader.Reserved.Reserved2[8],
         (HSTRING *)&hstringHeader) < 0 )
  {
    RaiseException(0xC000000D, 1u, 0, 0LL);
  }
  Reserved1 = hstringHeader.Reserved.Reserved1;
  v13 = v183;
  if ( v183 )
  {
    v183 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  ActivationFactory = RoGetActivationFactory(
                        (__int64)Reserved1,
                        (__int64)&GUID_b94b62a2_4012_4b7e_a395_f21cc665fd12,
                        (__int64)&v183);
  if ( ActivationFactory < 0 )
  {
    goto LABEL_131;
  }
  ActivationFactory = WindowsCreateStringReference(L"windows.mediaPlayback", 0x15u, &v194, &string);
  if ( ActivationFactory < 0 )
  {
    goto LABEL_131;
  }
  v15 = v183;
  v16 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v183 + 144LL);
  v17 = v182;
  if ( v182 )
  {
    v182 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
  ActivationFactory = v16(v15, string, &v182);
  if ( ActivationFactory < 0
    || (ActivationFactory = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v182 + 56LL))(v182, &v186),
        v167 = ActivationFactory,
        ActivationFactory < 0) )
  {
LABEL_131:
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v7);
    v181 = 0;
    lambda_43b71e22d5bb22f0043b8e015b635e1d_::operator()((__int64)&v179);
    goto LABEL_121;
  }
  if ( (unsigned int)dword_1801CD2B8 > 5 )
  {
    v204 = "Retrieved media app list";
    v205 = 25LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    *(_DWORD *)&EventDescriptor.Level = 5;
    EventDescriptor.Keyword = 0LL;
    UserData.Ptr = (ULONGLONG)off_1801CD2C0;
    UserData.Size = *(unsigned __int16 *)off_1801CD2C0;
    UserData.Reserved = 2;
    v201 = &unk_18019920F;
    v202 = 23;
    v203 = 1;
    pcbData = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 3u, &UserData);
  }
  if ( v186 )
  {
    while ( 1 )
    {
      v165 = 0LL;
      v166 = 0LL;
      v164 = 0LL;
      v163 = 0LL;
      v162 = 0LL;
      v161 = 0LL;
      pcbData = 0;
      v81 = (char *)pv;
      if ( pv )
      {
        v82 = 0;
        for ( i = v174; v82 < i; ++v82 )
        {
          v84 = 8LL * v82;
          v85 = *(_QWORD *)&v81[v84];
          if ( v85 )
          {
            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v85 + 16LL))(*(_QWORD *)&v81[v84]);
            *(_QWORD *)((char *)pv + v84) = 0LL;
            v81 = (char *)pv;
            i = v174;
          }
        }
        CoTaskMemFree(v81);
        pv = 0LL;
      }
      v174 = 0;
      v86 = v182;
      v87 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v182 + 48LL);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v165);
      ActivationFactory = v87(v86, v4, &v165);
      if ( ActivationFactory < 0 )
      {
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v161);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v162);
        Microsoft::WRL::ComPtr<IStreamGroupProxy>::InternalRelease((__int64 *)&v163);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v164);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v166);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v165);
        if ( v7 )
        {
          v153 = GetProcessHeap();
          HeapFree(v153, 0, v7);
        }
        goto LABEL_254;
      }
      v88 = v165;
      v89 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v165 + 96LL);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v166);
      ActivationFactory = v89(v88, &v166);
      if ( ActivationFactory < 0 )
      {
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v161);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v162);
        Microsoft::WRL::ComPtr<IStreamGroupProxy>::InternalRelease((__int64 *)&v163);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v164);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v166);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v165);
        if ( v7 )
        {
          v152 = GetProcessHeap();
          HeapFree(v152, 0, v7);
        }
        goto LABEL_254;
      }
      v90 = v166;
      v91 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v166 + 96LL);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v164);
      ActivationFactory = v91(v90, &v164);
      if ( ActivationFactory < 0 )
      {
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v161);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v162);
        Microsoft::WRL::ComPtr<IStreamGroupProxy>::InternalRelease((__int64 *)&v163);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v164);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v166);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v165);
        if ( v7 )
        {
          v151 = GetProcessHeap();
          HeapFree(v151, 0, v7);
        }
        goto LABEL_254;
      }
      ActivationFactory = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v164 + 176LL))(v164, &v178);
      if ( ActivationFactory < 0 )
      {
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v161);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v162);
        Microsoft::WRL::ComPtr<IStreamGroupProxy>::InternalRelease((__int64 *)&v163);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v164);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v166);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v165);
        if ( v7 )
        {
          v150 = GetProcessHeap();
          HeapFree(v150, 0, v7);
        }
        goto LABEL_254;
      }
      ActivationFactory = (*(__int64 (__fastcall **)(__int64, DWORD *))(*(_QWORD *)v164 + 1120LL))(v164, &pcbData);
      v167 = ActivationFactory;
      if ( ActivationFactory < 0 )
      {
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v161);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v162);
        Microsoft::WRL::ComPtr<IStreamGroupProxy>::InternalRelease((__int64 *)&v163);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v164);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v166);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v165);
        if ( v7 )
        {
          v149 = GetProcessHeap();
          HeapFree(v149, 0, v7);
        }
        goto LABEL_254;
      }
      if ( pcbData == 3 || v5 )
      {
        break;
      }
LABEL_183:
      WindowsDeleteString(v178);
      v178 = 0LL;
      if ( v7[1] >= 0 && v7[7] >= 0 && v7[13] >= 0 )
      {
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v161);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v162);
        Microsoft::WRL::ComPtr<IStreamGroupProxy>::InternalRelease((__int64 *)&v163);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v164);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v166);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v165);
        goto LABEL_23;
      }
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v161);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v162);
      Microsoft::WRL::ComPtr<IStreamGroupProxy>::InternalRelease((__int64 *)&v163);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v164);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v166);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v165);
      if ( ++v4 >= v186 )
      {
        goto LABEL_23;
      }
    }
    v169 = 0LL;
    v168 = 0LL;
    v170 = 0LL;
    v173 = 0LL;
    v172 = 0LL;
    AtmosCheck::Trace(v92, "Checking capabilities", 0LL, v93);
    v94 = v165;
    v95 = *(__int64 (__fastcall **)(__int64, _RTL_CRITICAL_SECTION **))(*(_QWORD *)v165 + 776LL);
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v169);
    ActivationFactory = v95(v94, &v169);
    if ( ActivationFactory < 0 )
    {
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v172);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v173);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v170);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v168);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v169);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v161);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v162);
      Microsoft::WRL::ComPtr<IStreamGroupProxy>::InternalRelease((__int64 *)&v163);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v164);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v166);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v165);
      if ( v7 )
      {
        v148 = GetProcessHeap();
        HeapFree(v148, 0, v7);
      }
      goto LABEL_254;
    }
    v96 = v169;
    v97 = *(__int64 (__fastcall **)(_RTL_CRITICAL_SECTION *, GUID *, _RTL_CRITICAL_SECTION **))&v169->DebugInfo->Type;
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v168);
    ActivationFactory = v97(v96, &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca, &v168);
    if ( ActivationFactory < 0 )
    {
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v172);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v173);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v170);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v168);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v169);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v161);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v162);
      Microsoft::WRL::ComPtr<IStreamGroupProxy>::InternalRelease((__int64 *)&v163);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v164);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v166);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v165);
      if ( v7 )
      {
        v147 = GetProcessHeap();
        HeapFree(v147, 0, v7);
      }
      goto LABEL_254;
    }
    v98 = v168;
    v99 = *(__int64 (__fastcall **)(_RTL_CRITICAL_SECTION *, HSTRING, _QWORD))&v168->DebugInfo[1].Type;
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v170);
    v101 = Windows::Internal::StringReference::StringReference((HSTRING *)&EventDescriptor, v100);
    ActivationFactory = v99(v98, *v101, &v170);
    if ( ActivationFactory < 0 )
    {
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v172);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v173);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v170);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v168);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v169);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v161);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v162);
      Microsoft::WRL::ComPtr<IStreamGroupProxy>::InternalRelease((__int64 *)&v163);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v164);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v166);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v165);
      if ( v7 )
      {
        v146 = GetProcessHeap();
        HeapFree(v146, 0, v7);
      }
      goto LABEL_254;
    }
    v102 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v170;
    v103 = **v170;
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v173);
    ActivationFactory = v103(v102, &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca, &v173);
    if ( ActivationFactory < 0 )
    {
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v172);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v173);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v170);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v168);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v169);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v161);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v162);
      Microsoft::WRL::ComPtr<IStreamGroupProxy>::InternalRelease((__int64 *)&v163);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v164);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v166);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v165);
      if ( v7 )
      {
        v145 = GetProcessHeap();
        HeapFree(v145, 0, v7);
      }
      goto LABEL_254;
    }
    v104 = v173;
    v105 = *(__int64 (__fastcall **)(__int64, HSTRING, _QWORD))(*(_QWORD *)v173 + 48LL);
    Microsoft::WRL::ComPtr<IStreamGroupProxy>::InternalRelease((__int64 *)&v163);
    v106 = Windows::Internal::StringReference::StringReference((HSTRING *)&EventDescriptor, L"Codec");
    ActivationFactory = v105(v104, *v106, &v163);
    if ( ActivationFactory < 0 )
    {
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v172);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v173);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v170);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v168);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v169);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v161);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v162);
      Microsoft::WRL::ComPtr<IStreamGroupProxy>::InternalRelease((__int64 *)&v163);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v164);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v166);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v165);
      if ( v7 )
      {
        v144 = GetProcessHeap();
        HeapFree(v144, 0, v7);
      }
      goto LABEL_254;
    }
    v107 = v163;
    v108 = (int (__fastcall *)(_QWORD, GUID *, __int64 *))**v163;
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v172);
    if ( v108(v107, &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62, &v172) >= 0 )
    {
      ActivationFactory = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v172 + 48LL))(v172, &v185);
      v167 = ActivationFactory;
      if ( ActivationFactory < 0 )
      {
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v172);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v173);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v170);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v168);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v169);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v161);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v162);
        Microsoft::WRL::ComPtr<IStreamGroupProxy>::InternalRelease((__int64 *)&v163);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v164);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v166);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v165);
        if ( v7 )
        {
          v140 = GetProcessHeap();
          HeapFree(v140, 0, v7);
        }
        goto LABEL_254;
      }
      if ( v185 == 1037 )
      {
        ActivationFactory = (*(__int64 (__fastcall **)(__int64, unsigned int *, LPVOID *))(*(_QWORD *)v172 + 304LL))(
                              v172,
                              &v174,
                              &pv);
        v167 = ActivationFactory;
        if ( ActivationFactory < 0 )
        {
          Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v172);
          Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v173);
          Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v170);
          Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v168);
          Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v169);
          Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v161);
          Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v162);
          Microsoft::WRL::ComPtr<IStreamGroupProxy>::InternalRelease((__int64 *)&v163);
          Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v164);
          Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v166);
          Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v165);
          if ( v7 )
          {
            v139 = GetProcessHeap();
            HeapFree(v139, 0, v7);
          }
          goto LABEL_254;
        }
        v109 = 0;
        if ( v174 )
        {
          v110 = lpMem;
          while ( 1 )
          {
            v160 = 0LL;
            v171 = *((_QWORD *)pv + v109);
            Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v171);
            Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v162);
            v167 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>(
                     (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v171,
                     &v162);
            if ( v167 < 0 )
            {
              Microsoft::WRL::ComPtr<IStreamGroupProxy>::InternalRelease((__int64 *)&v171);
              if ( v160 )
              {
                WindowsDeleteString(v160);
              }
              Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v172);
              Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v173);
              Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v170);
              Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v168);
              Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v169);
              Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v161);
              Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v162);
              Microsoft::WRL::ComPtr<IStreamGroupProxy>::InternalRelease((__int64 *)&v163);
              Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v164);
              Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v166);
              Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v165);
              if ( v110 )
              {
                v138 = GetProcessHeap();
                HeapFree(v138, 0, v110);
              }
              v181 = 0;
              lambda_43b71e22d5bb22f0043b8e015b635e1d_::operator()((__int64)&v179);
              goto LABEL_120;
            }
            v111 = v162;
            v112 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v162 + 48LL);
            Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v161);
            v113 = Windows::Internal::StringReference::StringReference((HSTRING *)&EventDescriptor, L"@Name");
            ActivationFactory = v112(v111, *v113, &v161);
            if ( ActivationFactory < 0 )
            {
              Microsoft::WRL::ComPtr<IStreamGroupProxy>::InternalRelease((__int64 *)&v171);
              if ( v160 )
              {
                WindowsDeleteString(v160);
              }
              Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v172);
              Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v173);
              Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v170);
              Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v168);
              Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v169);
              Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v161);
              Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v162);
              Microsoft::WRL::ComPtr<IStreamGroupProxy>::InternalRelease((__int64 *)&v163);
              Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v164);
              Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v166);
              Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v165);
              v136 = lpMem;
              if ( lpMem )
              {
                v137 = GetProcessHeap();
                HeapFree(v137, 0, v136);
              }
              goto LABEL_254;
            }
            ActivationFactory = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v161 + 152LL))(v161, &v160);
            v167 = ActivationFactory;
            if ( ActivationFactory < 0 )
            {
              Microsoft::WRL::ComPtr<IStreamGroupProxy>::InternalRelease((__int64 *)&v171);
              if ( v160 )
              {
                WindowsDeleteString(v160);
              }
              Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v172);
              Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v173);
              Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v170);
              Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v168);
              Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v169);
              Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v161);
              Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v162);
              Microsoft::WRL::ComPtr<IStreamGroupProxy>::InternalRelease((__int64 *)&v163);
              Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v164);
              Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v166);
              Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v165);
              v134 = lpMem;
              if ( lpMem )
              {
                v135 = GetProcessHeap();
                HeapFree(v135, 0, v134);
              }
LABEL_254:
              v181 = 0;
              lambda_43b71e22d5bb22f0043b8e015b635e1d_::operator()((__int64)&v179);
              goto LABEL_121;
            }
            StringLen = WindowsGetStringLen(v160);
            StringRawBuffer = WindowsGetStringRawBuffer(v160, 0LL);
            if ( CompareStringOrdinal(StringRawBuffer, StringLen, L"atmosDolbyDigitalPlusDecoder", -1, 1) == 2 )
            {
              break;
            }
            v118 = WindowsGetStringLen(v160);
            v119 = WindowsGetStringRawBuffer(v160, 0LL);
            if ( CompareStringOrdinal(v119, v118, L"atmosMatEncoder", -1, 1) == 2 )
            {
              v190 = off_180170E20;
              v191 = v3;
              v192 = &v190;
              v110 = lpMem;
              AtmosCheck::PerformLicenseCheckHelperLegacy((__int64)v3, v178, 1, (__int64)v189, (__int64)lpMem);
              *((_BYTE *)v3 + 320) = 1;
              *((_BYTE *)v3 + 272) = 1;
              *((_BYTE *)v3 + 368) = 1;
              *((_BYTE *)v3 + 416) = 1;
            }
            else
            {
              v120 = WindowsGetStringLen(v160);
              v121 = WindowsGetStringRawBuffer(v160, 0LL);
              v122 = CompareStringOrdinal(v121, v120, L"atmosHeadphonesEncoder", -1, 1);
              v110 = lpMem;
              if ( v122 == 2 )
              {
                v116 = off_180170DD0;
                v117 = 2;
                goto LABEL_165;
              }
            }
LABEL_166:
            Microsoft::WRL::ComPtr<IStreamGroupProxy>::InternalRelease((__int64 *)&v171);
            if ( v160 )
            {
              WindowsDeleteString(v160);
            }
            if ( ++v109 >= v174 )
            {
              goto LABEL_169;
            }
          }
          v116 = off_180170DF8;
          v110 = lpMem;
          v117 = 0;
LABEL_165:
          v190 = v116;
          v191 = v3;
          v192 = &v190;
          AtmosCheck::PerformLicenseCheckHelperLegacy((__int64)v3, v178, v117, (__int64)v189, (__int64)v110);
          goto LABEL_166;
        }
LABEL_169:
        v7 = (int *)lpMem;
      }
      goto LABEL_182;
    }
    v160 = 0LL;
    ActivationFactory = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>(
                          &v163,
                          &v162);
    if ( ActivationFactory < 0 )
    {
      if ( v160 )
      {
        WindowsDeleteString(v160);
      }
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v172);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v173);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v170);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v168);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v169);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v161);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v162);
      Microsoft::WRL::ComPtr<IStreamGroupProxy>::InternalRelease((__int64 *)&v163);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v164);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v166);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v165);
      if ( v7 )
      {
        v143 = GetProcessHeap();
        HeapFree(v143, 0, v7);
      }
      goto LABEL_254;
    }
    v123 = v162;
    v124 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v162 + 48LL);
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v161);
    v125 = Windows::Internal::StringReference::StringReference((HSTRING *)&EventDescriptor, L"@Name");
    ActivationFactory = v124(v123, *v125, &v161);
    if ( ActivationFactory < 0 )
    {
      if ( v160 )
      {
        WindowsDeleteString(v160);
      }
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v172);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v173);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v170);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v168);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v169);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v161);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v162);
      Microsoft::WRL::ComPtr<IStreamGroupProxy>::InternalRelease((__int64 *)&v163);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v164);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v166);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v165);
      if ( v7 )
      {
        v142 = GetProcessHeap();
        HeapFree(v142, 0, v7);
      }
      goto LABEL_254;
    }
    ActivationFactory = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v161 + 152LL))(v161, &v160);
    v167 = ActivationFactory;
    if ( ActivationFactory < 0 )
    {
      if ( v160 )
      {
        WindowsDeleteString(v160);
      }
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v172);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v173);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v170);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v168);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v169);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v161);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v162);
      Microsoft::WRL::ComPtr<IStreamGroupProxy>::InternalRelease((__int64 *)&v163);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v164);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v166);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v165);
      if ( v7 )
      {
        v141 = GetProcessHeap();
        HeapFree(v141, 0, v7);
      }
      goto LABEL_254;
    }
    v126 = WindowsGetStringLen(v160);
    v127 = WindowsGetStringRawBuffer(v160, 0LL);
    if ( CompareStringOrdinal(v127, v126, L"atmosDolbyDigitalPlusDecoder", -1, 1) == 2 )
    {
      v128 = off_180170DF8;
      v129 = 0;
    }
    else
    {
      v130 = WindowsGetStringLen(v160);
      v131 = WindowsGetStringRawBuffer(v160, 0LL);
      if ( CompareStringOrdinal(v131, v130, L"atmosMatEncoder", -1, 1) == 2 )
      {
        v190 = off_180170E20;
        v191 = v3;
        v192 = &v190;
        AtmosCheck::PerformLicenseCheckHelperLegacy((__int64)v3, v178, 1, (__int64)v189, (__int64)v7);
        *((_BYTE *)v3 + 320) = 1;
        *((_BYTE *)v3 + 272) = 1;
        *((_BYTE *)v3 + 368) = 1;
        *((_BYTE *)v3 + 416) = 1;
        goto LABEL_180;
      }
      v132 = WindowsGetStringLen(v160);
      v133 = WindowsGetStringRawBuffer(v160, 0LL);
      if ( CompareStringOrdinal(v133, v132, L"atmosHeadphonesEncoder", -1, 1) != 2 )
      {
LABEL_180:
        if ( v160 )
        {
          WindowsDeleteString(v160);
        }
LABEL_182:
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v172);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v173);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v170);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v168);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v169);
        goto LABEL_183;
      }
      v128 = off_180170DD0;
      v129 = 2;
    }
    v190 = v128;
    v191 = v3;
    v192 = &v190;
    AtmosCheck::PerformLicenseCheckHelperLegacy((__int64)v3, v178, v129, (__int64)v189, (__int64)v7);
    goto LABEL_180;
  }
LABEL_23:
  v18 = v7[7];
  if ( v18 < 0 && v7[13] >= 0 )
  {
    v7[13] = v18;
  }
LABEL_26:
  *((_BYTE *)v7 + 1) = 1;
  *((_BYTE *)v7 + 25) = 1;
  *((_BYTE *)v7 + 49) = 1;
  *((_BYTE *)v7 + 73) = 1;
  *((_BYTE *)v7 + 97) = 1;
  *((_BYTE *)v7 + 121) = 1;
  *((_BYTE *)v7 + 145) = 1;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)v3 + 56));
  v169 = (_RTL_CRITICAL_SECTION *)((char *)v3 + 56);
  *(_QWORD *)&Src = 0LL;
  *(_QWORD *)&v198 = 0LL;
  *((_QWORD *)&v198 + 1) = 7LL;
  v19 = GetProcessHeap();
  v20 = HeapAlloc(v19, 0, 0x40uLL);
  *(_QWORD *)&v198 = 24LL;
  *((_QWORD *)&v198 + 1) = 31LL;
  *v20 = *(_OWORD *)L"LegacyDefaultEndpointKey";
  v20[1] = *(_OWORD *)L"faultEndpointKey";
  v20[2] = *(_OWORD *)L"pointKey";
  *((_WORD *)v20 + 24) = 0;
  *(_QWORD *)&Src = v20;
  hstringHeader.Reserved.Reserved1 = 0LL;
  *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = 0LL;
  v196 = 0LL;
  v21 = v198;
  p_Src = &Src;
  if ( *((_QWORD *)&v198 + 1) >= 8uLL )
  {
    p_Src = v20;
  }
  if ( (unsigned __int64)v198 < 8 )
  {
    *(_OWORD *)&hstringHeader.Reserved.Reserved1 = *p_Src;
    v23 = 7LL;
    goto LABEL_35;
  }
  v23 = v198 | 7;
  if ( ((unsigned __int64)v198 | 7) > 0x7FFFFFFFFFFFFFFELL )
  {
    v23 = 0x7FFFFFFFFFFFFFFELL;
    v24 = -2LL;
  }
  else
  {
    if ( v23 + 1 > 0x7FFFFFFFFFFFFFFFLL )
    {
      std::_Throw_bad_array_new_length();
    }
    v24 = 2 * (v23 + 1);
    if ( v24 < 0x1000 )
    {
      if ( v24 )
      {
        v25 = GetProcessHeap();
        v26 = HeapAlloc(v25, 0, v24);
      }
      else
      {
        v26 = 0LL;
      }
      goto LABEL_34;
    }
  }
  v26 = (void *)std::_Allocate_manually_vector_aligned<std::_Default_allocate_traits>(v24);
LABEL_34:
  hstringHeader.Reserved.Reserved1 = v26;
  memcpy_0(v26, p_Src, 2 * v21 + 2);
LABEL_35:
  v196 = v23;
  *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = v21;
  p_hstringHeader = &hstringHeader;
  v28 = (HSTRING)hstringHeader.Reserved.Reserved1;
  if ( v23 < 8 )
  {
    v29 = (char *)&hstringHeader;
    v30 = (char *)&hstringHeader + 2 * v21;
  }
  else
  {
    p_hstringHeader = hstringHeader.Reserved.Reserved1;
    v29 = (char *)hstringHeader.Reserved.Reserved1;
    v30 = (char *)hstringHeader.Reserved.Reserved1 + 2 * v21;
  }
  if ( v29 != v30 )
  {
    v31 = p_hstringHeader - v29;
    do
    {
      *(_WORD *)&v29[v31] = _o_towlower(*(unsigned __int16 *)v29);
      v29 += 2;
    }
    while ( v29 != v30 );
    v23 = v196;
    v21 = *(_QWORD *)&hstringHeader.Reserved.Reserved2[16];
    v28 = (HSTRING)hstringHeader.Reserved.Reserved1;
  }
  v32 = &hstringHeader;
  if ( v23 >= 8 )
  {
    v32 = (HSTRING_HEADER *)v28;
  }
  v33 = 0xCBF29CE484222325uLL;
  for ( j = 0LL; j < 2 * v21; ++j )
  {
    v33 = 0x100000001B3LL * ((unsigned __int8)v32->Reserved.Reserved2[j] ^ (unsigned __int64)v33);
  }
  if ( v23 >= 8 )
  {
    v171 = 2 * v23 + 2;
    v160 = v28;
    if ( v171 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned((void **)&v160, &v171);
      v28 = v160;
    }
    operator delete(v28);
  }
  *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = 0LL;
  v196 = 7LL;
  LOWORD(hstringHeader.Reserved.Reserved1) = 0;
  v35 = (_QWORD *)(16 * (*((_QWORD *)v3 + 82) & v33) + *((_QWORD *)v3 + 79));
  v36 = (_QWORD *)v35[1];
  if ( v36 == *((_QWORD **)v3 + 77) )
  {
LABEL_262:
    v36 = 0LL;
  }
  else
  {
    v37 = (_QWORD *)*v35;
    while ( 1 )
    {
      v38 = v36 + 2;
      if ( v36[5] >= 8uLL )
      {
        v38 = (_QWORD *)*v38;
      }
      v39 = &Src;
      if ( *((_QWORD *)&v198 + 1) >= 8uLL )
      {
        v39 = (__int128 *)Src;
      }
      if ( !(unsigned int)_o__wcsicmp((__int64)v39, (__int64)v38) )
      {
        break;
      }
      if ( v36 == v37 )
      {
        goto LABEL_262;
      }
      v36 = (_QWORD *)v36[1];
    }
  }
  if ( !v36 )
  {
    v36 = (_QWORD *)*((_QWORD *)v3 + 77);
  }
  if ( *((_QWORD *)&v198 + 1) >= 8uLL )
  {
    v171 = 2LL * *((_QWORD *)&v198 + 1) + 2;
    v40 = (HSTRING)Src;
    v160 = (HSTRING)Src;
    if ( v171 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned((void **)&v160, &v171);
      v40 = v160;
    }
    operator delete(v40);
  }
  *(_QWORD *)&v198 = 0LL;
  *((_QWORD *)&v198 + 1) = 7LL;
  LOWORD(Src) = 0;
  if ( v36 == *((_QWORD **)v3 + 77) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1269LL,
      (__int64)"avcore\\published\\audiocore\\lib\\atmoscheck\\atmoscheck.cpp",
      (const char *)0x8000FFFFLL);
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::~SyncLockCriticalSection(&v169);
    wistd::unique_ptr<tWAVEFORMATEX,wil::function_deleter<void (*)(void *),&void MIDL_user_free(void *)>>::~unique_ptr<tWAVEFORMATEX,wil::function_deleter<void (*)(void *),&void MIDL_user_free(void *)>>((void **)&v188);
    wil::details::lambda_call__lambda_43b71e22d5bb22f0043b8e015b635e1d___::_lambda_call__lambda_43b71e22d5bb22f0043b8e015b635e1d___((__int64)&v179);
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v182);
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v183);
    return 2147549183LL;
  }
  v41 = 0LL;
  v42 = (char *)lpMem + 4;
  v170 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))((char *)lpMem + 4);
  v43 = (_DWORD *)(v36[6] + 4LL);
  while ( *v43 == *v42 )
  {
    ++v41;
    v43 += 6;
    v42 += 6;
    if ( v41 >= 7 )
    {
      goto LABEL_66;
    }
  }
  *a2 = 1;
LABEL_66:
  v44 = 0LL;
  v45 = (_RTL_CRITICAL_SECTION *)((char *)v3 + 56);
  do
  {
    EnterCriticalSection(v45);
    v168 = v45;
    *(_QWORD *)&Src = 0LL;
    *(_QWORD *)&v198 = 0LL;
    *((_QWORD *)&v198 + 1) = 7LL;
    v46 = GetProcessHeap();
    v47 = HeapAlloc(v46, 0, 0x40uLL);
    *(_QWORD *)&v198 = 24LL;
    *((_QWORD *)&v198 + 1) = 31LL;
    *v47 = *(_OWORD *)L"LegacyDefaultEndpointKey";
    v47[1] = *(_OWORD *)L"faultEndpointKey";
    v47[2] = *(_OWORD *)L"pointKey";
    *((_WORD *)v47 + 24) = 0;
    *(_QWORD *)&Src = v47;
    hstringHeader.Reserved.Reserved1 = 0LL;
    *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = 0LL;
    v196 = 0LL;
    v48 = v198;
    v49 = &Src;
    if ( *((_QWORD *)&v198 + 1) >= 8uLL )
    {
      v49 = v47;
    }
    if ( (unsigned __int64)v198 >= 8 )
    {
      v50 = v198 | 7;
      if ( ((unsigned __int64)v198 | 7) > 0x7FFFFFFFFFFFFFFELL )
      {
        v50 = 0x7FFFFFFFFFFFFFFELL;
        v51 = -2LL;
      }
      else
      {
        if ( v50 + 1 > 0x7FFFFFFFFFFFFFFFLL )
        {
          goto LABEL_127;
        }
        v51 = 2 * (v50 + 1);
        if ( v51 < 0x1000 )
        {
          if ( v51 )
          {
            v52 = GetProcessHeap();
            v53 = HeapAlloc(v52, 0, v51);
          }
          else
          {
            v53 = 0LL;
          }
LABEL_75:
          hstringHeader.Reserved.Reserved1 = v53;
          memcpy_0(v53, v49, 2 * v48 + 2);
          goto LABEL_76;
        }
      }
      if ( v51 + 39 < v51 )
      {
LABEL_127:
        std::_Throw_bad_array_new_length();
      }
      v154 = operator new(v51 + 39);
      v155 = v154;
      if ( !v154 )
      {
        _o__invalid_parameter_noinfo_noreturn();
LABEL_276:
        WindowsDeleteString(v74);
        *(_QWORD *)v51 = 0LL;
        goto LABEL_119;
      }
      v53 = (void *)(((unsigned __int64)v154 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
      *((_QWORD *)v53 - 1) = v155;
      goto LABEL_75;
    }
    *(_OWORD *)&hstringHeader.Reserved.Reserved1 = *v49;
    v50 = 7LL;
LABEL_76:
    v196 = v50;
    *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = v48;
    v54 = &hstringHeader;
    v55 = (HSTRING)hstringHeader.Reserved.Reserved1;
    if ( v50 >= 8 )
    {
      v54 = hstringHeader.Reserved.Reserved1;
    }
    v56 = (char *)&hstringHeader;
    if ( v50 >= 8 )
    {
      v56 = (char *)hstringHeader.Reserved.Reserved1;
    }
    v57 = (unsigned __int16 *)&v56[2 * v48];
    v58 = (unsigned __int16 *)&hstringHeader;
    if ( v50 >= 8 )
    {
      v58 = (unsigned __int16 *)hstringHeader.Reserved.Reserved1;
    }
    if ( v58 != v57 )
    {
      v59 = v54 - (_BYTE *)v58;
      do
      {
        *(unsigned __int16 *)((char *)v58 + v59) = _o_towlower(*v58);
        ++v58;
      }
      while ( v58 != v57 );
      v50 = v196;
      v48 = *(_QWORD *)&hstringHeader.Reserved.Reserved2[16];
      v55 = (HSTRING)hstringHeader.Reserved.Reserved1;
    }
    v60 = &hstringHeader;
    if ( v50 >= 8 )
    {
      v60 = (HSTRING_HEADER *)v55;
    }
    v61 = 0xCBF29CE484222325uLL;
    v62 = 0LL;
    if ( 2 * v48 )
    {
      do
      {
        v61 = 0x100000001B3LL * ((unsigned __int8)v60->Reserved.Reserved2[v62++] ^ (unsigned __int64)v61);
      }
      while ( v62 < 2 * v48 );
      v3 = v193;
    }
    if ( v50 >= 8 )
    {
      v171 = 2 * v50 + 2;
      v160 = v55;
      if ( v171 >= 0x1000 )
      {
        std::_Adjust_manually_vector_aligned((void **)&v160, &v171);
        v55 = v160;
      }
      operator delete(v55);
    }
    *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = 0LL;
    v196 = 7LL;
    LOWORD(hstringHeader.Reserved.Reserved1) = 0;
    v63 = 2 * (v61 & *((_QWORD *)v3 + 82));
    v64 = *((_QWORD *)v3 + 79);
    v65 = *(_QWORD **)(v64 + 16 * (v61 & *((_QWORD *)v3 + 82)) + 8);
    if ( v65 == *((_QWORD **)v3 + 77) )
    {
LABEL_273:
      v65 = 0LL;
    }
    else
    {
      v66 = *(_QWORD **)(v64 + 8 * v63);
      while ( 1 )
      {
        v67 = v65 + 2;
        if ( v65[5] >= 8uLL )
        {
          v67 = (_QWORD *)*v67;
        }
        v68 = &Src;
        if ( *((_QWORD *)&v198 + 1) >= 8uLL )
        {
          v68 = (__int128 *)Src;
        }
        if ( !(unsigned int)_o__wcsicmp((__int64)v68, (__int64)v67) )
        {
          break;
        }
        if ( v65 == v66 )
        {
          goto LABEL_273;
        }
        v65 = (_QWORD *)v65[1];
      }
    }
    if ( !v65 )
    {
      v65 = (_QWORD *)*((_QWORD *)v3 + 77);
    }
    if ( *((_QWORD *)&v198 + 1) >= 8uLL )
    {
      v171 = 2LL * *((_QWORD *)&v198 + 1) + 2;
      v69 = (HSTRING)Src;
      v160 = (HSTRING)Src;
      if ( v171 >= 0x1000 )
      {
        std::_Adjust_manually_vector_aligned((void **)&v160, &v171);
        v69 = v160;
      }
      operator delete(v69);
    }
    *(_QWORD *)&v198 = 0LL;
    *((_QWORD *)&v198 + 1) = 7LL;
    LOWORD(Src) = 0;
    if ( v65 == *((_QWORD **)v3 + 77) )
    {
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::~SyncLockCriticalSection(&v168);
      v45 = (_RTL_CRITICAL_SECTION *)((char *)v3 + 56);
    }
    else
    {
      v70 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v170;
      *(_BYTE *)(v44 * 8 + v65[6]) = BYTE4(v170[v44 - 1]);
      *(_BYTE *)(v65[6] + v44 * 8 + 1) = BYTE5(v70[v44 - 1]);
      *(_DWORD *)(v65[6] + v44 * 8 + 4) = v70[v44];
      *(_DWORD *)(v65[6] + v44 * 8 + 8) = HIDWORD(v70[v44]);
      *(_QWORD *)(v65[6] + v44 * 8 + 16) = *(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))((char *)&v70[v44 + 1] + 4);
      v45 = (_RTL_CRITICAL_SECTION *)((char *)v3 + 56);
      if ( v3 != (AtmosCheck *)-56LL )
      {
        LeaveCriticalSection((LPCRITICAL_SECTION)((char *)v3 + 56));
      }
    }
    v44 += 3LL;
  }
  while ( v44 < 21 );
  if ( v45 )
  {
    LeaveCriticalSection(v45);
  }
  v71 = lpMem;
  if ( lpMem )
  {
    v72 = GetProcessHeap();
    HeapFree(v72, 0, v71);
  }
  v73 = (_QWORD *)v179;
  if ( *(_QWORD *)v179 )
  {
    WindowsDeleteString(*(HSTRING *)v179);
    *v73 = 0LL;
  }
  v51 = *((_QWORD *)&v179 + 1);
  v74 = (HSTRING)**((_QWORD **)&v179 + 1);
  if ( **((_QWORD **)&v179 + 1) )
  {
    goto LABEL_276;
  }
LABEL_119:
  v75 = (char **)v180;
  v76 = *(char **)v180;
  if ( *(_QWORD *)v180 )
  {
    v156 = 0;
    for ( k = (unsigned int *)*((_QWORD *)&v180 + 1); v156 < *k; ++v156 )
    {
      v158 = 8LL * v156;
      v159 = *(_QWORD *)&v76[v158];
      if ( v159 )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v159 + 16LL))(*(_QWORD *)&v76[v158]);
        *(_QWORD *)&(*v75)[v158] = 0LL;
        v76 = *v75;
      }
    }
    CoTaskMemFree(v76);
  }
LABEL_120:
  ActivationFactory = v167;
LABEL_121:
  v77 = v182;
  if ( v182 )
  {
    v182 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v77 + 16LL))(v77);
  }
  v78 = v183;
  if ( v183 )
  {
    v183 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v78 + 16LL))(v78);
  }
  return (unsigned int)ActivationFactory;
}
