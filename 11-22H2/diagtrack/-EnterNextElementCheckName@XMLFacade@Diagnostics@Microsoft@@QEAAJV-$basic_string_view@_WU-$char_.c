/*
 * XREFs of ?EnterNextElementCheckName@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180080D80
 * Callers:
 *     ?ParseFilters@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18007F084 (-ParseFilters@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@.c)
 *     ?ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@VActionExecutionType@23@@Z @ 0x18007FA88 (-ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 *     ?ParseConfigurations@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18024AC78 (-ParseConfigurations@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsin.c)
 *     ?ParseSelfDiagnosis@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18024DD00 (-ParseSelfDiagnosis@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsing.c)
 *     ?ParseTelemetryEvents@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18024EA70 (-ParseTelemetryEvents@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsi.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180003DF0 (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002F450 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18003D590 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?str@WideStringStream@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180081764 (-str@WideStringStream@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$a.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800A1BA0 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?EnterNextElementImpl@XMLFacade@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800A2D38 (-EnterNextElementImpl@XMLFacade@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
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
  _QWORD *v8; // rdx
  __m128i v9; // xmm1
  int v10; // esi
  unsigned __int64 v11; // xmm0_8
  unsigned __int64 v12; // r8
  __int64 result; // rax
  __int64 v14; // r8
  const char *v15; // r9
  __int16 *v16; // r8
  const char *v17; // r9
  unsigned __int64 v18; // rdx
  int v19; // ecx
  __int64 v20; // r8
  __int64 v21; // r9
  _QWORD *v22; // rax
  int v23; // [rsp+20h] [rbp-E8h]
  __int64 v24; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v25[2]; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v26[2]; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int64 v27; // [rsp+60h] [rbp-A8h]
  unsigned __int64 v28; // [rsp+68h] [rbp-A0h]
  _QWORD v29[2]; // [rsp+70h] [rbp-98h] BYREF
  __m128i si128; // [rsp+80h] [rbp-88h]
  _QWORD v31[4]; // [rsp+90h] [rbp-78h] BYREF
  __int16 Src[16]; // [rsp+B0h] [rbp-58h] BYREF
  int v33; // [rsp+D0h] [rbp-38h]
  __int64 v34; // [rsp+D8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  try
  {
    ElementImpl = Microsoft::Diagnostics::XMLFacade::EnterNextElementImpl(a1);
    *(_WORD *)a1 = 0;
    if ( dword_18044F298 && (byte_18044F2A8 & 8) != 0 && (qword_18044F2B0 & 8) == qword_18044F2B0 )
    {
      v29[0] = 0LL;
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a1, v29);
      std::wstring::wstring(Src, &LocaleName);
      v33 = 0x200000;
      v34 = 0LL;
      Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"EnterNextElementCheckName: ", v14, v15);
      *(_OWORD *)v25 = *(_OWORD *)std::wstring::operator std::wstring_view(v29, v26);
      Microsoft::Diagnostics::WideStringStream::AppendString(v16, (__m128i *)v25, (__int64)v16, v17);
      Microsoft::Diagnostics::WideStringStream::str(Src);
      if ( (unsigned int)dword_18044F298 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18044F298, 8LL) )
      {
        LODWORD(v24) = ElementImpl;
        v22 = v31;
        if ( v31[3] >= v18 )
          v22 = (_QWORD *)v31[0];
        v25[0] = (__int64)v22;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>>(
          v19,
          (int)&dword_1803FD110,
          v20,
          v21,
          (const WCHAR **)v25,
          (__int64)&v24);
      }
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v31);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v29);
    }
    if ( ElementImpl )
      return ElementImpl;
    v26[0] = 0LL;
    v27 = 0LL;
    v28 = 7LL;
    CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(a1, v26);
    v7 = CurrentElementName;
    if ( CurrentElementName < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xFA,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
        (const char *)(unsigned int)CurrentElementName,
        v23);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v26);
      result = v7;
    }
    else
    {
      v8 = v26;
      if ( v28 >= 8 )
        v8 = (_QWORD *)v26[0];
      v9 = *a2;
      v10 = v27;
      v11 = _mm_srli_si128(v9, 8).m128i_u64[0];
      v12 = v27;
      if ( v27 >= v11 )
        v12 = v11;
      if ( !(unsigned int)_o__wcsnicmp(v9.m128i_i64[0], v8, v12) && (_DWORD)v11 == v10 )
      {
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v26);
        return ElementImpl;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xFD,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
        (const char *)0x80070272LL,
        v23);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v26);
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
