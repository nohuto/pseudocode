/*
 * XREFs of ?PerformLicenseCheckInternalLegacy@AtmosCheck@@AEAAJPEA_N@Z
 * Callers:
 *     _lambda_0b797c3ec2b40741812a9b93d57ea05e_::operator()
 * Callees:
 *     ??$?0$05@StringReference@Internal@Windows@@QEAA@AEAY05$$CBG@Z
 *     ??$?0$0DG@@StringReference@Internal@Windows@@QEAA@AEAY0DG@$$CBG@Z
 *     ??$?0$0O@@StringReference@Internal@Windows@@QEAA@AEAY0O@$$CBG@Z
 *     ??$_Construct@$00PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXQEBG_K@Z
 *     ??$As@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$get_sr_entity_propset@UIApplicationExtension@StateRepository@Internal@Windows@@@wil@@YAJPEAUIApplicationExtension@StateRepository@Internal@Windows@@PEAPEAUIPropertySet@Collections@Foundation@4@@Z
 *     ??$make_unique_nothrow@$$BY0A@UEndpointSpecificSpatialTechInfo@AtmosCheck@@@wil@@YA?AV?$unique_ptr@$$BY0A@UEndpointSpecificSpatialTechInfo@AtmosCheck@@U?$default_delete@$$BY0A@UEndpointSpecificSpatialTechInfo@AtmosCheck@@@wistd@@@wistd@@_K@Z
 *     ??1String@Internal@Windows@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??Rcase_insensitive_hash@@QEBA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?_Deallocate_for_capacity@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@CAXAEAV?$allocator@G@2@QEAG_K@Z
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBA_NXZ
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ
 *     ?InitializeEndpointSpecificSpatialTechInfo@AtmosCheck@@CAXPEAUEndpointSpecificSpatialTechInfo@1@@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UISpatialAudioPositionCalc@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsRunningOnXbox@AtmosCheck@@AEBA_NXZ
 *     ?MarkAsEvaluated@AtmosCheck@@CAXPEAUEndpointSpecificSpatialTechInfo@1@@Z
 *     ?PerformLicenseCheckHelperLegacy@AtmosCheck@@AEAAXPEAUHSTRING__@@HV?$function@$$A6AJXZ@wistd@@PEAUEndpointSpecificSpatialTechInfo@1@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Trace@AtmosCheck@@AEAAXPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_43b71e22d5bb22f0043b8e015b635e1d_::operator()
 */

