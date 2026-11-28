/*
 * XREFs of ?EnumerateValuesImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEAVEscalationWorkItemState@23@AEAVXmlWriterFacade@23@@Z @ 0x1800AE284
 * Callers:
 *     ?EnumerateValues@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEAVEscalationWorkItemState@23@AEAVXmlWriterFacade@23@@Z @ 0x1800AD940 (-EnumerateValues@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV-$unique_any_t@V-$unique_sto.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180042C00 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?resize@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K_W@Z @ 0x18007F000 (-resize@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K_W@Z.c)
 *     ??$?0_K@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_K@Z @ 0x1800889C0 (--$-0_K@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x180097CE4 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ??1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800ADDF4 (--1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@AEBV?$com_ptr_t@UIXmlWriter@@Uerr_exception_policy@wil@@@wil@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800ADE84 (--0XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@AEBV-$com_ptr_t@UIXmlWriter@@Uerr_exception_.c)
 *     ?GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800ADF5C (-GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$ch.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z @ 0x1800AE970 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z.c)
 *     _lambda_a962c9c438a7fd675b2a3356aee8729c_::operator() @ 0x1800AEAD8 (_lambda_a962c9c438a7fd675b2a3356aee8729c_--operator().c)
 *     ?ConvertRegistryTypeToString@Xml@Utils@Diagnostics@Microsoft@@SAJKAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800AFD4C (-ConvertRegistryTypeToString@Xml@Utils@Diagnostics@Microsoft@@SAJKAEAV-$basic_string@_WU-$char_t.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??_V@YAXPEAX@Z @ 0x180179BFC (--_V@YAXPEAX@Z.c)
 *     memset_0 @ 0x18017A2D4 (memset_0.c)
 *     ??_U@YAPEAX_K@Z @ 0x18017D650 (--_U@YAPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8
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
  WCHAR *v10; // r8
  int v11; // eax
  unsigned int v12; // ebx
  DWORD v13; // eax
  DWORD v14; // edi
  void *lpData; // rbx
  int v16; // r12d
  WCHAR *v17; // r8
  int v18; // eax
  unsigned int v19; // edi
  _QWORD *ValueFromRegKeyQueryResult; // rax
  int v21; // eax
  __int64 *v22; // rdi
  LPWSTR *v23; // rsi
  unsigned int v24; // r14d
  int v25; // eax
  _QWORD *v26; // rsi
  unsigned int v27; // r14d
  int v28; // eax
  _QWORD *v29; // rsi
  unsigned int v30; // r14d
  int v31; // eax
  const char *v32; // r9
  __int64 result; // rax
  int lpReserved; // [rsp+20h] [rbp-1C8h]
  int lpReserveda; // [rsp+20h] [rbp-1C8h]
  DWORD Type; // [rsp+40h] [rbp-1A8h] BYREF
  DWORD cchValueName; // [rsp+44h] [rbp-1A4h] BYREF
  int v38; // [rsp+48h] [rbp-1A0h] BYREF
  DWORD lpcbData; // [rsp+4Ch] [rbp-19Ch] BYREF
  __m128i v40; // [rsp+50h] [rbp-198h] BYREF
  __int64 v41; // [rsp+60h] [rbp-188h]
  __int64 v42; // [rsp+70h] [rbp-178h]
  HKEY *v43; // [rsp+78h] [rbp-170h]
  __m128i v44; // [rsp+80h] [rbp-168h]
  __m128i v45; // [rsp+90h] [rbp-158h]
  _QWORD v46[2]; // [rsp+A0h] [rbp-148h] BYREF
  __m128i v47; // [rsp+B0h] [rbp-138h]
  _QWORD v48[2]; // [rsp+C0h] [rbp-128h] BYREF
  __m128i v49; // [rsp+D0h] [rbp-118h]
  _QWORD v50[4]; // [rsp+E0h] [rbp-108h] BYREF
  __m128i v51; // [rsp+100h] [rbp-E8h] BYREF
  _BYTE v52[16]; // [rsp+110h] [rbp-D8h] BYREF
  LPWSTR lpValueName[2]; // [rsp+120h] [rbp-C8h] BYREF
  __int64 v54; // [rsp+130h] [rbp-B8h]
  unsigned __int64 v55; // [rsp+138h] [rbp-B0h]
  _QWORD v56[2]; // [rsp+140h] [rbp-A8h] BYREF
  __int64 v57; // [rsp+150h] [rbp-98h]
  unsigned __int64 v58; // [rsp+158h] [rbp-90h]
  _QWORD v59[2]; // [rsp+160h] [rbp-88h] BYREF
  __int64 v60; // [rsp+170h] [rbp-78h]
  unsigned __int64 v61; // [rsp+178h] [rbp-70h]
  _QWORD v62[4]; // [rsp+180h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+0h]

  v4 = a4;
  v42 = a4;
  v6 = a2;
  v43 = a2;
  v7 = 0;
  Type = 0;
  v8 = 0;
  try
  {
    while ( 1 )
    {
      v38 = 0;
      v40.m128i_i64[0] = (__int64)&v38;
      v40.m128i_i64[1] = v4;
      v41 = a3;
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
      v54 = 0LL;
      v55 = 7LL;
      LOWORD(lpValueName[0]) = 0;
      std::wstring::assign(lpValueName, 260LL, 0LL);
      Type = 0;
      lpcbData = 0;
      v10 = (WCHAR *)lpValueName;
      if ( v55 >= 8 )
        v10 = lpValueName[0];
      v11 = RegEnumValueW(*v6, v8, v10, &cchValueName, 0LL, &Type, 0LL, &lpcbData);
      if ( v11 == 259 )
      {
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpValueName);
        return 0LL;
      }
      if ( v11 != 234 )
      {
        if ( v11 > 0 )
          v11 = (unsigned __int16)v11 | 0x80070000;
        v38 = v11;
        lambda_a962c9c438a7fd675b2a3356aee8729c_::operator()(&v40);
        v12 = v38;
        if ( v38 < 0 )
          break;
      }
      v13 = cchValueName;
      if ( cchValueName >= 0x104 )
      {
        ++cchValueName;
        std::wstring::resize(lpValueName, v13 + 1);
      }
      else
      {
        cchValueName = 260;
      }
      v14 = lpcbData;
      lpData = operator new[](lpcbData);
      memset_0(lpData, 0, v14);
      v50[2] = lpData;
      v16 = v7 | 1;
      v60 = 0LL;
      v61 = 7LL;
      LOWORD(v59[0]) = 0;
      v57 = 0LL;
      v58 = 7LL;
      LOWORD(v56[0]) = 0;
      v17 = (WCHAR *)lpValueName;
      if ( v55 >= 8 )
        v17 = lpValueName[0];
      v18 = RegEnumValueW(*v6, v8, v17, &cchValueName, 0LL, &Type, (LPBYTE)lpData, &lpcbData);
      if ( v18 > 0 )
        v18 = (unsigned __int16)v18 | 0x80070000;
      v38 = v18;
      lambda_a962c9c438a7fd675b2a3356aee8729c_::operator()(&v40);
      v19 = v38;
      if ( v38 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x184,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
          (const char *)(unsigned int)v38,
          lpReserved);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v56);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v59);
        if ( lpData )
          operator delete[](lpData);
        goto LABEL_37;
      }
      std::wstring::resize(lpValueName, cchValueName);
      gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
        &v51,
        (__int64)lpData,
        lpcbData);
      v40 = v51;
      ValueFromRegKeyQueryResult = Microsoft::Diagnostics::Utils::Registry::GetValueFromRegKeyQueryResult(
                                     v62,
                                     Type,
                                     (__int128 *)v40.m128i_i8);
      std::wstring::operator=((__int64)v59, (__int64)ValueFromRegKeyQueryResult);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v62);
      v21 = Microsoft::Diagnostics::Utils::Xml::ConvertRegistryTypeToString(Type, v56);
      v19 = v21;
      if ( v21 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x189,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
          (const char *)(unsigned int)v21,
          lpReserved);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v56);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v59);
        if ( lpData )
          operator delete[](lpData);
LABEL_37:
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpValueName);
        return v19;
      }
      v44.m128i_i64[0] = (__int64)L"value";
      v44.m128i_i64[1] = 5LL;
      v40 = v44;
      v22 = (__int64 *)(v4 + 56);
      Microsoft::Diagnostics::XmlWriterAutoElement::XmlWriterAutoElement(v52, (__int64 *)(v4 + 56), &v40);
      v23 = lpValueName;
      if ( v55 >= 8 )
        v23 = (LPWSTR *)lpValueName[0];
      v24 = v54;
      v45.m128i_i64[0] = (__int64)L"name";
      v45.m128i_i64[1] = 4LL;
      v40 = v45;
      Microsoft::Diagnostics::XmlWriterAutoElement::XmlWriterAutoElement(v46, v22, &v40);
      v25 = (*(__int64 (__fastcall **)(_QWORD, LPWSTR *, _QWORD))(*(_QWORD *)v46[0] + 80LL))(v46[0], v23, v24);
      if ( v25 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x38,
          (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlwriterautoelement.cpp",
          (const char *)(unsigned int)v25,
          lpReserved);
      Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v46);
      v26 = v56;
      if ( v58 >= 8 )
        v26 = (_QWORD *)v56[0];
      v27 = v57;
      v47.m128i_i64[0] = (__int64)L"type";
      v47.m128i_i64[1] = 4LL;
      v40 = v47;
      Microsoft::Diagnostics::XmlWriterAutoElement::XmlWriterAutoElement(v48, v22, &v40);
      v28 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *, _QWORD))(*(_QWORD *)v48[0] + 80LL))(v48[0], v26, v27);
      if ( v28 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x38,
          (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlwriterautoelement.cpp",
          (const char *)(unsigned int)v28,
          lpReserved);
      Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v48);
      v29 = v59;
      if ( v61 >= 8 )
        v29 = (_QWORD *)v59[0];
      v30 = v60;
      v49.m128i_i64[0] = (__int64)L"data";
      v49.m128i_i64[1] = 4LL;
      v40 = v49;
      Microsoft::Diagnostics::XmlWriterAutoElement::XmlWriterAutoElement(v50, v22, &v40);
      v7 = v16 | 0x1E;
      v31 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *, _QWORD))(*(_QWORD *)v50[0] + 80LL))(v50[0], v29, v30);
      if ( v31 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x38,
          (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlwriterautoelement.cpp",
          (const char *)(unsigned int)v31,
          lpReserved);
      Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v50);
      ++v8;
      Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v52);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v56);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v59);
      if ( lpData )
        operator delete[](lpData);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpValueName);
      v4 = v42;
      v6 = v43;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x167,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
      (const char *)(unsigned int)v38,
      lpReserveda);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpValueName);
    result = v12;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x196,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
                           v32);
  }
  return result;
}
