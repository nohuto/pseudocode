/*
 * XREFs of ?RefreshSpatialAudioLicenseModelState@AtmosCheck@@AEAAJPEA_N@Z
 * Callers:
 *     _lambda_258225dc8149c13e7939fe27cb58df84_::operator()
 *     _lambda_4b83e9437b96155985333cc285680e47_::operator()
 *     _lambda_a1e2af064512ab595b6fc969e4a2f551_::operator()
 *     _lambda_a3cf519346a8d4f907321bed094fb21f_::operator()
 *     _lambda_a690aab3807d9920b51b561e01094d9a_::operator()
 *     _lambda_aefffa457e6cbf72f80c2103c2bda860_::operator()
 *     _lambda_bc3032ee7abc4c4e315774e366e0852a_::operator()
 * Callees:
 *     ??$_Destroy_range@V?$allocator@USpatialAudioAppDetails@@@std@@@std@@YAXPEAUSpatialAudioAppDetails@@QEAU1@AEAV?$allocator@USpatialAudioAppDetails@@@0@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@3@Z
 *     ??1SpatialAudioAppDetails@@QEAA@XZ
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z
 *     ?clear@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@$$BY0A@UEndpointSpecificSpatialTechInfo@AtmosCheck@@U?$default_delete@$$BY0A@UEndpointSpecificSpatialTechInfo@AtmosCheck@@@wistd@@@wistd@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@Ucase_insensitive_hash@@Ucase_insensitive_equality@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@$$BY0A@UEndpointSpecificSpatialTechInfo@AtmosCheck@@U?$default_delete@$$BY0A@UEndpointSpecificSpatialTechInfo@AtmosCheck@@@wistd@@@wistd@@@std@@@2@$0A@@std@@@std@@QEAAXXZ
 *     ?InitializeAppServiceMode@AtmosCheck@@AEAAJXZ
 *     ?InitializeLicenseMapLegacy@AtmosCheck@@AEAAXXZ
 *     ?InitializeSpatialAudioFormatSubtypeInfoArray@@YAJPEAUSpatialAudioFormatSubtypeInfo@@H_N@Z
 *     ?push_back@?$vector@USpatialTechAppDetails@CommonSpatialTechInfo@AtmosCheck@@V?$allocator@USpatialTechAppDetails@CommonSpatialTechInfo@AtmosCheck@@@std@@@std@@QEAAX$$QEAUSpatialTechAppDetails@CommonSpatialTechInfo@AtmosCheck@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ScanForInstalledSpatialAudioSubtypeAppServices@@YAJPEAUSpatialAudioFormatSubtypeInfo@@HPEA_NPEBU_tlgProvider_t@@@Z
 *     ?UninitializeAppServiceMode@AtmosCheck@@AEAAXXZ
 *     ?UpdateLicenseMapForAllEndpoints@AtmosCheck@@AEAAJXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall AtmosCheck::RefreshSpatialAudioLicenseModelState(AtmosCheck *this, bool *a2)
{
  _RTL_CRITICAL_SECTION *v3; // rbx
  int updated; // r13d
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  int i; // eax
  __int64 v10; // r13
  unsigned __int64 v11; // rdx
  __int64 v12; // rcx
  const WCHAR *v13; // rcx
  const WCHAR *v14; // rax
  __int64 v15; // rax
  const WCHAR *v16; // r8
  const WCHAR *v17; // rdx
  void **v18; // rcx
  SpatialAudioAppDetails *v19; // rdx
  const WCHAR *v20; // r13
  const WCHAR *v21; // rax
  void *v22; // rdx
  void *v23; // rdx
  char v24; // al
  char v25; // cl
  char v26; // [rsp+30h] [rbp-218h] BYREF
  _BYTE v27[3]; // [rsp+31h] [rbp-217h] BYREF
  int v28; // [rsp+34h] [rbp-214h]
  unsigned __int64 v29; // [rsp+38h] [rbp-210h]
  LPCWCH lpString2[2]; // [rsp+40h] [rbp-208h] BYREF
  LPCWCH v31; // [rsp+50h] [rbp-1F8h]
  unsigned __int64 v32; // [rsp+58h] [rbp-1F0h]
  __int64 v33; // [rsp+60h] [rbp-1E8h]
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+68h] [rbp-1E0h]
  bool *v35; // [rsp+70h] [rbp-1D8h]
  void *v36[50]; // [rsp+80h] [rbp-1C8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+0h]

  v35 = a2;
  v3 = (_RTL_CRITICAL_SECTION *)((char *)this + 56);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  lpCriticalSection = v3;
  v27[0] = *((_BYTE *)this + 249);
  v26 = 0;
  `eh vector constructor iterator'(
    (char *)v36,
    56LL,
    7LL,
    (void (__fastcall *)(char *))SpatialAudioFormatSubtypeInfo::SpatialAudioFormatSubtypeInfo);
  updated = InitializeSpatialAudioFormatSubtypeInfoArray(v36, (const unsigned __int16 *)7);
  if ( updated == 19 )
  {
    `eh vector destructor iterator'(
      (char *)v36,
      56LL,
      7LL,
      (void (__fastcall *)(char *))SpatialAudioFormatSubtypeInfo::~SpatialAudioFormatSubtypeInfo);
    if ( v3 )
    {
      LeaveCriticalSection(v3);
    }
    return 19LL;
  }
  if ( updated < 0 )
  {
    v6 = 2955LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"avcore\\published\\audiocore\\lib\\atmoscheck\\atmoscheck.cpp",
      (const char *)(unsigned int)updated);
    `eh vector destructor iterator'(
      (char *)v36,
      56LL,
      7LL,
      (void (__fastcall *)(char *))SpatialAudioFormatSubtypeInfo::~SpatialAudioFormatSubtypeInfo);
    if ( v3 )
    {
      LeaveCriticalSection(v3);
    }
    return (unsigned int)updated;
  }
  updated = ScanForInstalledSpatialAudioSubtypeAppServices(
              (struct SpatialAudioFormatSubtypeInfo *)v36,
              7LL,
              (bool *)this + 249,
              (const struct _tlgProvider_t *)&CallbackContext);
  if ( updated < 0 )
  {
    v6 = 2957LL;
    goto LABEL_7;
  }
  for ( i = 0; ; i = v28 + 1 )
  {
    v28 = i;
    if ( (unsigned __int64)i >= 7 )
    {
      break;
    }
    v10 = 9LL * i;
    v29 = 56LL * i;
    if ( CompareStringOrdinal((LPCWCH)v36[v29 / 8 + 1], -1, *((LPCWCH *)this + 9 * i + 41), -1, 1) != 2 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2973LL,
        (__int64)"avcore\\published\\audiocore\\lib\\atmoscheck\\atmoscheck.cpp",
        (const char *)0x8000FFFFLL);
      `eh vector destructor iterator'(
        (char *)v36,
        56LL,
        7LL,
        (void (__fastcall *)(char *))SpatialAudioFormatSubtypeInfo::~SpatialAudioFormatSubtypeInfo);
      if ( v3 )
      {
        LeaveCriticalSection(v3);
      }
      return 2147549183LL;
    }
    v11 = v29;
    if ( *((_BYTE *)this + 8 * v10 + 304) == LOBYTE(v36[v29 / 8]) )
    {
      v7 = *((_QWORD *)this + v10 + 44);
      v12 = (*((_QWORD *)this + v10 + 45) - v7) >> 4;
      if ( v12 == ((_BYTE *)v36[v29 / 8 + 5] - (_BYTE *)v36[v29 / 8 + 4]) >> 4 )
      {
        v32 = 0LL;
        if ( !v12 )
        {
LABEL_33:
          if ( !v26 )
          {
            continue;
          }
          goto LABEL_36;
        }
        v8 = 0LL;
        v33 = 0LL;
        while ( 1 )
        {
          v13 = &LocaleName;
          if ( *(_QWORD *)(v8 + v7) )
          {
            v13 = *(const WCHAR **)(v8 + v7);
          }
          v14 = &LocaleName;
          if ( *(_QWORD *)(v8 + v7 + 8) )
          {
            v14 = *(const WCHAR **)(v8 + v7 + 8);
          }
          v31 = v14;
          v15 = *(__int64 *)((char *)&v36[4] + v11);
          v16 = &LocaleName;
          if ( *(_QWORD *)(v15 + v8) )
          {
            v16 = *(const WCHAR **)(v15 + v8);
          }
          v17 = &LocaleName;
          if ( *(_QWORD *)(v15 + v8 + 8) )
          {
            v17 = *(const WCHAR **)(v15 + v8 + 8);
          }
          lpString2[0] = v17;
          if ( CompareStringOrdinal(v13, -1, v16, -1, 1) != 2 || CompareStringOrdinal(v31, -1, lpString2[0], -1, 1) != 2 )
          {
            break;
          }
          ++v32;
          v8 = v33 + 16;
          v33 += 16LL;
          v7 = *((_QWORD *)this + v10 + 44);
          v11 = v29;
          if ( v32 >= (*((_QWORD *)this + v10 + 45) - v7) >> 4 )
          {
            goto LABEL_33;
          }
        }
      }
    }
    v26 = 1;
LABEL_36:
    *((_BYTE *)this + 8 * v10 + 304) = v36[v29 / 8];
    v18 = (void **)*((_QWORD *)this + v10 + 44);
    v19 = (SpatialAudioAppDetails *)*((_QWORD *)this + v10 + 45);
    if ( v18 != (void **)v19 )
    {
      std::_Destroy_range<std::allocator<SpatialAudioAppDetails>>(v18, v19);
      *((_QWORD *)this + v10 + 45) = *((_QWORD *)this + v10 + 44);
    }
    v20 = (const WCHAR *)v36[7 * v28 + 4];
    v21 = (const WCHAR *)v36[7 * v28 + 5];
    v31 = v21;
    while ( v20 != v21 )
    {
      *(_OWORD *)lpString2 = 0LL;
      v22 = *(void **)v20;
      *(_QWORD *)v20 = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)lpString2,
        v22);
      v23 = (void *)*((_QWORD *)v20 + 1);
      *((_QWORD *)v20 + 1) = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)&lpString2[1],
        v23);
      try
      {
        std::vector<AtmosCheck::CommonSpatialTechInfo::SpatialTechAppDetails>::push_back(
          (__int64)this + 64 * v28 + 8 * v28 + 352,
          (__int64)lpString2);
        SpatialAudioAppDetails::~SpatialAudioAppDetails((void **)lpString2);
        v20 += 8;
        v21 = v31;
      }
      catch ( std::exception )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          3040LL,
          (__int64)"avcore\\published\\audiocore\\lib\\atmoscheck\\atmoscheck.cpp",
          (const char *)0x8007000ELL);
        SpatialAudioAppDetails::~SpatialAudioAppDetails((void **)lpString2);
        `eh vector destructor iterator'(
          (char *)v36,
          56LL,
          7LL,
          (void (__fastcall *)(char *))SpatialAudioFormatSubtypeInfo::~SpatialAudioFormatSubtypeInfo);
        if ( lpCriticalSection )
        {
          LeaveCriticalSection(lpCriticalSection);
        }
        return 2147942414LL;
      }
    }
  }
  v24 = *((_BYTE *)this + 249);
  if ( v27[0] != v24 )
  {
    if ( v24 )
    {
      std::_Hash<std::_Umap_traits<std::wstring,wistd::unique_ptr<AtmosCheck::EndpointSpecificSpatialTechInfo [0],wistd::default_delete<AtmosCheck::EndpointSpecificSpatialTechInfo [0]>>,std::_Uhash_compare<std::wstring,case_insensitive_hash,case_insensitive_equality>,std::allocator<std::pair<std::wstring const,wistd::unique_ptr<AtmosCheck::EndpointSpecificSpatialTechInfo [0],wistd::default_delete<AtmosCheck::EndpointSpecificSpatialTechInfo [0]>>>>,0>>::clear((__int64 *)this + 101);
      updated = AtmosCheck::InitializeAppServiceMode(this);
      if ( updated < 0 )
      {
        v6 = 3053LL;
        goto LABEL_7;
      }
      updated = AtmosCheck::UpdateLicenseMapForAllEndpoints(this);
      if ( updated < 0 )
      {
        v6 = 3054LL;
        goto LABEL_7;
      }
    }
    else
    {
      AtmosCheck::InitializeLicenseMapLegacy(this);
      AtmosCheck::UninitializeAppServiceMode((char *)this);
    }
  }
  v25 = v26;
  if ( v35 )
  {
    *v35 = v26;
  }
  if ( (unsigned int)CallbackContext > 5 )
  {
    v27[0] = *((_BYTE *)this + 249);
    v26 = v25;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
      (__int64)&CallbackContext,
      byte_1801AC472,
      v7,
      v8,
      (__int64)&v26,
      (__int64)v27);
  }
  `eh vector destructor iterator'(
    (char *)v36,
    56LL,
    7LL,
    (void (__fastcall *)(char *))SpatialAudioFormatSubtypeInfo::~SpatialAudioFormatSubtypeInfo);
  if ( v3 )
  {
    LeaveCriticalSection(v3);
  }
  return 0LL;
}
