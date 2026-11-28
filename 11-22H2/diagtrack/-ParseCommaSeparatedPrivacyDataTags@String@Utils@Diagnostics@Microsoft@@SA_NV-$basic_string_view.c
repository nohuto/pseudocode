/*
 * XREFs of ?ParseCommaSeparatedPrivacyDataTags@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_K@Z @ 0x180258E8C
 * Callers:
 *     ?ParseFromXml@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180259300 (-ParseFromXml@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenario.c)
 *     ?ReceiveSetting@AggregatedEventManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x180292F10 (-ReceiveSetting@AggregatedEventManager@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$ch.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x18003AB50 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800ACE90 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??$Split@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@String@Utils@Diagnostics@Microsoft@@SA?AV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@0@Z @ 0x180158D98 (--$Split@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@String@Utils@Diagnost.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
char __fastcall Microsoft::Diagnostics::Utils::String::ParseCommaSeparatedPrivacyDataTags(__m128i *a1, _QWORD *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rdi
  _QWORD *v6; // rsi
  __m128i v7; // xmm6
  __m128i v9; // [rsp+20h] [rbp-128h] BYREF
  __m128i v10; // [rsp+30h] [rbp-118h] BYREF
  __m128i v11; // [rsp+40h] [rbp-108h]
  __m128i v12; // [rsp+50h] [rbp-F8h] BYREF
  __m128i v13; // [rsp+60h] [rbp-E8h] BYREF
  _QWORD *v14; // [rsp+70h] [rbp-D8h] BYREF
  _QWORD *v15; // [rsp+78h] [rbp-D0h]
  __m128i v16; // [rsp+90h] [rbp-B8h]
  __m128i v17; // [rsp+A0h] [rbp-A8h]
  __int64 v18; // [rsp+B0h] [rbp-98h] BYREF
  __int64 v19; // [rsp+C0h] [rbp-88h] BYREF
  __int64 v20; // [rsp+D0h] [rbp-78h] BYREF
  __int64 v21; // [rsp+E0h] [rbp-68h] BYREF
  __int64 v22; // [rsp+F0h] [rbp-58h] BYREF
  _QWORD v23[4]; // [rsp+100h] [rbp-48h] BYREF

  v4 = std::wstring::wstring(v23, L",");
  v13 = *(__m128i *)std::wstring::operator std::wstring_view(v4, &v9);
  v12 = *a1;
  Microsoft::Diagnostics::Utils::String::Split<std::wstring>((__int64)&v14, (char **)&v12, &v13);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v23);
  v5 = v14;
  v6 = v15;
  if ( v14 != v15 )
  {
    v11.m128i_i64[0] = (__int64)L"pdt_browsinghistory";
    v11.m128i_i64[1] = 19LL;
    v7 = v11;
    do
    {
      v10 = v7;
      v9 = *(__m128i *)std::wstring::operator std::wstring_view(v5, &v18);
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v9.m128i_i64, v10.m128i_i64) )
      {
        v11.m128i_i64[0] = (__int64)L"pdt_deviceconnectivityandconfiguration";
        v11.m128i_i64[1] = 38LL;
        v9 = v11;
        v10 = *(__m128i *)std::wstring::operator std::wstring_view(v5, &v19);
        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v10.m128i_i64, v9.m128i_i64) )
        {
          v16.m128i_i64[0] = (__int64)L"pdt_inkingtypingandspeechutterance";
          v16.m128i_i64[1] = 34LL;
          v9 = v16;
          v10 = *(__m128i *)std::wstring::operator std::wstring_view(v5, &v20);
          if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v10.m128i_i64, v9.m128i_i64) )
          {
            v17.m128i_i64[0] = (__int64)L"pdt_productandserviceperformance";
            v17.m128i_i64[1] = 32LL;
            v9 = v17;
            v10 = *(__m128i *)std::wstring::operator std::wstring_view(v5, &v21);
            if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v10.m128i_i64, v9.m128i_i64) )
            {
              v12.m128i_i64[0] = (__int64)L"pdt_productandserviceusage";
              v12.m128i_i64[1] = 26LL;
              v9 = v12;
              v10 = *(__m128i *)std::wstring::operator std::wstring_view(v5, &v22);
              if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v10.m128i_i64, v9.m128i_i64) )
              {
                v13.m128i_i64[0] = (__int64)L"pdt_softwaresetupandinventory";
                v13.m128i_i64[1] = 29LL;
                v9 = v13;
                v10 = *(__m128i *)std::wstring::operator std::wstring_view(v5, v23);
                if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v10.m128i_i64, v9.m128i_i64) )
                {
                  std::vector<std::wstring>::_Tidy(&v14);
                  return 0;
                }
                *a2 |= 0x80000000uLL;
              }
              else
              {
                *a2 |= 0x2000000uLL;
              }
            }
            else
            {
              *a2 |= 0x1000000uLL;
            }
          }
          else
          {
            *a2 |= 0x20000uLL;
          }
        }
        else
        {
          *a2 |= 0x800uLL;
        }
      }
      else
      {
        *a2 |= 2uLL;
      }
      v5 += 4;
    }
    while ( v5 != v6 );
  }
  std::vector<std::wstring>::_Tidy(&v14);
  return 1;
}
