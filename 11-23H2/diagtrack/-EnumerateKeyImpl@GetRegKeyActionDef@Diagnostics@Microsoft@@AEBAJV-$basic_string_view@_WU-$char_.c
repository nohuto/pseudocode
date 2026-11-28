/*
 * XREFs of ?EnumerateKeyImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@_NAEAVXmlWriterFacade@23@@Z @ 0x18008C4F4
 * Callers:
 *     ?EnumerateKey@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@_NAEAVXmlWriterFacade@23@@Z @ 0x18015F098 (-EnumerateKey@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$char_trai.c)
 * Callees:
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x18001DDAC (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x18002F2E4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002F450 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18003D590 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??$append@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180040D90 (--$append@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x180040FC0 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x180041790 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007E220 (--1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@AEBV?$com_ptr_t@UIXmlWriter@@Uerr_exception_policy@wil@@@wil@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18007E2B0 (--0XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@AEBV-$com_ptr_t@UIXmlWriter@@Uerr_exception_.c)
 *     ?GetStringFromHive@Xml@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@_NAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18007F8CC (-GetStringFromHive@Xml@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@_NAEAV-$basic_string@_WU-$cha.c)
 *     ?WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18007FC00 (-WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-.c)
 *     ?OpenKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@K@Z @ 0x18008DA5C (-OpenKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tra.c)
 *     ?QueryObjectSecurityDescriptorAsString@Os@Utils@Diagnostics@Microsoft@@CAJPEAXW4_SE_OBJECT_TYPE@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18008DD0C (-QueryObjectSecurityDescriptorAsString@Os@Utils@Diagnostics@Microsoft@@CAJPEAXW4_SE_OBJECT_TYPE@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800A1B7C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x1800D9F7C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800FBFA8 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801338B0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnumerateKey@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@_NAEAVXmlWriterFacade@23@@Z @ 0x18015F098 (-EnumerateKey@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$char_trai.c)
 *     ?EnumerateValues@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEAVEscalationWorkItemState@23@AEAVXmlWriterFacade@23@@Z @ 0x180160B50 (-EnumerateValues@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV-$unique_any_t@V-$unique_sto.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=12 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateKeyImpl(
        __int64 a1,
        __m128i *a2,
        __int64 a3,
        char a4,
        __int64 a5)
{
  unsigned int v8; // edi
  __int64 *v9; // rsi
  int StringFromHive; // eax
  unsigned int v11; // ebx
  __int64 v13; // r8
  const char *v14; // r9
  __m128i *v15; // rax
  __int16 *appended; // rax
  __int64 v17; // r8
  const char *v18; // r9
  __int16 *v19; // rax
  __int64 v20; // r8
  const char *v21; // r9
  __int16 *v22; // rbx
  unsigned int v23; // r14d
  int v24; // eax
  __m128i *v25; // r14
  __int64 v26; // rcx
  unsigned int v27; // ebx
  __int64 v28; // r8
  const char *v29; // r9
  __int16 *v30; // rax
  _WORD *v31; // rax
  __int64 v32; // r8
  const char *v33; // r9
  __int16 *v34; // rax
  _WORD *v35; // rax
  _WORD *v36; // rax
  __int16 *v37; // rax
  __int64 v38; // r8
  const char *v39; // r9
  __m128i *v40; // rax
  int v41; // eax
  unsigned int v42; // ebx
  __int64 v43; // r8
  const char *v44; // r9
  __int16 *v45; // rax
  __int16 *v46; // rdx
  int v47; // eax
  int v48; // eax
  DWORD i; // esi
  unsigned __int32 v50; // eax
  unsigned int v51; // ebx
  void *v52; // rcx
  int v53; // edi
  __m128i *v54; // rax
  int v55; // edi
  __m128i *v56; // rax
  int v57; // ebx
  __m128i *v58; // rdx
  int v59; // eax
  int lpReserved; // [rsp+20h] [rbp-358h]
  unsigned int lpReserveda; // [rsp+20h] [rbp-358h]
  int lpReservedb; // [rsp+20h] [rbp-358h]
  __m128i v63; // [rsp+40h] [rbp-338h] BYREF
  char v64; // [rsp+50h] [rbp-328h]
  DWORD cchName[4]; // [rsp+60h] [rbp-318h] BYREF
  HKEY hKey[2]; // [rsp+70h] [rbp-308h] BYREF
  __m128i v67; // [rsp+80h] [rbp-2F8h] BYREF
  int v68; // [rsp+90h] [rbp-2E8h]
  _BYTE v69[16]; // [rsp+98h] [rbp-2E0h] BYREF
  __m128i v70; // [rsp+A8h] [rbp-2D0h] BYREF
  __m128i si128; // [rsp+B8h] [rbp-2C0h]
  __int16 v72[8]; // [rsp+C8h] [rbp-2B0h] BYREF
  __int64 v73; // [rsp+D8h] [rbp-2A0h]
  unsigned __int64 v74; // [rsp+E0h] [rbp-298h]
  int v75; // [rsp+E8h] [rbp-290h]
  __int64 v76; // [rsp+F0h] [rbp-288h]
  _QWORD Src[5]; // [rsp+F8h] [rbp-280h] BYREF
  WCHAR Name[264]; // [rsp+120h] [rbp-258h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+378h] [rbp+0h]

  v64 = a4;
  *(_QWORD *)cchName = a2;
  v68 = 0;
  v63.m128i_i64[0] = (__int64)L"key";
  v8 = 3;
  v63.m128i_i64[1] = 3LL;
  v9 = (__int64 *)(a5 + 64);
  Microsoft::Diagnostics::XmlWriterAutoElement::XmlWriterAutoElement(v69, (__int64 *)(a5 + 64), &v63);
  v70.m128i_i64[0] = 0LL;
  si128.m128i_i64[0] = 0LL;
  si128.m128i_i64[1] = 7LL;
  StringFromHive = Microsoft::Diagnostics::Utils::Xml::GetStringFromHive(*(_QWORD *)(a1 + 192), 1, (void **)&v70);
  v11 = StringFromHive;
  if ( StringFromHive >= 0 )
  {
    std::wstring::wstring(v72, &LocaleName);
    v75 = 0x200000;
    v76 = 0LL;
    v15 = &v70;
    if ( si128.m128i_i64[1] >= 8uLL )
      v15 = (__m128i *)v70.m128i_i64[0];
    v63.m128i_i64[0] = (__int64)v15;
    v63.m128i_i64[1] = si128.m128i_i64[0];
    appended = Microsoft::Diagnostics::WideStringStream::AppendString(v72, &v63, v13, v14);
    v19 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"\\", v17, v18);
    v63 = *a2;
    Microsoft::Diagnostics::WideStringStream::AppendString(v19, &v63, v20, v21);
    v22 = v72;
    if ( v74 >= 8 )
      v22 = *(__int16 **)v72;
    v23 = v73;
    v63.m128i_i64[0] = (__int64)L"name";
    v63.m128i_i64[1] = 4LL;
    v67 = v63;
    Microsoft::Diagnostics::XmlWriterAutoElement::XmlWriterAutoElement(&v63, v9, &v67);
    v24 = (*(__int64 (__fastcall **)(__int64, __int16 *, _QWORD))(*(_QWORD *)v63.m128i_i64[0] + 80LL))(
            v63.m128i_i64[0],
            v22,
            v23);
    if ( v24 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x38,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlwriterautoelement.cpp",
        (const char *)(unsigned int)v24,
        lpReserved);
    Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)&v63);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v72);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v70);
    hKey[0] = 0LL;
    v25 = *(__m128i **)cchName;
    v67 = **(__m128i **)cchName;
    v27 = Microsoft::Diagnostics::Utils::Registry::OpenKey(*(HKEY *)(a1 + 192));
    if ( (v27 & 0x80000000) == 0 )
    {
      if ( *(_BYTE *)(a1 + 200) )
      {
        v63.m128i_i64[0] = (__int64)L"sddl";
        v63.m128i_i64[1] = 4LL;
        v67 = v63;
        Microsoft::Diagnostics::XmlWriterAutoElement::XmlWriterAutoElement(cchName, v9, &v67);
        v8 = 7;
        v70.m128i_i64[0] = 0LL;
        si128 = _mm_load_si128((const __m128i *)&_xmm);
        v41 = Microsoft::Diagnostics::Utils::Os::QueryObjectSecurityDescriptorAsString(hKey[0], SE_REGISTRY_KEY, &v70);
        v42 = v41;
        if ( v41 >= 0 )
        {
          v58 = &v70;
          if ( si128.m128i_i64[1] >= 8uLL )
            v58 = (__m128i *)v70.m128i_i64[0];
          v59 = (*(__int64 (__fastcall **)(_QWORD, __m128i *))(**(_QWORD **)cchName + 224LL))(*(_QWORD *)cchName, v58);
          if ( v59 < 0 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x2C,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlwriterautoelement.cpp",
              (const char *)(unsigned int)v59,
              lpReserved);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xB4A,
            (unsigned int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
            (const char *)(unsigned int)v41,
            lpReserved);
          std::wstring::wstring(v72, &LocaleName);
          v75 = 0x200000;
          v76 = 0LL;
          v63.m128i_i8[0] = 1;
          *(__int32 *)((char *)v63.m128i_i32 + 2) = 0x10000;
          v63.m128i_i16[3] = 32;
          v45 = Microsoft::Diagnostics::WideStringStream::operator<<(v72, L"Query SDDL failed: 0x", v43, v44);
          switch ( v63.m128i_i16[1] )
          {
            case 1:
              v45[17] = v63.m128i_i16[3];
              break;
            case 2:
              *((_QWORD *)v45 + 5) = 0LL;
              break;
            case 0:
              v45[16] = v63.m128i_i16[2];
              break;
          }
          Microsoft::Diagnostics::WideStringStream::operator<<(v45, v42);
          v46 = v72;
          if ( v74 >= 8 )
            v46 = *(__int16 **)v72;
          v47 = (*(__int64 (__fastcall **)(_QWORD, __int16 *))(**(_QWORD **)cchName + 224LL))(*(_QWORD *)cchName, v46);
          if ( v47 < 0 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x2C,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlwriterautoelement.cpp",
              (const char *)(unsigned int)v47,
              lpReserved);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v72);
        }
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v70);
        Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)cchName);
      }
      v48 = Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateValues(v26, hKey, a3, a5);
      if ( v48 == -2017128358 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xDE,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
          (const char *)0x87C5105ALL,
          lpReserved);
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(hKey);
        Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v69);
        return 2277838938LL;
      }
      else
      {
        if ( v48 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xDF,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
            (const char *)(unsigned int)v48);
        if ( v64 )
        {
          for ( i = 0; ; ++i )
          {
            cchName[0] = 260;
            v50 = RegEnumKeyExW(hKey[0], i, Name, cchName, 0LL, 0LL, 0LL, 0LL);
            if ( v50 == 259 )
              break;
            if ( v50 )
            {
              v51 = wil::details::in1diag3::Return_Win32(
                      retaddr,
                      (void *)0xF4,
                      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
                      (const char *)v50,
                      lpReserveda);
              wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(hKey);
              Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v69);
              return v51;
            }
            v52 = **(void ***)(a3 + 216);
            if ( v52 && Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(v52, 0) )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xFD,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
                (const char *)0x87C5105ALL,
                lpReserveda);
              wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(hKey);
              Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v69);
              return 2277838938LL;
            }
            std::wstring::wstring(v72, L"\\");
            v67 = *v25;
            Src[0] = 0LL;
            Src[2] = 0LL;
            Src[3] = 7LL;
            v53 = v8 | 8;
            v68 = v53;
            std::wstring::append<std::wstring_view,0>(Src, &v67);
            std::wstring::append(Src, v72);
            v54 = (__m128i *)std::wstring::append(Src, Name);
            v70.m128i_i64[0] = 0LL;
            si128 = 0uLL;
            v70 = *v54;
            si128 = v54[1];
            v54[1].m128i_i64[0] = 0LL;
            v54[1].m128i_i64[1] = 7LL;
            v54->m128i_i16[0] = 0;
            v55 = v53 | 0x10;
            v68 = v55;
            v56 = &v70;
            if ( si128.m128i_i64[1] >= 8uLL )
              v56 = (__m128i *)v70.m128i_i64[0];
            v63.m128i_i64[0] = (__int64)v56;
            v63.m128i_i64[1] = si128.m128i_i64[0];
            v67 = v63;
            v57 = Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateKey(a1, (unsigned int)&v67, a3, 1, a5);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v70);
            v8 = v55 & 0xFFFFFFF7;
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v72);
            if ( v57 == -2017128358 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x105,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
                (const char *)0x87C5105ALL,
                lpReservedb);
              wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(hKey);
              Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v69);
              return 2277838938LL;
            }
            if ( v57 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x106,
                (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
                (const char *)(unsigned int)v57);
          }
        }
        if ( hKey[0] )
          RegCloseKey(hKey[0]);
        Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v69);
        return 0LL;
      }
    }
    else
    {
      std::wstring::wstring(v72, &LocaleName);
      v75 = 0x200000;
      v76 = 0LL;
      LOBYTE(cchName[0]) = 1;
      *(DWORD *)((char *)cchName + 2) = 0x10000;
      HIWORD(cchName[1]) = 32;
      *(_QWORD *)&cchName[2] = 0LL;
      v30 = Microsoft::Diagnostics::WideStringStream::operator<<(v72, L"Open key failed: 0x", v28, v29);
      v67 = *(__m128i *)cchName;
      v31 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v30, &v67);
      Microsoft::Diagnostics::WideStringStream::operator<<(v31, v27);
      LOBYTE(cchName[0]) = 1;
      *(DWORD *)((char *)cchName + 2) = 0x10000;
      HIWORD(cchName[1]) = 32;
      *(_QWORD *)&cchName[2] = 0LL;
      v63.m128i_i8[0] = 1;
      *(__int32 *)((char *)v63.m128i_i32 + 2) = 0;
      v63.m128i_i16[3] = 32;
      v63.m128i_i64[1] = 0LL;
      v34 = Microsoft::Diagnostics::WideStringStream::operator<<(
              (__int16 *)(a3 + 168),
              L"Open key failed: 0x",
              v32,
              v33);
      v67 = *(__m128i *)cchName;
      v35 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v34, &v67);
      v36 = Microsoft::Diagnostics::WideStringStream::operator<<(v35, v27);
      v67 = v63;
      v37 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v36, &v67);
      Microsoft::Diagnostics::WideStringStream::operator<<(v37, L"\r\n", v38, v39);
      v40 = (__m128i *)std::wstring::operator std::wstring_view(v72, cchName);
      v63.m128i_i64[0] = (__int64)L"error";
      v63.m128i_i64[1] = 5LL;
      v67 = *v40;
      Microsoft::Diagnostics::XmlWriterFacade::WriteElementWithInnerText(a5, &v63, &v67);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC3,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
        (const char *)v27,
        lpReserved);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v72);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(hKey);
      Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v69);
      return v27;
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
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v70);
    Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)v69);
    return v11;
  }
}
