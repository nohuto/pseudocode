/*
 * XREFs of ?EnumerateKeyImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@_NAEAVXmlWriterFacade@23@@Z @ 0x1800ACF00
 * Callers:
 *     ?EnumerateKey@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@_NAEAVXmlWriterFacade@23@@Z @ 0x1800AD890 (-EnumerateKey@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$char_trai.c)
 * Callees:
 *     ?QueryObjectSecurityDescriptorAsString@Os@Utils@Diagnostics@Microsoft@@CAJPEAXW4_SE_OBJECT_TYPE@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18002762C (-QueryObjectSecurityDescriptorAsString@Os@Utils@Diagnostics@Microsoft@@CAJPEAXW4_SE_OBJECT_TYPE@.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180044690 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180044B90 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800692C4 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x180081930 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x180097CE4 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?OpenKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@K@Z @ 0x1800AC460 (-OpenKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tra.c)
 *     ?EnumerateKey@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@_NAEAVXmlWriterFacade@23@@Z @ 0x1800AD890 (-EnumerateKey@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$char_trai.c)
 *     ?EnumerateValues@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEAVEscalationWorkItemState@23@AEAVXmlWriterFacade@23@@Z @ 0x1800AD940 (-EnumerateValues@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV-$unique_any_t@V-$unique_sto.c)
 *     ?WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800ADB28 (-WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-.c)
 *     ??1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800ADDF4 (--1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@AEBV?$com_ptr_t@UIXmlWriter@@Uerr_exception_policy@wil@@@wil@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800ADE84 (--0XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@AEBV-$com_ptr_t@UIXmlWriter@@Uerr_exception_.c)
 *     ?GetStringFromHive@Xml@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@_NAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800AFBFC (-GetStringFromHive@Xml@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@_NAEAV-$basic_string@_WU-$cha.c)
 *     ??$append@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800B2B00 (--$append@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x1800B2D20 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800EF8AC (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x18011F0F8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x180125F54 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ?WriteString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180169454 (-WriteString@XmlWriterAutoElement@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@_WU-$char_trait.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=13 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateKeyImpl(
        __int64 a1,
        __m128i *a2,
        __int64 a3,
        char a4,
        __int64 a5)
{
  unsigned int v8; // edi
  __int64 v9; // rsi
  int StringFromHive; // eax
  unsigned int v11; // ebx
  __int64 v13; // r8
  const char *v14; // r9
  __int128 *v15; // rax
  __int16 *appended; // rax
  __int64 v17; // r8
  const char *v18; // r9
  __int16 *v19; // rax
  __int64 v20; // r8
  const char *v21; // r9
  __int16 *v22; // rbx
  unsigned int v23; // r14d
  int v24; // eax
  __int128 *v25; // r14
  __int64 v26; // rcx
  int v27; // ebx
  __int64 v28; // r8
  const char *v29; // r9
  __int16 *v30; // rax
  void *v31; // rax
  __int64 v32; // r8
  const char *v33; // r9
  __int16 *v34; // rax
  void *v35; // rax
  __int64 v36; // rax
  __int16 *v37; // rax
  __int64 v38; // r8
  const char *v39; // r9
  __int16 *v40; // rax
  int v41; // eax
  __int64 v42; // r8
  const char *v43; // r9
  __int16 *v44; // rax
  void *v45; // rax
  int v46; // eax
  DWORD i; // esi
  unsigned __int32 v48; // eax
  unsigned int v49; // ebx
  void *v50; // rcx
  int v51; // edi
  __int64 v52; // rax
  int v53; // r9d
  int v54; // edi
  __int128 *v55; // rax
  int v56; // ebx
  __int128 *v57; // rdx
  int v58; // eax
  int lpReserved; // [rsp+20h] [rbp-358h]
  int lpReserveda; // [rsp+20h] [rbp-358h]
  int lpReservedb; // [rsp+20h] [rbp-358h]
  __m128i v62; // [rsp+40h] [rbp-338h] BYREF
  char v63; // [rsp+50h] [rbp-328h]
  DWORD cchName[4]; // [rsp+60h] [rbp-318h] BYREF
  HKEY hKey[2]; // [rsp+70h] [rbp-308h] BYREF
  __m128i v66; // [rsp+80h] [rbp-2F8h] BYREF
  int v67; // [rsp+90h] [rbp-2E8h]
  _BYTE v68[16]; // [rsp+98h] [rbp-2E0h] BYREF
  __int128 v69; // [rsp+A8h] [rbp-2D0h] BYREF
  __int128 v70; // [rsp+B8h] [rbp-2C0h]
  __int16 v71[8]; // [rsp+C8h] [rbp-2B0h] BYREF
  __int64 v72; // [rsp+D8h] [rbp-2A0h]
  unsigned __int64 v73; // [rsp+E0h] [rbp-298h]
  int v74; // [rsp+E8h] [rbp-290h]
  __int64 v75; // [rsp+F0h] [rbp-288h]
  _QWORD Src[5]; // [rsp+F8h] [rbp-280h] BYREF
  WCHAR Name[264]; // [rsp+120h] [rbp-258h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+378h] [rbp+0h]

  v63 = a4;
  *(_QWORD *)cchName = a2;
  v67 = 0;
  v62.m128i_i64[0] = (__int64)L"key";
  v8 = 3;
  v62.m128i_i64[1] = 3LL;
  v9 = a5 + 56;
  Microsoft::Diagnostics::XmlWriterAutoElement::XmlWriterAutoElement(v68, a5 + 56, &v62);
  *(_QWORD *)&v70 = 0LL;
  *((_QWORD *)&v70 + 1) = 7LL;
  LOWORD(v69) = 0;
  StringFromHive = Microsoft::Diagnostics::Utils::Xml::GetStringFromHive(*(_QWORD *)(a1 + 192), 1LL, &v69);
  v11 = StringFromHive;
  if ( StringFromHive >= 0 )
  {
    std::wstring::wstring(v71, &LocaleName);
    v74 = 0x200000;
    v75 = 0LL;
    v15 = &v69;
    if ( *((_QWORD *)&v70 + 1) >= 8uLL )
      v15 = (__int128 *)v69;
    v62.m128i_i64[0] = (__int64)v15;
    v62.m128i_i64[1] = v70;
    appended = Microsoft::Diagnostics::WideStringStream::AppendString(v71, &v62, v13, v14);
    v19 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"\\", v17, v18);
    v62 = *a2;
    Microsoft::Diagnostics::WideStringStream::AppendString(v19, &v62, v20, v21);
    v22 = v71;
    if ( v73 >= 8 )
      v22 = *(__int16 **)v71;
    v23 = v72;
    v62.m128i_i64[0] = (__int64)L"name";
    v62.m128i_i64[1] = 4LL;
    v66 = v62;
    Microsoft::Diagnostics::XmlWriterAutoElement::XmlWriterAutoElement(&v62, v9, &v66);
    v24 = (*(__int64 (__fastcall **)(__int64, __int16 *, _QWORD))(*(_QWORD *)v62.m128i_i64[0] + 80LL))(
            v62.m128i_i64[0],
            v22,
            v23);
    if ( v24 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x38,
        (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlwriterautoelement.cpp",
        (const char *)(unsigned int)v24,
        lpReserved);
    Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)&v62);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v71);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v69);
    hKey[0] = 0LL;
    v25 = *(__int128 **)cchName;
    v66 = **(__m128i **)cchName;
    v27 = Microsoft::Diagnostics::Utils::Registry::OpenKey(
            *(HKEY *)(a1 + 192),
            (__int128 *)v66.m128i_i8,
            hKey,
            0x20019u);
    if ( v27 >= 0 )
    {
      if ( *(_BYTE *)(a1 + 200) )
      {
        v62.m128i_i64[0] = (__int64)L"sddl";
        v62.m128i_i64[1] = 4LL;
        v66 = v62;
        Microsoft::Diagnostics::XmlWriterAutoElement::XmlWriterAutoElement(cchName, v9, &v66);
        v8 = 7;
        *(_QWORD *)&v70 = 0LL;
        *((_QWORD *)&v70 + 1) = 7LL;
        LOWORD(v69) = 0;
        v41 = Microsoft::Diagnostics::Utils::Os::QueryObjectSecurityDescriptorAsString(hKey[0], SE_REGISTRY_KEY, &v69);
        if ( v41 >= 0 )
        {
          v57 = &v69;
          if ( *((_QWORD *)&v70 + 1) >= 8uLL )
            v57 = (__int128 *)v69;
          v58 = (*(__int64 (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)cchName + 224LL))(*(_QWORD *)cchName, v57);
          if ( v58 < 0 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x2C,
              (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlwriterautoelement.cpp",
              (const char *)(unsigned int)v58,
              lpReserved);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xADB,
            (unsigned int)"onecore\\Base\\telemetry\\utc\\include\\OsUtils.h",
            (const char *)(unsigned int)v41,
            lpReserved);
          std::wstring::wstring(v71, &LocaleName);
          v74 = 0x200000;
          v75 = 0LL;
          v62.m128i_i8[0] = 1;
          *(__int32 *)((char *)v62.m128i_i32 + 2) = 0x10000;
          v62.m128i_i16[3] = 32;
          v62.m128i_i64[1] = 0LL;
          v44 = Microsoft::Diagnostics::WideStringStream::operator<<(v71, L"Query SDDL failed: 0x", v42, v43);
          v66 = v62;
          v45 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(v44, &v66);
          Microsoft::Diagnostics::WideStringStream::operator<<(v45);
          Microsoft::Diagnostics::XmlWriterAutoElement::WriteString(cchName, v71);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v71);
        }
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v69);
        Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)cchName);
      }
      v46 = Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateValues(v26, hKey, a3, a5);
      if ( v46 == -2017128358 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xDE,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
          (const char *)0x87C5105ALL,
          lpReserved);
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(hKey);
        Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v68);
        return 2277838938LL;
      }
      else
      {
        if ( v46 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xDF,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
            (const char *)(unsigned int)v46);
        if ( v63 )
        {
          for ( i = 0; ; ++i )
          {
            cchName[0] = 260;
            v48 = RegEnumKeyExW(hKey[0], i, Name, cchName, 0LL, 0LL, 0LL, 0LL);
            if ( v48 == 259 )
              break;
            if ( v48 )
            {
              v49 = wil::details::in1diag3::Return_Win32(
                      retaddr,
                      (void *)0xF4,
                      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
                      (const char *)v48);
              wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(hKey);
              Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v68);
              return v49;
            }
            v50 = **(void ***)(a3 + 216);
            if ( v50 && Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(v50, 0) )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xFD,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
                (const char *)0x87C5105ALL,
                lpReserveda);
              wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(hKey);
              Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v68);
              return 2277838938LL;
            }
            std::wstring::wstring(v71, L"\\");
            v66 = (__m128i)*v25;
            Src[2] = 0LL;
            Src[3] = 7LL;
            LOWORD(Src[0]) = 0;
            v51 = v8 | 8;
            v67 = v51;
            std::wstring::append<std::wstring_view,0>(Src);
            std::wstring::append(Src, v71);
            v52 = std::wstring::append(Src, Name);
            v70 = 0uLL;
            v69 = *(_OWORD *)v52;
            v70 = *(_OWORD *)(v52 + 16);
            *(_QWORD *)(v52 + 16) = 0LL;
            *(_QWORD *)(v52 + 24) = 7LL;
            *(_WORD *)v52 = 0;
            v54 = v51 | 0x10;
            v67 = v54;
            v55 = &v69;
            if ( *((_QWORD *)&v70 + 1) >= 8uLL )
              v55 = (__int128 *)v69;
            v62.m128i_i64[0] = (__int64)v55;
            v62.m128i_i64[1] = v70;
            v66 = v62;
            LOBYTE(v53) = 1;
            v56 = Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateKey(a1, (unsigned int)&v66, a3, v53, a5);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v69);
            v8 = v54 & 0xFFFFFFF7;
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v71);
            if ( v56 == -2017128358 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x105,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
                (const char *)0x87C5105ALL,
                lpReservedb);
              wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(hKey);
              Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v68);
              return 2277838938LL;
            }
            if ( v56 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x106,
                (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
                (const char *)(unsigned int)v56);
          }
        }
        if ( hKey[0] )
          RegCloseKey(hKey[0]);
        Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v68);
        return 0LL;
      }
    }
    else
    {
      std::wstring::wstring(v71, &LocaleName);
      v74 = 0x200000;
      v75 = 0LL;
      LOBYTE(cchName[0]) = 1;
      *(DWORD *)((char *)cchName + 2) = 0x10000;
      HIWORD(cchName[1]) = 32;
      *(_QWORD *)&cchName[2] = 0LL;
      v30 = Microsoft::Diagnostics::WideStringStream::operator<<(v71, L"Open key failed: 0x", v28, v29);
      v66 = *(__m128i *)cchName;
      v31 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(v30, &v66);
      Microsoft::Diagnostics::WideStringStream::operator<<(v31);
      LOBYTE(cchName[0]) = 1;
      *(DWORD *)((char *)cchName + 2) = 0x10000;
      HIWORD(cchName[1]) = 32;
      *(_QWORD *)&cchName[2] = 0LL;
      v62.m128i_i8[0] = 1;
      *(__int32 *)((char *)v62.m128i_i32 + 2) = 0;
      v62.m128i_i16[3] = 32;
      v62.m128i_i64[1] = 0LL;
      v34 = Microsoft::Diagnostics::WideStringStream::operator<<(
              (__int16 *)(a3 + 168),
              L"Open key failed: 0x",
              v32,
              v33);
      v66 = *(__m128i *)cchName;
      v35 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(v34, &v66);
      v36 = Microsoft::Diagnostics::WideStringStream::operator<<(v35);
      v66 = v62;
      v37 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v36, &v66);
      Microsoft::Diagnostics::WideStringStream::operator<<(v37, L"\r\n", v38, v39);
      v40 = v71;
      if ( v73 >= 8 )
        v40 = *(__int16 **)v71;
      v62.m128i_i64[0] = (__int64)v40;
      v62.m128i_i64[1] = v72;
      *(_QWORD *)cchName = L"error";
      *(_QWORD *)&cchName[2] = 5LL;
      v66 = v62;
      v62 = *(__m128i *)cchName;
      Microsoft::Diagnostics::XmlWriterFacade::WriteElementWithInnerText(a5, &v62, &v66);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC3,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
        (const char *)(unsigned int)v27,
        lpReserved);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v71);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(hKey);
      Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v68);
      return (unsigned int)v27;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB4,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
      (const char *)(unsigned int)StringFromHive,
      lpReserved);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v69);
    Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v68);
    return v11;
  }
}
