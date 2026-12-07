/*
 * XREFs of ?QueryLicenseForSpatialSubtypeAndEndpoint@AtmosCheck@@AEAAJPEBGHPEA_N@Z
 * Callers:
 *     ?GetDeepLink@CSpatialAudioDolbyHeadphones@@UEBAPEBGPEBG@Z
 *     ?GetDeepLink@CSpatialAudioDtsxHeadphones@@UEBAPEBGPEBG@Z
 *     ?GetTechnologyLicenseResult@CSpatialAudioDolbyAtmosMAT@@UEBAJPEBG@Z
 *     ?GetTechnologyLicenseResult@CSpatialAudioDolbyHeadphones@@UEBAJPEBG@Z
 *     ?GetTechnologyLicenseResult@CSpatialAudioDolbyStereo@@UEBAJPEBG@Z
 *     ?GetTechnologyLicenseResult@CSpatialAudioDtsxHdmi@@UEBAJPEBG@Z
 *     ?GetTechnologyLicenseResult@CSpatialAudioDtsxHeadphones@@UEBAJPEBG@Z
 *     ?GetTechnologyLicenseResult@CSpatialAudioDtsxStereo@@UEBAJPEBG@Z
 *     ?PerformLicenseCheckHelper@AtmosCheck@@AEAAXPEBGHPEAUEndpointSpecificSpatialTechInfo@1@PEA_N@Z
 *     wistd::__function::__func__lambda_187f8f67365585d79c898cd745a8eed3__long___cdecl(void)_::operator()
 *     wistd::__function::__func__lambda_7ad38737e46e24cc28377d4c0faef1bb__long___cdecl(void)_::operator()
 *     wistd::__function::__func__lambda_ec7260462f53004eb0edc67dd5e05be0__long___cdecl(void)_::operator()
 * Callees:
 *     ??$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$find@X@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@$$BY0A@UEndpointSpecificSpatialTechInfo@AtmosCheck@@U?$default_delete@$$BY0A@UEndpointSpecificSpatialTechInfo@AtmosCheck@@@wistd@@@wistd@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@Ucase_insensitive_hash@@Ucase_insensitive_equality@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@$$BY0A@UEndpointSpecificSpatialTechInfo@AtmosCheck@@U?$default_delete@$$BY0A@UEndpointSpecificSpatialTechInfo@AtmosCheck@@@wistd@@@wistd@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@$$BY0A@UEndpointSpecificSpatialTechInfo@AtmosCheck@@U?$default_delete@$$BY0A@UEndpointSpecificSpatialTechInfo@AtmosCheck@@@wistd@@@wistd@@@std@@@std@@@std@@@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??3@YAXPEAX_K@Z
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z
 *     ?_Throw_bad_array_new_length@std@@YAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     memcpy_0
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall AtmosCheck::QueryLicenseForSpatialSubtypeAndEndpoint(
        AtmosCheck *this,
        unsigned __int16 *a2,
        int a3,
        bool *a4)
{
  __int64 v5; // r12
  __int64 v6; // rdi
  char v7; // cl
  const WCHAR *v8; // r8
  unsigned int v9; // r8d
  HANDLE ProcessHeap; // rax
  _OWORD *v11; // rax
  unsigned __int64 v12; // r14
  __int64 *v13; // rdi
  __int64 v14; // rax
  unsigned __int64 v15; // r15
  SIZE_T v16; // rbx
  HANDLE v17; // rax
  void *v18; // rax
  void **v19; // rdi
  void **v20; // r9
  void **v21; // rbx
  void **v22; // rsi
  signed __int64 v23; // rdi
  void **v24; // rdx
  __int64 v25; // rbx
  unsigned __int64 i; // rax
  __int64 v27; // rcx
  __int64 v28; // rax
  _QWORD *v29; // rbx
  _QWORD *v30; // rdi
  _QWORD *v31; // rdx
  __int64 *v32; // rcx
  void *v33; // rcx
  void *v35; // rcx
  int pvData; // [rsp+40h] [rbp-49h] BYREF
  DWORD pcbData[2]; // [rsp+48h] [rbp-41h] BYREF
  void *v38; // [rsp+50h] [rbp-39h] BYREF
  bool *v39; // [rsp+58h] [rbp-31h]
  char *v40; // [rsp+60h] [rbp-29h] BYREF
  __int64 Src[2]; // [rsp+68h] [rbp-21h] BYREF
  unsigned __int64 v42; // [rsp+78h] [rbp-11h]
  unsigned __int64 v43; // [rsp+80h] [rbp-9h]
  void *v44[2]; // [rsp+88h] [rbp-1h] BYREF
  unsigned __int64 v45; // [rsp+98h] [rbp+Fh]
  __int64 v46; // [rsp+A0h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v39 = a4;
  if ( !*((_BYTE *)this + 96) )
  {
    return 0LL;
  }
  v5 = a3;
  v6 = 6LL * a3;
  if ( *((_BYTE *)this + 48 * a3 + 273) )
  {
    if ( a4 )
    {
      *a4 = 1;
    }
    return 0LL;
  }
  pvData = 0;
  v7 = 0;
  if ( *((_BYTE *)this + 217) )
  {
    if ( !a2 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        734LL,
        (__int64)"avcore\\published\\audiocore\\lib\\atmoscheck\\atmoscheck.cpp",
        (const char *)0x80070057LL);
      return 2147942487LL;
    }
    std::wstring::wstring(Src, a2);
    std::_Hash<std::_Umap_traits<std::wstring,wistd::unique_ptr<AtmosCheck::EndpointSpecificSpatialTechInfo [0],wistd::default_delete<AtmosCheck::EndpointSpecificSpatialTechInfo [0]>>,std::_Uhash_compare<std::wstring,case_insensitive_hash,case_insensitive_equality>,std::allocator<std::pair<std::wstring const,wistd::unique_ptr<AtmosCheck::EndpointSpecificSpatialTechInfo [0],wistd::default_delete<AtmosCheck::EndpointSpecificSpatialTechInfo [0]>>>>,0>>::find<void>(
      (_QWORD *)this + 76,
      &v40,
      Src);
    if ( v43 >= 8 )
    {
      v38 = (void *)(2 * v43 + 2);
      v35 = (void *)Src[0];
      *(_QWORD *)pcbData = Src[0];
      if ( (unsigned __int64)v38 >= 0x1000 )
      {
        std::_Adjust_manually_vector_aligned((void **)pcbData, (unsigned __int64 *)&v38);
        v35 = *(void **)pcbData;
      }
      operator delete(v35);
    }
    if ( v40 == *((char **)this + 77) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        738LL,
        (__int64)"avcore\\published\\audiocore\\lib\\atmoscheck\\atmoscheck.cpp",
        (const char *)0x80070490LL);
      return 2147943568LL;
    }
    v9 = *(_DWORD *)(*((_QWORD *)v40 + 6) + 24 * v5 + 4);
    pvData = v9;
    v7 = *(_BYTE *)(*((_QWORD *)v40 + 6) + 24 * v5 + 1);
    if ( *((_BYTE *)this + 8 * v6 + 272) && !v7 )
    {
      v9 = 0;
    }
    goto LABEL_48;
  }
  if ( !*((_BYTE *)this + 99) )
  {
    v9 = pvData;
    goto LABEL_48;
  }
  v8 = L"AudioDGLicenseResult";
  if ( *((_BYTE *)this + 100) )
  {
    v8 = L"AudioSrvLicenseResult";
  }
  pcbData[0] = 4;
  RegGetValueW(
    HKEY_LOCAL_MACHINE,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Audio\\Spatial\\AtmosLicenseDebug",
    v8,
    0x10u,
    0LL,
    &pvData,
    pcbData);
  v9 = pvData;
  if ( pvData < 0 )
  {
LABEL_47:
    v7 = 0;
LABEL_48:
    if ( v39 )
    {
      *v39 = v7;
    }
    return v9;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  v40 = (char *)this + 56;
  Src[0] = 0LL;
  v42 = 0LL;
  v43 = 7LL;
  ProcessHeap = GetProcessHeap();
  v11 = HeapAlloc(ProcessHeap, 0, 0x40uLL);
  v42 = 24LL;
  v43 = 31LL;
  *v11 = *(_OWORD *)L"LegacyDefaultEndpointKey";
  v11[1] = *(_OWORD *)L"faultEndpointKey";
  v11[2] = *(_OWORD *)L"pointKey";
  *((_WORD *)v11 + 24) = 0;
  Src[0] = (__int64)v11;
  v44[0] = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  v12 = v42;
  v13 = Src;
  if ( v43 >= 8 )
  {
    v13 = (__int64 *)v11;
  }
  if ( v42 >= 8 )
  {
    v14 = v42 | 7;
    v15 = 0x7FFFFFFFFFFFFFFELL;
    if ( (v42 | 7) > 0x7FFFFFFFFFFFFFFELL )
    {
      v16 = -2LL;
    }
    else
    {
      v15 = v42 | 7;
      if ( (unsigned __int64)(v14 + 1) > 0x7FFFFFFFFFFFFFFFLL )
      {
        std::_Throw_bad_array_new_length();
      }
      v16 = 2 * (v14 + 1);
      if ( v16 < 0x1000 )
      {
        if ( v16 )
        {
          v17 = GetProcessHeap();
          v18 = HeapAlloc(v17, 0, v16);
        }
        else
        {
          v18 = 0LL;
        }
        goto LABEL_16;
      }
    }
    v18 = (void *)std::_Allocate_manually_vector_aligned<std::_Default_allocate_traits>(v16);
LABEL_16:
    v44[0] = v18;
    memcpy_0(v18, v13, 2 * v12 + 2);
    goto LABEL_17;
  }
  *(_OWORD *)v44 = *(_OWORD *)v13;
  v15 = 7LL;
LABEL_17:
  v46 = v15;
  v45 = v12;
  v19 = v44;
  v20 = (void **)v44[0];
  if ( v15 < 8 )
  {
    v21 = v44;
    v22 = (void **)((char *)v44 + 2 * v12);
  }
  else
  {
    v19 = (void **)v44[0];
    v21 = (void **)v44[0];
    v22 = (void **)((char *)v44[0] + 2 * v12);
  }
  if ( v21 != v22 )
  {
    v23 = (char *)v19 - (char *)v21;
    do
    {
      *(_WORD *)((char *)v21 + v23) = _o_towlower(*(unsigned __int16 *)v21);
      v21 = (void **)((char *)v21 + 2);
    }
    while ( v21 != v22 );
    v15 = v46;
    v12 = v45;
    v20 = (void **)v44[0];
  }
  v24 = v44;
  if ( v15 >= 8 )
  {
    v24 = v20;
  }
  v25 = 0xCBF29CE484222325uLL;
  for ( i = 0LL; i < 2 * v12; ++i )
  {
    v25 = 0x100000001B3LL * (*((unsigned __int8 *)v24 + i) ^ (unsigned __int64)v25);
  }
  if ( v15 >= 8 )
  {
    *(_QWORD *)pcbData = 2 * v15 + 2;
    v38 = v20;
    if ( *(_QWORD *)pcbData >= 0x1000uLL )
    {
      std::_Adjust_manually_vector_aligned(&v38, (unsigned __int64 *)pcbData);
      v20 = (void **)v38;
    }
    operator delete(v20);
  }
  v45 = 0LL;
  v46 = 7LL;
  LOWORD(v44[0]) = 0;
  v27 = 2 * (v25 & *((_QWORD *)this + 82));
  v28 = *((_QWORD *)this + 79);
  v29 = *(_QWORD **)(v28 + 16 * (v25 & *((_QWORD *)this + 82)) + 8);
  if ( v29 == *((_QWORD **)this + 77) )
  {
LABEL_62:
    v29 = 0LL;
  }
  else
  {
    v30 = *(_QWORD **)(v28 + 8 * v27);
    while ( 1 )
    {
      v31 = v29 + 2;
      if ( v29[5] >= 8uLL )
      {
        v31 = (_QWORD *)*v31;
      }
      v32 = Src;
      if ( v43 >= 8 )
      {
        v32 = (__int64 *)Src[0];
      }
      if ( !(unsigned int)_o__wcsicmp((__int64)v32, (__int64)v31) )
      {
        break;
      }
      if ( v29 == v30 )
      {
        goto LABEL_62;
      }
      v29 = (_QWORD *)v29[1];
    }
  }
  if ( !v29 )
  {
    v29 = (_QWORD *)*((_QWORD *)this + 77);
  }
  if ( v43 >= 8 )
  {
    v38 = (void *)(2 * v43 + 2);
    v33 = (void *)Src[0];
    *(_QWORD *)pcbData = Src[0];
    if ( (unsigned __int64)v38 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned((void **)pcbData, (unsigned __int64 *)&v38);
      v33 = *(void **)pcbData;
    }
    operator delete(v33);
  }
  v42 = 0LL;
  v43 = 7LL;
  LOWORD(Src[0]) = 0;
  if ( v29 != *((_QWORD **)this + 77) )
  {
    v9 = *(_DWORD *)(v29[6] + 24 * v5 + 4);
    pvData = v9;
    if ( this != (AtmosCheck *)-56LL )
    {
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
      v9 = pvData;
    }
    goto LABEL_47;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    720LL,
    (__int64)"avcore\\published\\audiocore\\lib\\atmoscheck\\atmoscheck.cpp",
    (const char *)0x8000FFFFLL);
  if ( this != (AtmosCheck *)-56LL )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  }
  return 2147549183LL;
}