// Hidden C++ exception states: #wind=29
__int64 __fastcall AtmosCheck::PerformLicenseCheckInternalLegacy(AtmosCheck *this, bool *a2)
{
  unsigned int v3; // r15d
  int ActivationFactory; // esi
  int *v5; // rdi
  char IsRunningOnXbox; // r13
  __int64 v7; // rbx
  const WCHAR *v8; // r8
  const unsigned __int16 *v9; // rdx
  int v10; // ecx
  int *v11; // rax
  HSTRING v12; // rbx
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, HSTRING, __int64 *); // rsi
  AtmosCheck *v15; // rcx
  __int64 v16; // r9
  unsigned int k; // r12d
  _QWORD *v18; // rcx
  unsigned int v19; // ebx
  unsigned int m; // eax
  __int64 v21; // rdx
  __int64 v22; // rbx
  __int64 (__fastcall *v23)(__int64, _QWORD, __int64 *); // rsi
  __int64 v24; // rbx
  __int64 (__fastcall *v25)(__int64, __int64 *); // rsi
  __int64 v26; // rbx
  __int64 (__fastcall *v27)(__int64, __int64 *); // rsi
  AtmosCheck *v28; // rcx
  __int64 v29; // r9
  __int64 (__fastcall ***v30)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v31)(_QWORD, GUID *, __int64 *); // rsi
  __int64 v32; // rbx
  __int64 (__fastcall *v33)(__int64, HSTRING, _QWORD); // rsi
  const unsigned __int16 (*v34)[14]; // rdx
  HSTRING *v35; // rax
  __int64 (__fastcall ***v36)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v37)(_QWORD, GUID *, __int64 *); // rsi
  __int64 v38; // rbx
  __int64 (__fastcall *v39)(__int64, HSTRING, _QWORD); // rsi
  HSTRING *v40; // rax
  __int64 (__fastcall ***v41)(_QWORD, GUID *, __int64 *); // rbx
  int (__fastcall *v42)(_QWORD, GUID *, __int64 *); // rsi
  __int64 v43; // rbx
  __int64 (__fastcall *v44)(__int64, HSTRING, __int64 *); // rsi
  HSTRING *v45; // rax
  UINT32 StringLen; // ebx
  const WCHAR *StringRawBuffer; // rax
  __int64 (__fastcall **v48)(); // rax
  int v49; // r8d
  UINT32 v50; // ebx
  const WCHAR *v51; // rax
  UINT32 v52; // ebx
  const WCHAR *v53; // rax
  __int64 v54; // rbx
  __int64 (__fastcall *v55)(__int64, HSTRING, __int64 *); // rsi
  HSTRING *v56; // rax
  UINT32 v57; // ebx
  const WCHAR *v58; // rax
  __int64 (__fastcall **v59)(); // rax
  int v60; // r8d
  UINT32 v61; // ebx
  const WCHAR *v62; // rax
  UINT32 v63; // ebx
  const WCHAR *v64; // rax
  int v65; // eax
  __int64 v66; // rcx
  __int64 v67; // rax
  __int64 v68; // r15
  __int64 v69; // rbx
  __int64 v70; // r15
  __int64 v71; // rax
  __int64 v72; // rdx
  __int64 v73; // rcx
  unsigned int v74; // ebx
  __int64 v75; // rcx
  __int64 v76; // rcx
  __int64 i; // rdx
  __int64 j; // r15
  __int64 v79; // rcx
  __int64 v80; // rax
  __int64 v81; // rcx
  __int64 v82; // rbx
  __int64 v83; // r13
  __int64 v84; // rax
  __int64 v85; // rdx
  __int64 v86; // rcx
  __int64 v88; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v89; // [rsp+48h] [rbp-B8h] BYREF
  __int64 (__fastcall ***v90)(_QWORD, GUID *, __int64 *); // [rsp+50h] [rbp-B0h] BYREF
  __int64 v91; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v92; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v93; // [rsp+68h] [rbp-98h] BYREF
  HSTRING v94; // [rsp+70h] [rbp-90h] BYREF
  __int64 v95; // [rsp+78h] [rbp-88h] BYREF
  __int64 v96; // [rsp+80h] [rbp-80h] BYREF
  __int64 (__fastcall ***v97)(_QWORD, GUID *, __int64 *); // [rsp+88h] [rbp-78h] BYREF
  __int64 v98; // [rsp+90h] [rbp-70h] BYREF
  __int64 (__fastcall ***v99)(_QWORD, GUID *, __int64 *); // [rsp+98h] [rbp-68h] BYREF
  unsigned int v100; // [rsp+A0h] [rbp-60h] BYREF
  HSTRING v101; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD v102[4]; // [rsp+B0h] [rbp-50h] BYREF
  char v103; // [rsp+D0h] [rbp-30h]
  DWORD pcbData; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v105; // [rsp+E0h] [rbp-20h] BYREF
  int pvData; // [rsp+E8h] [rbp-18h] BYREF
  LPVOID pv; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v108; // [rsp+F8h] [rbp-8h] BYREF
  __int64 (__fastcall ***v109[2])(_QWORD, GUID *, __int64 *); // [rsp+100h] [rbp+0h] BYREF
  unsigned int v110; // [rsp+110h] [rbp+10h] BYREF
  int v111; // [rsp+114h] [rbp+14h] BYREF
  HSTRING string; // [rsp+118h] [rbp+18h] BYREF
  bool *v113; // [rsp+120h] [rbp+20h]
  char v114[8]; // [rsp+128h] [rbp+28h] BYREF
  __int64 (__fastcall **v115)(); // [rsp+130h] [rbp+30h] BYREF
  AtmosCheck *v116; // [rsp+138h] [rbp+38h]
  __int64 (__fastcall ***v117)(); // [rsp+198h] [rbp+98h]
  struct AtmosCheck::EndpointSpecificSpatialTechInfo *v118; // [rsp+1A0h] [rbp+A0h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+1A8h] [rbp+A8h] BYREF
  HSTRING v120[2]; // [rsp+1C0h] [rbp+C0h] BYREF
  __m128i si128; // [rsp+1D0h] [rbp+D0h]
  wil::details::in1diag3 *retaddr; // [rsp+228h] [rbp+128h]

  v113 = a2;
  v3 = 0;
  string = 0LL;
  memset(&hstringHeader, 0, sizeof(hstringHeader));
  v108 = 0LL;
  v105 = 0LL;
  pv = 0LL;
  v101 = 0LL;
  v100 = 0;
  v110 = 0;
  *a2 = 0;
  ActivationFactory = 0;
  v102[0] = &string;
  v102[1] = &v101;
  v102[2] = &pv;
  v102[3] = &v100;
  v103 = 1;
  wil::make_unique_nothrow<AtmosCheck::EndpointSpecificSpatialTechInfo [0]>(&v118);
  v5 = (int *)v118;
  if ( v118 )
  {
    AtmosCheck::InitializeEndpointSpecificSpatialTechInfo(v118);
    IsRunningOnXbox = AtmosCheck::IsRunningOnXbox(this);
    v7 = 4LL;
    pcbData = 4;
    pvData = 0;
    v8 = L"AudioSrvLicenseResult";
    if ( !*((_BYTE *)this + 100) )
    {
      v8 = L"AudioDGLicenseResult";
    }
    RegGetValueW(
      HKEY_LOCAL_MACHINE,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Audio\\Spatial\\AtmosLicenseDebug",
      v8,
      0x10u,
      0LL,
      &pvData,
      &pcbData);
    v10 = pvData;
    if ( pvData < 0 )
    {
      v11 = v5 + 1;
      while ( 1 )
      {
        *v11 = v10;
        v11 += 8;
        if ( !--v7 )
        {
          break;
        }
        v10 = pvData;
      }
LABEL_74:
      AtmosCheck::MarkAsEvaluated((struct AtmosCheck::EndpointSpecificSpatialTechInfo *)v5);
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
      v109[1] = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))((char *)this + 56);
      *(_OWORD *)v120 = 0LL;
      si128 = 0LL;
      std::wstring::_Construct<1,unsigned short const *>((char **)v120, L"LegacyDefaultEndpointKey", 0x18uLL);
      v67 = 2 * (*((_QWORD *)this + 107) & case_insensitive_hash::operator()(v66, (__int64)v120));
      v68 = *((_QWORD *)this + 104);
      v69 = *(_QWORD *)(v68 + 8 * v67 + 8);
      if ( v69 == *((_QWORD *)this + 102) )
      {
LABEL_87:
        v69 = 0LL;
      }
      else
      {
        v70 = *(_QWORD *)(v68 + 8 * v67);
        while ( 1 )
        {
          std::wstring::c_str(v69 + 16);
          v71 = std::wstring::c_str((__int64)v120);
          if ( !(unsigned int)_o__wcsicmp(v71, v72) )
          {
            break;
          }
          if ( v69 == v70 )
          {
            goto LABEL_87;
          }
          v69 = *(_QWORD *)(v69 + 8);
        }
      }
      if ( !v69 )
      {
        v69 = *((_QWORD *)this + 102);
      }
      if ( std::_String_val<std::_Simple_types<unsigned short>>::_Large_mode_engaged((__int64)v120) )
      {
        std::wstring::_Deallocate_for_capacity(v73, (char *)v120[0], si128.m128i_i64[1]);
      }
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(v120[0]) = 0;
      if ( v69 == *((_QWORD *)this + 102) )
      {
        v74 = -2147418113;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1354LL,
          (__int64)"avcore\\published\\audiocore\\lib\\atmoscheck\\atmoscheck.cpp",
          (const char *)0x8000FFFFLL);
        if ( this != (AtmosCheck *)-56LL )
        {
          LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
        }
        operator delete(v5);
        v103 = 0;
        lambda_43b71e22d5bb22f0043b8e015b635e1d_::operator()((__int64)v102);
        v75 = v105;
        if ( v105 )
        {
          v105 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v75 + 16LL))(v75);
        }
        v76 = v108;
        if ( v108 )
        {
          v108 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v76 + 16LL))(v76);
        }
        return v74;
      }
      for ( i = 0LL; i < 56; i += 8LL )
      {
        if ( *(_DWORD *)(i * 4 + *(_QWORD *)(v69 + 48) + 4) != v5[i + 1] )
        {
          *v113 = 1;
          break;
        }
      }
      for ( j = 0LL; j < 56; j += 8LL )
      {
        EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
        v113 = (bool *)this + 56;
        *(_OWORD *)v120 = 0LL;
        si128 = 0uLL;
        std::wstring::_Construct<1,unsigned short const *>((char **)v120, L"LegacyDefaultEndpointKey", 0x18uLL);
        v80 = 2 * (*((_QWORD *)this + 107) & case_insensitive_hash::operator()(v79, (__int64)v120));
        v81 = *((_QWORD *)this + 104);
        v82 = *(_QWORD *)(v81 + 8 * v80 + 8);
        if ( v82 == *((_QWORD *)this + 102) )
        {
LABEL_108:
          v82 = 0LL;
        }
        else
        {
          v83 = *(_QWORD *)(v81 + 8 * v80);
          while ( 1 )
          {
            std::wstring::c_str(v82 + 16);
            v84 = std::wstring::c_str((__int64)v120);
            if ( !(unsigned int)_o__wcsicmp(v84, v85) )
            {
              break;
            }
            if ( v82 == v83 )
            {
              goto LABEL_108;
            }
            v82 = *(_QWORD *)(v82 + 8);
          }
        }
        if ( !v82 )
        {
          v82 = *((_QWORD *)this + 102);
        }
        if ( std::_String_val<std::_Simple_types<unsigned short>>::_Large_mode_engaged((__int64)v120) )
        {
          std::wstring::_Deallocate_for_capacity(v86, (char *)v120[0], si128.m128i_i64[1]);
        }
        si128.m128i_i64[0] = 0LL;
        si128.m128i_i64[1] = 7LL;
        LOWORD(v120[0]) = 0;
        if ( v82 != *((_QWORD *)this + 102) )
        {
          *(_BYTE *)(j * 4 + *(_QWORD *)(v82 + 48)) = v5[j];
          *(_BYTE *)(j * 4 + *(_QWORD *)(v82 + 48) + 1) = BYTE1(v5[j]);
          *(_DWORD *)(j * 4 + *(_QWORD *)(v82 + 48) + 4) = v5[j + 1];
          *(_DWORD *)(j * 4 + *(_QWORD *)(v82 + 48) + 8) = v5[j + 2];
          *(_QWORD *)(j * 4 + *(_QWORD *)(v82 + 48) + 16) = *(_QWORD *)&v5[j + 4];
        }
        if ( this != (AtmosCheck *)-56LL )
        {
          LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
        }
      }
      if ( this != (AtmosCheck *)-56LL )
      {
        LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
      }
      operator delete(v5);
      v103 = 0;
      lambda_43b71e22d5bb22f0043b8e015b635e1d_::operator()((__int64)v102);
