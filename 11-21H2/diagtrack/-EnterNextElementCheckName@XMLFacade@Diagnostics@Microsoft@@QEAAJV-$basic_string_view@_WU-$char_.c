/*
 * XREFs of ?EnterNextElementCheckName@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800A8AD4
 * Callers:
 *     ?ParseFilters@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800A6E2C (-ParseFilters@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@.c)
 *     ?ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@VActionExecutionType@23@@Z @ 0x1800A780C (-ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 *     ?ParseConfigurations@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180240C80 (-ParseConfigurations@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsin.c)
 *     ?ParseSelfDiagnosis@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1802412AC (-ParseSelfDiagnosis@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsing.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800052E4 (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180044690 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180044B90 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?str@WideStringStream@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800692E8 (-str@WideStringStream@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$a.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800D6110 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?EnterNextElementImpl@XMLFacade@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800D731C (-EnterNextElementImpl@XMLFacade@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::XMLFacade::EnterNextElementCheckName(
        Microsoft::Diagnostics::XMLFacade *a1,
        __m128i *a2)
{
  unsigned int ElementImpl; // edi
  const char *v5; // r9
  int CurrentElementName; // eax
  unsigned int v7; // ebx
  __int64 *v8; // rdx
  int v9; // esi
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // r8
  __int64 result; // rax
  __int64 v13; // r8
  const char *v14; // r9
  __int16 *v15; // rcx
  __int64 v16; // r8
  const char *v17; // r9
  _QWORD *v18; // rax
  unsigned __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  _QWORD *v22; // rax
  int v23; // [rsp+20h] [rbp-D8h]
  __int64 v24; // [rsp+30h] [rbp-C8h] BYREF
  __int64 v25[2]; // [rsp+40h] [rbp-B8h] BYREF
  unsigned __int64 v26; // [rsp+50h] [rbp-A8h]
  unsigned __int64 v27; // [rsp+58h] [rbp-A0h]
  _QWORD v28[2]; // [rsp+60h] [rbp-98h] BYREF
  __int64 v29; // [rsp+70h] [rbp-88h]
  unsigned __int64 v30; // [rsp+78h] [rbp-80h]
  _QWORD v31[4]; // [rsp+80h] [rbp-78h] BYREF
  __int16 Src[16]; // [rsp+A0h] [rbp-58h] BYREF
  int v33; // [rsp+C0h] [rbp-38h]
  __int64 v34; // [rsp+C8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  try
  {
    ElementImpl = Microsoft::Diagnostics::XMLFacade::EnterNextElementImpl(a1);
    *(_WORD *)a1 = 0;
    if ( dword_1803FB2A8 && (byte_1803FB2B8 & 8) != 0 && (qword_1803FB2C0 & 8) == qword_1803FB2C0 )
    {
      v29 = 0LL;
      v30 = 7LL;
      LOWORD(v28[0]) = 0;
      Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a1, v28);
      std::wstring::wstring(Src, &LocaleName);
      v33 = 0x200000;
      v34 = 0LL;
      v15 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"EnterNextElementCheckName: ", v13, v14);
      v18 = v28;
      if ( v30 >= 8 )
        v18 = (_QWORD *)v28[0];
      v25[0] = (__int64)v18;
      v25[1] = v29;
      Microsoft::Diagnostics::WideStringStream::AppendString(v15, (__m128i *)v25, v16, v17);
      Microsoft::Diagnostics::WideStringStream::str(Src, v31);
      if ( (unsigned int)dword_1803FB2A8 > 5 && tlgKeywordOn((__int64)&dword_1803FB2A8, 8LL) )
      {
        LODWORD(v24) = ElementImpl;
        v22 = v31;
        if ( v31[3] >= v19 )
          v22 = (_QWORD *)v31[0];
        v25[0] = (__int64)v22;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>>(
          (__int64)&dword_1803FB2A8,
          (unsigned __int8 *)dword_1803AFCA6,
          v20,
          v21,
          (const WCHAR **)v25,
          (__int64)&v24);
      }
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v31);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v28);
    }
    if ( ElementImpl )
      return ElementImpl;
    v26 = 0LL;
    v27 = 7LL;
    LOWORD(v25[0]) = 0;
    CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a1, v25);
    v7 = CurrentElementName;
    if ( CurrentElementName < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xFA,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
        (const char *)(unsigned int)CurrentElementName,
        v23);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v25);
      result = v7;
    }
    else
    {
      v8 = v25;
      if ( v27 >= 8 )
        v8 = (__int64 *)v25[0];
      v9 = v26;
      v10 = _mm_srli_si128(*a2, 8).m128i_u64[0];
      v11 = v10;
      if ( v26 < v10 )
        v11 = v26;
      if ( !(unsigned int)_o__wcsnicmp(a2->m128i_i64[0], v8, v11) && (_DWORD)v10 == v9 )
      {
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v25);
        return ElementImpl;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xFD,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
        (const char *)0x80070272LL,
        v23);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v25);
      result = 2147943026LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x102,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
                           v5);
  }
  return result;
}
