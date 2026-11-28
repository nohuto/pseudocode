/*
 * XREFs of ?SkipCurrentElementAndDescendants@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800A13FC
 * Callers:
 *     ?ExtractCountersignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x1800BBF98 (-ExtractCountersignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJV-$basic_string_view.c)
 *     ?ParseFromXml@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEBUInternalMetadata@123@AEAVXMLFacade@23@AEAUProcessManifestCallbacks@23@@Z @ 0x180104CCC (-ParseFromXml@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEBUInternalMetadata@123@AEAVXMLFaca.c)
 *     ?LoadScenario@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUProcessManifestCallbacks@23@AEAUScenarioParsingState@23@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEAV?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@8@AEA_NAEBUInternalMetadata@123@@Z @ 0x180153B4C (-LoadScenario@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUProcessManifest.c)
 *     ?ParseFromXml@WatsonMetadataXmlParser@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@1AEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@6@@Z @ 0x1802189AC (-ParseFromXml@WatsonMetadataXmlParser@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAV-$basic_s.c)
 *     ?ParseSetupActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18024EA34 (-ParseSetupActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingS.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180003DF0 (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002F450 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18003D590 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?str@WideStringStream@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180081764 (-str@WideStringStream@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$a.c)
 *     ?SkipCurrentElementAndDescendantsImpl@XMLFacade@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800A17A0 (-SkipCurrentElementAndDescendantsImpl@XMLFacade@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800A1BA0 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::XMLFacade::SkipCurrentElementAndDescendants(
        Microsoft::Diagnostics::XMLFacade *this)
{
  unsigned int v2; // edi
  const char *v3; // r9
  __int64 result; // rax
  __int64 v5; // r8
  const char *v6; // r9
  __int16 *v7; // r8
  const char *v8; // r9
  unsigned __int64 v9; // rdx
  int v10; // ecx
  __int64 v11; // r8
  __int64 v12; // r9
  _QWORD *v13; // rax
  __int64 v14; // [rsp+30h] [rbp-B8h] BYREF
  __int64 v15[2]; // [rsp+40h] [rbp-A8h] BYREF
  __int64 v16; // [rsp+50h] [rbp-98h] BYREF
  _QWORD v17[2]; // [rsp+60h] [rbp-88h] BYREF
  __m128i si128; // [rsp+70h] [rbp-78h]
  _QWORD v19[4]; // [rsp+80h] [rbp-68h] BYREF
  __int16 Src[16]; // [rsp+A0h] [rbp-48h] BYREF
  int v21; // [rsp+C0h] [rbp-28h]
  __int64 v22; // [rsp+C8h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  try
  {
    v2 = Microsoft::Diagnostics::XMLFacade::SkipCurrentElementAndDescendantsImpl(this);
    if ( dword_18044F298 && (byte_18044F2A8 & 8) != 0 && (qword_18044F2B0 & 8) == qword_18044F2B0 )
    {
      v17[0] = 0LL;
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(this, v17);
      std::wstring::wstring(Src, &LocaleName);
      v21 = 0x200000;
      v22 = 0LL;
      Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"SkipCurrentElementAndDescendants: ", v5, v6);
      *(_OWORD *)v15 = *(_OWORD *)std::wstring::operator std::wstring_view(v17, &v16);
      Microsoft::Diagnostics::WideStringStream::AppendString(v7, (__m128i *)v15, (__int64)v7, v8);
      Microsoft::Diagnostics::WideStringStream::str(Src, v19);
      if ( (unsigned int)dword_18044F298 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18044F298, 8LL) )
      {
        LODWORD(v14) = v2;
        v13 = v19;
        if ( v19[3] >= v9 )
          v13 = (_QWORD *)v19[0];
        v15[0] = (__int64)v13;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>>(
          v10,
          (int)&dword_1803FD110,
          v11,
          v12,
          (const WCHAR **)v15,
          (__int64)&v14);
      }
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v19);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v17);
    }
    result = v2;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x16C,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
                           v3);
  }
  return result;
}