LABEL_126:
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v105);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v108);
      return (unsigned int)ActivationFactory;
    }
    v12 = *Windows::Internal::StringReference::StringReference(v120, (const unsigned __int16 (*)[54])v9);
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v108);
    ActivationFactory = RoGetActivationFactory(
                          (__int64)v12,
                          (__int64)&GUID_b94b62a2_4012_4b7e_a395_f21cc665fd12,
                          (__int64)&v108);
    if ( ActivationFactory < 0
      || (ActivationFactory = WindowsCreateStringReference(L"windows.mediaPlayback", 0x15u, &hstringHeader, &string),
          ActivationFactory < 0)
      || (v13 = v108,
          v14 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v108 + 144LL),
          Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v105),
          ActivationFactory = v14(v13, string, &v105),
          ActivationFactory < 0)
      || (ActivationFactory = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v105 + 56LL))(v105, &v110),
          ActivationFactory < 0) )
    {
      operator delete(v5);
      v103 = 0;
      lambda_43b71e22d5bb22f0043b8e015b635e1d_::operator()((__int64)v102);
      goto LABEL_126;
    }
    AtmosCheck::Trace(v15, "Retrieved media app list", 0LL, v16);
    for ( k = 0; ; ++k )
    {
      if ( k >= v110 )
      {
        goto LABEL_71;
      }
      v92 = 0LL;
      v93 = 0LL;
      v91 = 0LL;
      v90 = 0LL;
      v89 = 0LL;
      v88 = 0LL;
      v111 = 0;
      v18 = pv;
      if ( pv )
      {
        v19 = 0;
        for ( m = v100; v19 < m; ++v19 )
        {
          v21 = v18[v19];
          if ( v21 )
          {
            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v21 + 16LL))(v18[v19]);
            *((_QWORD *)pv + v19) = 0LL;
            v18 = pv;
            m = v100;
          }
        }
        CoTaskMemFree(v18);
        pv = 0LL;
      }
      v100 = 0;
      v22 = v105;
      v23 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v105 + 48LL);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v92);
      ActivationFactory = v23(v22, k, &v92);
      if ( ActivationFactory < 0 )
      {
        goto LABEL_84;
      }
      v24 = v92;
      v25 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v92 + 72LL);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v93);
      ActivationFactory = v25(v24, &v93);
      if ( ActivationFactory < 0
        || (v26 = v93,
            v27 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v93 + 72LL),
            Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v91),
            ActivationFactory = v27(v26, &v91),
            ActivationFactory < 0)
        || (ActivationFactory = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v91 + 112LL))(v91, &v101),
            ActivationFactory < 0)
        || (ActivationFactory = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v91 + 1008LL))(v91, &v111),
            ActivationFactory < 0) )
      {
LABEL_84:
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v88);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v89);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v90);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v91);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v93);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v92);
        operator delete(v5);
        v103 = 0;
        lambda_43b71e22d5bb22f0043b8e015b635e1d_::operator()((__int64)v102);
        goto LABEL_126;
      }
      if ( v111 == 3 || IsRunningOnXbox )
      {
        break;
      }
