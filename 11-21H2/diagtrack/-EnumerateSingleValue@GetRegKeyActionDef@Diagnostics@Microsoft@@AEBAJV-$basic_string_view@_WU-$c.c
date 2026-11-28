/*
 * XREFs of ?EnumerateSingleValue@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAVEscalationWorkItemState@23@AEAVXmlWriterFacade@23@@Z @ 0x1802EDB48
 * Callers:
 *     ?Execute@GetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802EE440 (-Execute@GetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180044690 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180044B90 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?OpenKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@K@Z @ 0x1800AC460 (-OpenKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tra.c)
 *     ?WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800ADB28 (-WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-.c)
 *     ??1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800ADDF4 (--1XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA?AVXmlWriterAutoElement@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800ADE50 (-CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA-AVXmlWriterAutoElement@23@V-$basic_st.c)
 *     ?GetStringFromHive@Xml@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@_NAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800AFBFC (-GetStringFromHive@Xml@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@_NAEAV-$basic_string@_WU-$cha.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800EF8AC (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x180115C48 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x18011F0F8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x180125F54 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?EnumerateSingleValueImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEAVXmlWriterFacade@23@@Z @ 0x1802EDF9C (-EnumerateSingleValueImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV-$unique_any_t@V-$u.c)
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateSingleValue(
        __int64 a1,
        __m128i *a2,
        __m128i *a3,
        __int64 a4,
        __int64 a5)
{
  int StringFromHive; // eax
  unsigned int v10; // ebx
  __int64 v12; // r8
  const char *v13; // r9
  void **v14; // rax
  __int16 *appended; // rax
  __int64 v16; // r8
  const char *v17; // r9
  __int16 *v18; // rax
  __int64 v19; // r8
  const char *v20; // r9
  __int16 *v21; // rax
  int v22; // ecx
  signed int v23; // ebx
  __int64 v24; // r8
  const char *v25; // r9
  __int16 *v26; // rax
  __int16 *v27; // rax
  __int64 v28; // r8
  const char *v29; // r9
  __int16 *v30; // rax
  __int16 *v31; // rax
  __int16 *v32; // rax
  __int16 *v33; // rax
  __int64 v34; // r8
  const char *v35; // r9
  __int16 *v36; // rax
  __int64 v37; // r8
  const char *v38; // r9
  __int16 *v39; // rax
  __int64 v40; // r8
  const char *v41; // r9
  __int16 *v42; // rax
  __int128 v43; // [rsp+30h] [rbp-D8h] BYREF
  __int128 v44; // [rsp+40h] [rbp-C8h] BYREF
  HKEY v45[2]; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v46; // [rsp+60h] [rbp-A8h] BYREF
  __int16 Src[8]; // [rsp+70h] [rbp-98h] BYREF
  __int64 v48; // [rsp+80h] [rbp-88h]
  unsigned __int64 v49; // [rsp+88h] [rbp-80h]
  int v50; // [rsp+90h] [rbp-78h]
  __int64 v51; // [rsp+98h] [rbp-70h]
  void *v52[2]; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v53; // [rsp+B0h] [rbp-58h]
  unsigned __int64 v54; // [rsp+B8h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  *(_QWORD *)&v46 = L"key";
  *((_QWORD *)&v46 + 1) = 3LL;
  v43 = v46;
  Microsoft::Diagnostics::XmlWriterFacade::CreateElement(a5, (__int64)&v46, &v43);
  v53 = 0LL;
  v54 = 7LL;
  LOWORD(v52[0]) = 0;
  StringFromHive = Microsoft::Diagnostics::Utils::Xml::GetStringFromHive(*(_QWORD *)(a1 + 192), 1, v52);
  v10 = StringFromHive;
  if ( StringFromHive >= 0 )
  {
    std::wstring::wstring(Src, &LocaleName);
    v50 = 0x200000;
    v51 = 0LL;
    v14 = v52;
    if ( v54 >= 8 )
      v14 = (void **)v52[0];
    *(_QWORD *)&v43 = v14;
    *((_QWORD *)&v43 + 1) = v53;
    appended = Microsoft::Diagnostics::WideStringStream::AppendString(Src, (__m128i *)&v43, v12, v13);
    v18 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"\\", v16, v17);
    v43 = (__int128)*a2;
    Microsoft::Diagnostics::WideStringStream::AppendString(v18, (__m128i *)&v43, v19, v20);
    v21 = Src;
    if ( v49 >= 8 )
      v21 = *(__int16 **)Src;
    *(_QWORD *)&v43 = v21;
    *((_QWORD *)&v43 + 1) = v48;
    *(_QWORD *)&v44 = L"name";
    *((_QWORD *)&v44 + 1) = 4LL;
    Microsoft::Diagnostics::XmlWriterFacade::WriteElementWithInnerText(a5, &v44, (__m128i *)&v43);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v52);
    v45[0] = 0LL;
    v43 = (__int128)*a2;
    v23 = Microsoft::Diagnostics::Utils::Registry::OpenKey(*(HKEY *)(a1 + 192), &v43, v45, 0x20019u);
    if ( v23 >= 0 )
    {
      v43 = (__int128)*a3;
      if ( (int)Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateSingleValueImpl(
                  v22,
                  (unsigned int)v45,
                  (unsigned int)&v43,
                  a4,
                  a5) < 0 )
      {
        v39 = Microsoft::Diagnostics::WideStringStream::operator<<(
                (__int16 *)(a4 + 168),
                L"Failure querying regkey value: ",
                v37,
                v38);
        v43 = (__int128)*a3;
        v42 = Microsoft::Diagnostics::WideStringStream::AppendString(v39, (__m128i *)&v43, v40, v41);
        Microsoft::Diagnostics::WideStringStream::operator<<(v42, 1u);
      }
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(v45);
      Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)&v46);
      return 0LL;
    }
    else
    {
      std::wstring::wstring(Src, &LocaleName);
      v50 = 0x200000;
      v51 = 0LL;
      LOBYTE(v44) = 1;
      *(_DWORD *)((char *)&v44 + 2) = 0x10000;
      WORD3(v44) = 32;
      *((_QWORD *)&v44 + 1) = 0LL;
      v26 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"Open key failed: 0x", v24, v25);
      v43 = v44;
      v27 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v26, (__int64)&v43);
      Microsoft::Diagnostics::WideStringStream::operator<<(v27, v23);
      LOBYTE(v44) = 1;
      *(_DWORD *)((char *)&v44 + 2) = 0x10000;
      WORD3(v44) = 32;
      *((_QWORD *)&v44 + 1) = 0LL;
      LOBYTE(v43) = 1;
      *(_DWORD *)((char *)&v43 + 2) = 0;
      WORD3(v43) = 32;
      *((_QWORD *)&v43 + 1) = 0LL;
      v30 = Microsoft::Diagnostics::WideStringStream::operator<<(
              (__int16 *)(a4 + 168),
              L"Open key failed: 0x",
              v28,
              v29);
      v31 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v30, (__int64)&v44);
      v32 = Microsoft::Diagnostics::WideStringStream::operator<<(v31, v23);
      v33 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v32, (__int64)&v43);
      Microsoft::Diagnostics::WideStringStream::operator<<(v33, L"\r\n", v34, v35);
      v36 = Src;
      if ( v49 >= 8 )
        v36 = *(__int16 **)Src;
      *(_QWORD *)&v43 = v36;
      *((_QWORD *)&v43 + 1) = v48;
      *(_QWORD *)&v44 = L"error";
      *((_QWORD *)&v44 + 1) = 5LL;
      Microsoft::Diagnostics::XmlWriterFacade::WriteElementWithInnerText(a5, &v44, (__m128i *)&v43);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(v45);
      Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)&v46);
      return 0LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1AF,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
      (const char *)(unsigned int)StringFromHive);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v52);
    Microsoft::Diagnostics::XmlWriterAutoElement::~XmlWriterAutoElement((Microsoft::Diagnostics::XmlWriterAutoElement *)&v46);
    return v10;
  }
}
