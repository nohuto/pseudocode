/*
 * XREFs of ?EnumerateValuesImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEAVEscalationWorkItemState@23@AEAVXmlWriterFacade@23@@Z @ 0x1800838E0
 * Callers:
 *     ?EnumerateValues@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEAVEscalationWorkItemState@23@AEAVXmlWriterFacade@23@@Z @ 0x180161230 (-EnumerateValues@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV-$unique_any_t@V-$unique_sto.c)
 * Callees:
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x18001DDAC (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?resize@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K_W@Z @ 0x180020D50 (-resize@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K_W@Z.c)
 *     ??$?0_K@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_K@Z @ 0x180033650 (--$-0_K@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18004B1E0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ @ 0x180081C10 (--1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@AEBV?$com_ptr_t@UIXmlWriter@@Uerr_exception_policy@wil@@@wil@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180081CA0 (--0XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@AEBV-$com_ptr_t@UIXmlWriter@@Uerr_exception_.c)
 *     ?ConvertRegistryTypeToString@Xml@Utils@Diagnostics@Microsoft@@SAJKAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180083408 (-ConvertRegistryTypeToString@Xml@Utils@Diagnostics@Microsoft@@SAJKAEAV-$basic_string@_WU-$char_t.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x180084200 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ?GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180084538 (-GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$ch.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180133FE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_a962c9c438a7fd675b2a3356aee8729c_::operator() @ 0x180154404 (_lambda_a962c9c438a7fd675b2a3356aee8729c_--operator().c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ??_V@YAXPEAX@Z @ 0x1801693FC (--_V@YAXPEAX@Z.c)
 *     memset_0 @ 0x180169AE4 (memset_0.c)
 *     ??_U@YAPEAX_K@Z @ 0x18016B924 (--_U@YAPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateValuesImpl(
        __int64 a1,
        HKEY *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rsi
  HKEY *v6; // r14
  int v7; // r12d
  DWORD v8; // r15d
  void *v9; // rcx
  WCHAR *v11; // r8
  int v12; // eax
  unsigned int v13; // ebx
  DWORD v14; // eax
  DWORD v15; // edi
  void *lpData; // rbx
  int v17; // r12d
  WCHAR *v18; // r8
  int v19; // eax
  unsigned int v20; // edi
  __int64 ValueFromRegKeyQueryResult; // rax
  int v22; // eax
  __int64 *v23; // rdi
  LPWSTR *v24; // rsi
  unsigned int v25; // r14d
  int v26; // eax
  void **v27; // rsi
  unsigned int v28; // r14d
  int v29; // eax
  _QWORD *v30; // rsi
  unsigned int v31; // r14d
  int v32; // eax
  int lpReserved; // [rsp+20h] [rbp-1C8h]
  int lpReserveda; // [rsp+20h] [rbp-1C8h]
  DWORD Type; // [rsp+40h] [rbp-1A8h] BYREF
  DWORD cchValueName; // [rsp+44h] [rbp-1A4h] BYREF
  int v37; // [rsp+48h] [rbp-1A0h] BYREF
  DWORD lpcbData; // [rsp+4Ch] [rbp-19Ch] BYREF
  __m128i v39; // [rsp+50h] [rbp-198h] BYREF
  __int64 v40; // [rsp+60h] [rbp-188h]
  __int64 v41; // [rsp+70h] [rbp-178h]
  HKEY *v42; // [rsp+78h] [rbp-170h]
  __m128i v43; // [rsp+80h] [rbp-168h]
  __m128i v44; // [rsp+90h] [rbp-158h]
  _QWORD v45[2]; // [rsp+A0h] [rbp-148h] BYREF
  __m128i v46; // [rsp+B0h] [rbp-138h]
  _QWORD v47[2]; // [rsp+C0h] [rbp-128h] BYREF
  __m128i v48; // [rsp+D0h] [rbp-118h]
  _QWORD v49[4]; // [rsp+E0h] [rbp-108h] BYREF
  __m128i v50; // [rsp+100h] [rbp-E8h] BYREF
  _BYTE v51[16]; // [rsp+110h] [rbp-D8h] BYREF
  LPWSTR lpValueName[2]; // [rsp+120h] [rbp-C8h] BYREF
  __int64 v53; // [rsp+130h] [rbp-B8h]
  unsigned __int64 v54; // [rsp+138h] [rbp-B0h]
  void *v55[2]; // [rsp+140h] [rbp-A8h] BYREF
  __int64 v56; // [rsp+150h] [rbp-98h]
  unsigned __int64 v57; // [rsp+158h] [rbp-90h]
  _QWORD v58[2]; // [rsp+160h] [rbp-88h] BYREF
  __int64 v59; // [rsp+170h] [rbp-78h]
  unsigned __int64 v60; // [rsp+178h] [rbp-70h]
  _BYTE v61[32]; // [rsp+180h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+0h]

  v4 = a4;
  v41 = a4;
  v6 = a2;
  v42 = a2;
  v7 = 0;
  Type = 0;
  v8 = 0;
  while ( 1 )
  {
    v37 = 0;
    v39.m128i_i64[0] = (__int64)&v37;
    v39.m128i_i64[1] = v4;
    v40 = a3;
    v9 = **(void ***)(a3 + 216);
    if ( v9 && Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(v9, 0) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x14E,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
        (const char *)0x87C5105ALL,
        lpReserved);
      return 2277838938LL;
    }
    cchValueName = 260;
    std::wstring::wstring(lpValueName, 260LL, 0LL);
    Type = 0;
    lpcbData = 0;
    v11 = (WCHAR *)lpValueName;
    if ( v54 >= 8 )
      v11 = lpValueName[0];
    v12 = RegEnumValueW(*v6, v8, v11, &cchValueName, 0LL, &Type, 0LL, &lpcbData);
    if ( v12 == 259 )
    {
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpValueName);
      return 0LL;
    }
    if ( v12 != 234 )
    {
      if ( v12 > 0 )
        v12 = (unsigned __int16)v12 | 0x80070000;
      v37 = v12;
      lambda_a962c9c438a7fd675b2a3356aee8729c_::operator()(&v39);
      v13 = v37;
      if ( v37 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x167,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
          (const char *)(unsigned int)v37,
          lpReserveda);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpValueName);
        return v13;
      }
    }
    v14 = cchValueName;
    if ( cchValueName < 0x104 )
    {
      cchValueName = 260;
    }
    else
    {
      ++cchValueName;
      std::wstring::resize(lpValueName, v14 + 1);
    }
    v15 = lpcbData;
    lpData = operator new[](lpcbData);
    memset_0(lpData, 0, v15);
    v49[2] = lpData;
    v17 = v7 | 1;
    v58[0] = 0LL;
    v59 = 0LL;
    v60 = 7LL;
    v55[0] = 0LL;
    v56 = 0LL;
    v57 = 7LL;
    v18 = (WCHAR *)lpValueName;
    if ( v54 >= 8 )
      v18 = lpValueName[0];
    v19 = RegEnumValueW(*v6, v8, v18, &cchValueName, 0LL, &Type, (LPBYTE)lpData, &lpcbData);
    if ( v19 > 0 )
      v19 = (unsigned __int16)v19 | 0x80070000;
    v37 = v19;
    lambda_a962c9c438a7fd675b2a3356aee8729c_::operator()(&v39);
    v20 = v37;
    if ( v37 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x184,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
        (const char *)(unsigned int)v37,
        lpReserved);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v55);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v58);
      if ( lpData )
        operator delete[](lpData);
      goto LABEL_24;
    }
    std::wstring::resize(lpValueName, cchValueName);
    gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
      &v50,
      (__int64)lpData,
      lpcbData);
    v39 = v50;
    ValueFromRegKeyQueryResult = Microsoft::Diagnostics::Utils::Registry::GetValueFromRegKeyQueryResult(v61);
    std::wstring::operator=((__int64)v58, ValueFromRegKeyQueryResult);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v61);
    v22 = Microsoft::Diagnostics::Utils::Xml::ConvertRegistryTypeToString(Type, v55);
    v20 = v22;
    if ( v22 < 0 )
      break;
    v43.m128i_i64[0] = (__int64)L"value";
    v43.m128i_i64[1] = 5LL;
    v39 = v43;
    v23 = (__int64 *)(v4 + 64);
    Microsoft::Diagnostics::XmlWriterAutoElement::XmlWriterAutoElement(v51, (__int64 *)(v4 + 64), &v39);
    v24 = lpValueName;
    if ( v54 >= 8 )
      v24 = (LPWSTR *)lpValueName[0];
    v25 = v53;
    v44.m128i_i64[0] = (__int64)L"name";
    v44.m128i_i64[1] = 4LL;
    v39 = v44;
    Microsoft::Diagnostics::XmlWriterAutoElement::XmlWriterAutoElement(v45, v23, &v39);
    v26 = (*(__int64 (__fastcall **)(_QWORD, LPWSTR *, _QWORD))(*(_QWORD *)v45[0] + 80LL))(v45[0], v24, v25);
    if ( v26 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x38,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlwriterautoelement.cpp",
        (const char *)(unsigned int)v26,
        lpReserved);
    Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v45);
    v27 = v55;
    if ( v57 >= 8 )
      v27 = (void **)v55[0];
    v28 = v56;
    v46.m128i_i64[0] = (__int64)L"type";
    v46.m128i_i64[1] = 4LL;
    v39 = v46;
    Microsoft::Diagnostics::XmlWriterAutoElement::XmlWriterAutoElement(v47, v23, &v39);
    v29 = (*(__int64 (__fastcall **)(_QWORD, void **, _QWORD))(*(_QWORD *)v47[0] + 80LL))(v47[0], v27, v28);
    if ( v29 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x38,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlwriterautoelement.cpp",
        (const char *)(unsigned int)v29,
        lpReserved);
    Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v47);
    v30 = v58;
    if ( v60 >= 8 )
      v30 = (_QWORD *)v58[0];
    v31 = v59;
    v48.m128i_i64[0] = (__int64)L"data";
    v48.m128i_i64[1] = 4LL;
    v39 = v48;
    Microsoft::Diagnostics::XmlWriterAutoElement::XmlWriterAutoElement(v49, v23, &v39);
    v7 = v17 | 0x1E;
    v32 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *, _QWORD))(*(_QWORD *)v49[0] + 80LL))(v49[0], v30, v31);
    if ( v32 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x38,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlwriterautoelement.cpp",
        (const char *)(unsigned int)v32,
        lpReserved);
    Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v49);
    ++v8;
    Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v51);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v55);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v58);
    if ( lpData )
      operator delete[](lpData);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpValueName);
    v4 = v41;
    v6 = v42;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x189,
    (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
    (const char *)(unsigned int)v22,
    lpReserved);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v55);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v58);
  if ( lpData )
    operator delete[](lpData);
LABEL_24:
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpValueName);
  return v20;
}
