/*
 * XREFs of ?IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_N@Z @ 0x1800BBBA4
 * Callers:
 *     ?IsSoftLandingScenarioFileTrusted@ScenarioManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800BBA8C (-IsSoftLandingScenarioFileTrusted@ScenarioManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_v.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReadBytesFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@6@@Z @ 0x1800BBD7C (-ReadBytesFromFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 *     ?ExtractCountersignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x1800BBF98 (-ExtractCountersignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJV-$basic_string_view.c)
 *     ?ExtractSigningDate@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAU_FILETIME@@@Z @ 0x1800BC714 (-ExtractSigningDate@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJV-$basic_string_view@_WU-.c)
 *     ?VerifySignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJAEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@U_FILETIME@@@Z @ 0x1800FC6D8 (-VerifySignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJAEBV-$vector@W4byte@gsl@@V-$.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x1801456DC (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::XmlFileSignatureVerifier::IsSignatureValid(__int128 *a1, _BYTE *a2)
{
  _QWORD *v4; // rax
  int v5; // eax
  int v6; // eax
  unsigned int v7; // ebx
  int v9; // eax
  unsigned int v10; // ebx
  _FILETIME SystemTimeAsFileTime; // [rsp+20h] [rbp-68h] BYREF
  __int128 v12; // [rsp+30h] [rbp-58h] BYREF
  __int128 v13; // [rsp+40h] [rbp-48h] BYREF
  __int64 v14; // [rsp+50h] [rbp-38h]
  _QWORD v15[2]; // [rsp+58h] [rbp-30h] BYREF
  __int64 v16; // [rsp+68h] [rbp-20h]
  unsigned __int64 v17; // [rsp+70h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  *a2 = 0;
  v15[0] = 0LL;
  v16 = 0LL;
  v17 = 7LL;
  v12 = *a1;
  if ( (int)Microsoft::Diagnostics::XmlFileSignatureVerifier::ExtractCountersignature(&v12, v15) < 0 )
    goto LABEL_6;
  v4 = v15;
  if ( v17 >= 8 )
    v4 = (_QWORD *)v15[0];
  *(_QWORD *)&v12 = v4;
  *((_QWORD *)&v12 + 1) = v16;
  v5 = Microsoft::Diagnostics::XmlFileSignatureVerifier::ExtractSigningDate(&v12, &SystemTimeAsFileTime);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x151,
      (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
      (const char *)(unsigned int)v5);
LABEL_6:
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  }
  v13 = 0LL;
  v14 = 0LL;
  v12 = *a1;
  v6 = Microsoft::Diagnostics::Utils::FileSystem::ReadBytesFromFile(&v12, &v13);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v9 = ((__int64 (__fastcall *)(_QWORD, _QWORD))Microsoft::Diagnostics::XmlFileSignatureVerifier::VerifySignature)(
           &v13,
           SystemTimeAsFileTime);
    v10 = v9;
    if ( v9 >= 0 )
    {
      *a2 = 1;
      std::vector<unsigned char>::_Tidy(&v13);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v15);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x158,
        (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
        (const char *)(unsigned int)v9);
      std::vector<unsigned char>::_Tidy(&v13);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v15);
      return v10;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x157,
      (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
      (const char *)(unsigned int)v6);
    if ( (_QWORD)v13 )
    {
      std::_Deallocate<16,0>((char *)v13, v14 - v13);
      v13 = 0LL;
      v14 = 0LL;
    }
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v15);
    return v7;
  }
}
