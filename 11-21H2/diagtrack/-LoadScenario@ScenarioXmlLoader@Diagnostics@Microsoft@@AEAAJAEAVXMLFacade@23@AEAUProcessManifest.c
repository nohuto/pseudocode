/*
 * XREFs of ?LoadScenario@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUProcessManifestCallbacks@23@AEAUScenarioParsingState@23@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEAV?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@8@AEA_N@Z @ 0x1800997BC
 * Callers:
 *     ?ParseOneScenario@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEBUInternalMetadata@123@AEAVXMLFacade@23@AEAUProcessManifestCallbacks@23@@Z @ 0x180099328 (-ParseOneScenario@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEBUInternalMetadata@123@AEAVXML.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@@Z @ 0x180002760 (--$Write@U-$_tlgWrapperByRef@$0BA@@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@3@Z @ 0x180005B04 (--$Write@U-$_tlgWrapSz@_W@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPE.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180042C00 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x18007B78C (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x18007C310 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ??$?0VScenarioDef@Diagnostics@Microsoft@@$0A@@?$shared_ptr@VScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@PEAVScenarioDef@Diagnostics@Microsoft@@@Z @ 0x18009A0C8 (--$-0VScenarioDef@Diagnostics@Microsoft@@$0A@@-$shared_ptr@VScenarioDef@Diagnostics@Microsoft@@@.c)
 *     ??0ScenarioDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@@Z @ 0x18009AC48 (--0ScenarioDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@@Z.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x1800B1F2C (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 *     ?ToUppercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800B2204 (-ToUppercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?SkipCurrentElementAndDescendants@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D5980 (-SkipCurrentElementAndDescendants@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18015CB24 (-ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::ScenarioXmlLoader::LoadScenario(
        __int64 a1,
        Microsoft::Diagnostics::XMLFacade *a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5,
        __int64 a6,
        _BYTE *a7)
{
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  const OLECHAR *v13; // rcx
  HRESULT v14; // eax
  struct wil::CallContextInfo *v15; // r8
  unsigned __int32 v16; // ebx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  const char *v20; // r9
  __int64 result; // rax
  int v22; // ebx
  std::_Ref_count_base *v23; // rdx
  std::_Ref_count_base *v24; // rcx
  _QWORD *v25; // rax
  _QWORD *v26; // rax
  _QWORD *v27; // rax
  _QWORD *v28; // rax
  _QWORD *v29; // rax
  __int64 v30; // r8
  __int64 v31; // r9
  int v32; // [rsp+20h] [rbp-1C8h]
  __int64 v33; // [rsp+30h] [rbp-1B8h] BYREF
  __int64 v34; // [rsp+38h] [rbp-1B0h] BYREF
  __int64 v35; // [rsp+40h] [rbp-1A8h] BYREF
  std::_Ref_count_base *v36; // [rsp+48h] [rbp-1A0h]
  const WCHAR *v37; // [rsp+50h] [rbp-198h]
  __int64 v38; // [rsp+58h] [rbp-190h]
  const WCHAR *v39; // [rsp+60h] [rbp-188h]
  __int64 v40; // [rsp+68h] [rbp-180h]
  const WCHAR *v41; // [rsp+70h] [rbp-178h]
  __int64 v42; // [rsp+78h] [rbp-170h]
  __int128 v43; // [rsp+80h] [rbp-168h]
  __int128 v44; // [rsp+90h] [rbp-158h] BYREF
  __int128 v45; // [rsp+A0h] [rbp-148h] BYREF
  __int128 v46; // [rsp+B0h] [rbp-138h] BYREF
  __int128 v47; // [rsp+C0h] [rbp-128h] BYREF
  __int128 v48; // [rsp+D0h] [rbp-118h] BYREF
  __int128 v49; // [rsp+E0h] [rbp-108h] BYREF
  _QWORD v50[2]; // [rsp+F0h] [rbp-F8h] BYREF
  _BYTE v51[40]; // [rsp+100h] [rbp-E8h] BYREF
  _QWORD v52[3]; // [rsp+128h] [rbp-C0h] BYREF
  unsigned __int64 v53; // [rsp+140h] [rbp-A8h]
  _QWORD v54[3]; // [rsp+148h] [rbp-A0h] BYREF
  unsigned __int64 v55; // [rsp+160h] [rbp-88h]
  _QWORD v56[2]; // [rsp+168h] [rbp-80h] BYREF
  __int64 v57; // [rsp+178h] [rbp-70h]
  unsigned __int64 v58; // [rsp+180h] [rbp-68h]
  __int128 v59; // [rsp+190h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+0h]

  try
  {
    v33 = (__int64)operator new(0x250uLL);
    v10 = Microsoft::Diagnostics::ScenarioDef::ScenarioDef((Microsoft::Diagnostics::ScenarioDef *)v33, &GUID_NULL);
    std::shared_ptr<Microsoft::Diagnostics::ScenarioDef>::shared_ptr<Microsoft::Diagnostics::ScenarioDef>(&v35, v10);
    v52[2] = 0LL;
    v53 = 7LL;
    LOWORD(v52[0]) = 0;
    v37 = &LocaleName;
    v38 = 0LL;
    v44 = *(_OWORD *)&off_180333298;
    v45 = (unsigned __int64)&LocaleName;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(a2, &v45, &v44, v52) == 1 )
    {
      v22 = -2017123328;
LABEL_15:
      v23 = v36;
      if ( v36 )
      {
        _InterlockedIncrement((volatile signed __int32 *)v36 + 2);
        v23 = v36;
      }
      *a5 = v35;
      v24 = (std::_Ref_count_base *)a5[1];
      a5[1] = v23;
      if ( v24 )
        std::_Ref_count_base::_Decref(v24);
      if ( v22 == -2017128424 )
      {
        v59 = *(_OWORD *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a5 + 72LL))(*a5);
        if ( (unsigned int)dword_1803FB270 > 2 && tlgKeywordOn((__int64)&dword_1803FB270, 8LL) )
        {
          v33 = (__int64)&v59;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>>(
            (int)&dword_1803FB270,
            (int)&unk_1803A8598,
            v30,
            v31,
            &v33);
        }
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v52);
        if ( v36 )
          std::_Ref_count_base::_Decref(v36);
        return 1LL;
      }
      else if ( v22 == 1 )
      {
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v52);
        if ( v36 )
          std::_Ref_count_base::_Decref(v36);
        return 1LL;
      }
      else if ( v22 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x179,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioxmlloader.cpp",
          (const char *)(unsigned int)v22,
          v32);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v52);
        if ( v36 )
          std::_Ref_count_base::_Decref(v36);
        return (unsigned int)v22;
      }
      else
      {
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v52);
        if ( v36 )
          std::_Ref_count_base::_Decref(v36);
        return 0LL;
      }
    }
    v54[2] = 0LL;
    v55 = 7LL;
    LOWORD(v54[0]) = 0;
    v39 = &LocaleName;
    v40 = 0LL;
    v46 = *(_OWORD *)&off_1803332B8;
    v47 = (unsigned __int64)&LocaleName;
    Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(a2, &v47, &v46, v54);
    v57 = 0LL;
    v58 = 7LL;
    LOWORD(v56[0]) = 0;
    v41 = &LocaleName;
    v42 = 0LL;
    v48 = *(_OWORD *)&off_1803332A8;
    v49 = (unsigned __int64)&LocaleName;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(a2, &v49, &v48, v56) != 1 )
    {
      v29 = v56;
      if ( v58 >= 8 )
        v29 = (_QWORD *)v56[0];
      *(_QWORD *)&v43 = v29;
      *((_QWORD *)&v43 + 1) = v57;
      v59 = v43;
      *(_BYTE *)(a4 + 152) = Microsoft::Diagnostics::Utils::String::ToBool(&v59);
    }
    Microsoft::Diagnostics::Utils::String::ToUppercase(v52);
    if ( (unsigned int)dword_1803FB270 > 5 && (qword_1803FB280 & 8) != 0 && (qword_1803FB288 & 8) == qword_1803FB288 )
    {
      v27 = v54;
      if ( v55 >= 8 )
        v27 = (_QWORD *)v54[0];
      v34 = (__int64)v27;
      v28 = v52;
      if ( v53 >= 8 )
        v28 = (_QWORD *)v52[0];
      v33 = (__int64)v28;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>>(
        (__int64)&dword_1803FB270,
        (unsigned __int8 *)dword_1803A85E3,
        v11,
        v12,
        (const WCHAR **)&v33,
        (const WCHAR **)&v34);
    }
    std::wstring::operator=(a4 + 16, (__int64)v52);
    std::wstring::operator=(a4 + 80, (__int64)v54);
    v13 = (const OLECHAR *)(a4 + 16);
    if ( *(_QWORD *)(a4 + 40) >= 8uLL )
      v13 = *(const OLECHAR **)(a4 + 16);
    v14 = CLSIDFromString(v13, (LPCLSID)a4);
    v16 = v14;
    if ( v14 >= 0 )
    {
      v17 = *(_QWORD *)(a3 + 56);
      if ( v17 && (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v17 + 16LL))(v17, a4 + 16) )
      {
        Microsoft::Diagnostics::XMLFacade::SkipCurrentElementAndDescendants(a2);
        if ( (unsigned int)dword_1803FB270 > 5 && (qword_1803FB280 & 8) != 0 && (qword_1803FB288 & 8) == qword_1803FB288 )
        {
          v25 = v54;
          if ( v55 >= 8 )
            v25 = (_QWORD *)v54[0];
          v33 = (__int64)v25;
          v26 = v52;
          if ( v53 >= 8 )
            v26 = (_QWORD *)v52[0];
          v34 = (__int64)v26;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>>(
            (__int64)&dword_1803FB270,
            (unsigned __int8 *)dword_1803A8547,
            v18,
            v19,
            (const WCHAR **)&v34,
            (const WCHAR **)&v33);
        }
        *a7 = 1;
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v56);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v54);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v52);
        if ( v36 )
          std::_Ref_count_base::_Decref(v36);
        return 0LL;
      }
      v50[0] = &off_1803332D8;
      v50[1] = a6;
      wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
        (wil::details::ThreadFailureCallbackHolder *)v51,
        (struct wil::details::IFailureCallback *)v50,
        v15);
      v22 = (*(__int64 (__fastcall **)(__int64, Microsoft::Diagnostics::XMLFacade *, __int64))(*(_QWORD *)v35 + 32LL))(
              v35,
              a2,
              a4);
      wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v51);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v56);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v54);
      goto LABEL_15;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x147,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioxmlloader.cpp",
      (const char *)(unsigned int)v14,
      v32);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v56);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v54);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v52);
    if ( v36 )
      std::_Ref_count_base::_Decref(v36);
    result = v16;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x17C,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioxmlloader.cpp",
                           v20);
  }
  return result;
}