LABEL_63:
      WindowsDeleteString(v101);
      v101 = 0LL;
      if ( v5[1] >= 0 && v5[9] >= 0 && v5[17] >= 0 )
      {
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v88);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v89);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v90);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v91);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v93);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v92);
LABEL_71:
        v65 = v5[9];
        if ( v65 < 0 && v5[17] >= 0 )
        {
          v5[17] = v65;
        }
        goto LABEL_74;
      }
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v88);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v89);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v90);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v91);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v93);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v92);
    }
    v99 = 0LL;
    v98 = 0LL;
    v97 = 0LL;
    v96 = 0LL;
    v95 = 0LL;
    pcbData = 0;
    AtmosCheck::Trace(v28, "Checking capabilities", 0LL, v29);
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v99);
    ActivationFactory = wil::get_sr_entity_propset<Windows::Internal::StateRepository::IApplicationExtension>(
                          v92,
                          (__int64)&v99);
    if ( ActivationFactory < 0 )
    {
      goto LABEL_80;
    }
    v30 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v99;
    v31 = **v99;
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v98);
    ActivationFactory = v31(v30, &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca, &v98);
    if ( ActivationFactory < 0 )
    {
      goto LABEL_80;
    }
    v32 = v98;
    v33 = *(__int64 (__fastcall **)(__int64, HSTRING, _QWORD))(*(_QWORD *)v98 + 48LL);
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v97);
    v35 = Windows::Internal::StringReference::StringReference(v120, v34);
    ActivationFactory = v33(v32, *v35, &v97);
    if ( ActivationFactory < 0 )
    {
      goto LABEL_80;
    }
    v36 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v97;
    v37 = **v97;
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v96);
    ActivationFactory = v37(v36, &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca, &v96);
    if ( ActivationFactory < 0 )
    {
      goto LABEL_80;
    }
    v38 = v96;
    v39 = *(__int64 (__fastcall **)(__int64, HSTRING, _QWORD))(*(_QWORD *)v96 + 48LL);
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v90);
    v40 = Windows::Internal::StringReference::StringReference(v120, L"Codec");
    ActivationFactory = v39(v38, *v40, &v90);
    if ( ActivationFactory < 0 )
    {
      goto LABEL_80;
    }
    v41 = v90;
    v42 = (int (__fastcall *)(_QWORD, GUID *, __int64 *))**v90;
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v95);
    if ( v42(v41, &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62, &v95) >= 0 )
    {
      ActivationFactory = (*(__int64 (__fastcall **)(__int64, DWORD *))(*(_QWORD *)v95 + 48LL))(v95, &pcbData);
      if ( ActivationFactory < 0 )
      {
        goto LABEL_80;
      }
      if ( pcbData == 1037 )
      {
        ActivationFactory = (*(__int64 (__fastcall **)(__int64, unsigned int *, LPVOID *))(*(_QWORD *)v95 + 304LL))(
                              v95,
                              &v100,
                              &pv);
        if ( ActivationFactory < 0 )
        {
LABEL_80:
          Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v95);
          Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v96);
          Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v97);
          Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v98);
          Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v99);
          Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v88);
          Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v89);
          Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v90);
          Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v91);
          Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v93);
          Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v92);
          operator delete(v5);
          v103 = 0;
          lambda_43b71e22d5bb22f0043b8e015b635e1d_::operator()((__int64)v102);
          goto LABEL_126;
        }
        while ( 2 )
        {
          if ( v3 >= v100 )
          {
            v3 = 0;
            goto LABEL_62;
          }
          v94 = 0LL;
          v109[0] = *((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))pv + v3);
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)v109);
          Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v89);
          ActivationFactory = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>(
                                v109,
                                &v89);
          if ( ActivationFactory < 0
            || (v43 = v89,
                v44 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v89 + 48LL),
                Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v88),
                v45 = Windows::Internal::StringReference::StringReference(v120, L"@Name"),
                ActivationFactory = v44(v43, *v45, &v88),
                ActivationFactory < 0)
            || (ActivationFactory = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v88 + 152LL))(v88, &v94),
                ActivationFactory < 0) )
          {
            Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)v109);
            Windows::Internal::String::~String(&v94);
            Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v95);
            Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v96);
            Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v97);
            Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v98);
            Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v99);
            Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v88);
            Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v89);
            Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v90);
            Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v91);
            Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v93);
            Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v92);
            operator delete(v5);
            v103 = 0;
            lambda_43b71e22d5bb22f0043b8e015b635e1d_::operator()((__int64)v102);
            goto LABEL_126;
          }
          StringLen = WindowsGetStringLen(v94);
          StringRawBuffer = WindowsGetStringRawBuffer(v94, 0LL);
          if ( CompareStringOrdinal(StringRawBuffer, StringLen, L"atmosDolbyDigitalPlusDecoder", -1, 1) == 2 )
          {
            v48 = off_180179E38;
            v49 = 0;
            goto LABEL_48;
          }
          v50 = WindowsGetStringLen(v94);
          v51 = WindowsGetStringRawBuffer(v94, 0LL);
          if ( CompareStringOrdinal(v51, v50, L"atmosMatEncoder", -1, 1) == 2 )
          {
            v115 = off_180179E88;
            v116 = this;
            v117 = &v115;
            AtmosCheck::PerformLicenseCheckHelperLegacy((__int64)this, v101, 1, (__int64)v114, (__int64)v5);
            *((_BYTE *)this + 376) = 1;
            *((_BYTE *)this + 304) = 1;
            *((_BYTE *)this + 448) = 1;
            *((_BYTE *)this + 520) = 1;
          }
          else
          {
            v52 = WindowsGetStringLen(v94);
            v53 = WindowsGetStringRawBuffer(v94, 0LL);
            if ( CompareStringOrdinal(v53, v52, L"atmosHeadphonesEncoder", -1, 1) == 2 )
            {
              v48 = off_180179D78;
              v49 = 2;
LABEL_48:
              v115 = v48;
              v116 = this;
              v117 = &v115;
              AtmosCheck::PerformLicenseCheckHelperLegacy((__int64)this, v101, v49, (__int64)v114, (__int64)v5);
            }
          }
          Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)v109);
          Windows::Internal::String::~String(&v94);
          ++v3;
          continue;
        }
      }
      goto LABEL_62;
    }
    v94 = 0LL;
    ActivationFactory = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>(
                          &v90,
                          &v89);
    if ( ActivationFactory < 0
      || (v54 = v89,
          v55 = *(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v89 + 48LL),
          Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v88),
          v56 = Windows::Internal::StringReference::StringReference(v120, L"@Name"),
          ActivationFactory = v55(v54, *v56, &v88),
          ActivationFactory < 0)
      || (ActivationFactory = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v88 + 152LL))(v88, &v94),
          ActivationFactory < 0) )
    {
      Windows::Internal::String::~String(&v94);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v95);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v96);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v97);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v98);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v99);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v88);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v89);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v90);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v91);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v93);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v92);
      operator delete(v5);
      v103 = 0;
      lambda_43b71e22d5bb22f0043b8e015b635e1d_::operator()((__int64)v102);
      goto LABEL_126;
    }
    v57 = WindowsGetStringLen(v94);
    v58 = WindowsGetStringRawBuffer(v94, 0LL);
    if ( CompareStringOrdinal(v58, v57, L"atmosDolbyDigitalPlusDecoder", -1, 1) == 2 )
    {
      v59 = off_180179E38;
      v60 = 0;
LABEL_59:
      v115 = v59;
      v116 = this;
      v117 = &v115;
      AtmosCheck::PerformLicenseCheckHelperLegacy((__int64)this, v101, v60, (__int64)v114, (__int64)v5);
      goto LABEL_60;
    }
    v61 = WindowsGetStringLen(v94);
    v62 = WindowsGetStringRawBuffer(v94, 0LL);
    if ( CompareStringOrdinal(v62, v61, L"atmosMatEncoder", -1, 1) == 2 )
    {
      v115 = off_180179E88;
      v116 = this;
      v117 = &v115;
      AtmosCheck::PerformLicenseCheckHelperLegacy((__int64)this, v101, 1, (__int64)v114, (__int64)v5);
      *((_BYTE *)this + 376) = 1;
      *((_BYTE *)this + 304) = 1;
      *((_BYTE *)this + 448) = 1;
      *((_BYTE *)this + 520) = 1;
    }
    else
    {
      v63 = WindowsGetStringLen(v94);
      v64 = WindowsGetStringRawBuffer(v94, 0LL);
      if ( CompareStringOrdinal(v64, v63, L"atmosHeadphonesEncoder", -1, 1) == 2 )
      {
        v59 = off_180179D78;
        v60 = 2;
        goto LABEL_59;
      }
    }
LABEL_60:
    Windows::Internal::String::~String(&v94);
LABEL_62:
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v95);
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v96);
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v97);
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v98);
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v99);
    goto LABEL_63;
  }
  v74 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1151LL,
    (__int64)"avcore\\published\\audiocore\\lib\\atmoscheck\\atmoscheck.cpp",
    (const char *)0x8007000ELL);
  v103 = 0;
  lambda_43b71e22d5bb22f0043b8e015b635e1d_::operator()((__int64)v102);
  Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v105);
  Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v108);
  return v74;
}
