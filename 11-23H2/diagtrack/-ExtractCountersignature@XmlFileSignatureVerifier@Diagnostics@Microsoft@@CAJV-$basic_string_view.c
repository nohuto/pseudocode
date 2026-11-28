/*
 * XREFs of ?ExtractCountersignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x1800BF8F4
 * Callers:
 *     ?IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_N@Z @ 0x1800BF500 (-IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$c.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18007AC60 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18009B7E4 (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?SkipCurrentElementAndDescendants@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18009DE3C (-SkipCurrentElementAndDescendants@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18009E5E0 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18009F5C0 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800B14F0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?InitializeFromFile@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800BFCC4 (-InitializeFromFile@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@.c)
 *     ??0XMLFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800BFFF4 (--0XMLFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1XMLFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x18015DF5C (--1XMLFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::XmlFileSignatureVerifier::ExtractCountersignature(__int128 *a1, _QWORD *a2)
{
  int Element; // eax
  unsigned int InnerText; // ebx
  __int64 v6; // r9
  __int64 v7; // rdx
  int CurrentElementName; // eax
  _QWORD *v9; // rdx
  int v10; // ebx
  __int64 v11; // r8
  _QWORD *v12; // rdx
  int v13; // ebx
  __int64 v14; // r8
  _QWORD *v15; // rdx
  int v16; // ebx
  __int64 v17; // r8
  _QWORD *v18; // rdx
  int v19; // ebx
  __int64 v20; // r8
  _QWORD *v21; // rax
  __int128 v22; // xmm6
  _QWORD *v23; // rax
  __int128 v24; // xmm6
  __int128 v26; // [rsp+28h] [rbp-B9h] BYREF
  __int128 v27; // [rsp+38h] [rbp-A9h] BYREF
  __int128 v28; // [rsp+48h] [rbp-99h] BYREF
  __int128 v29; // [rsp+58h] [rbp-89h]
  _QWORD v30[2]; // [rsp+68h] [rbp-79h] BYREF
  _QWORD v31[2]; // [rsp+78h] [rbp-69h] BYREF
  _QWORD v32[2]; // [rsp+88h] [rbp-59h] BYREF
  unsigned __int64 v33; // [rsp+98h] [rbp-49h]
  unsigned __int64 v34; // [rsp+A0h] [rbp-41h]
  _BYTE v35[64]; // [rsp+A8h] [rbp-39h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+140h] [rbp+5Fh]

  Microsoft::Diagnostics::XMLFacade::XMLFacade((Microsoft::Diagnostics::XMLFacade *)v35);
  v28 = *a1;
  if ( (int)Microsoft::Diagnostics::XMLFacade::InitializeFromFile(v35, &v28) < 0 )
  {
LABEL_46:
    InnerText = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC3,
      (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
      (const char *)0x8000FFFFLL);
    goto LABEL_47;
  }
  v32[0] = 0LL;
  v33 = 0LL;
  v34 = 7LL;
  Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement((Microsoft::Diagnostics::XMLFacade *)v35);
  InnerText = Element;
  if ( Element < 0 )
  {
    v6 = (unsigned int)Element;
    v7 = 141LL;
    goto LABEL_49;
  }
  CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)v35, (__int64)v32);
  InnerText = CurrentElementName;
  if ( CurrentElementName < 0 )
  {
    v6 = (unsigned int)CurrentElementName;
    v7 = 142LL;
    goto LABEL_49;
  }
  v9 = v32;
  if ( v34 >= 8 )
    v9 = (_QWORD *)v32[0];
  v10 = v33;
  v11 = v33;
  if ( v33 >= 9 )
    v11 = 9LL;
  if ( !(unsigned int)_o__wcsnicmp(L"diagrules", v9, v11) && v10 == 9 )
  {
    while ( (int)Microsoft::Diagnostics::XMLFacade::EnterNextElement((Microsoft::Diagnostics::XMLFacade *)v35) >= 0 )
    {
      Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)v35, (__int64)v32);
      v12 = v32;
      if ( v34 >= 8 )
        v12 = (_QWORD *)v32[0];
      v13 = v33;
      v14 = v33;
      if ( v33 >= 9 )
        v14 = 9LL;
      if ( (unsigned int)_o__wcsnicmp(L"Signature", v12, v14) || v13 != 9 )
      {
        Microsoft::Diagnostics::XMLFacade::SkipCurrentElementAndDescendants((Microsoft::Diagnostics::XMLFacade *)v35);
      }
      else
      {
        while ( (int)Microsoft::Diagnostics::XMLFacade::EnterNextElement((Microsoft::Diagnostics::XMLFacade *)v35) >= 0 )
        {
          Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)v35, (__int64)v32);
          v15 = v32;
          if ( v34 >= 8 )
            v15 = (_QWORD *)v32[0];
          v16 = v33;
          v17 = v33;
          if ( v33 >= 6 )
            v17 = 6LL;
          if ( (unsigned int)_o__wcsnicmp(L"Object", v15, v17) || v16 != 6 )
          {
            Microsoft::Diagnostics::XMLFacade::SkipCurrentElementAndDescendants((Microsoft::Diagnostics::XMLFacade *)v35);
          }
          else
          {
            while ( (int)Microsoft::Diagnostics::XMLFacade::EnterNextElement((Microsoft::Diagnostics::XMLFacade *)v35) >= 0 )
            {
              Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)v35, (__int64)v32);
              v18 = v32;
              if ( v34 >= 8 )
                v18 = (_QWORD *)v32[0];
              v19 = v33;
              v20 = v33;
              if ( v33 >= 0x10 )
                v20 = 16LL;
              if ( !(unsigned int)_o__wcsnicmp(L"CounterSignature", v18, v20) && v19 == 16 )
              {
                InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)v35, a2);
                goto LABEL_50;
              }
              Microsoft::Diagnostics::XMLFacade::SkipCurrentElementAndDescendants((Microsoft::Diagnostics::XMLFacade *)v35);
            }
            Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)v35, (__int64)v32);
            v21 = std::wstring::operator std::wstring_view(v32, v30);
            *(_QWORD *)&v29 = L"Object";
            *((_QWORD *)&v29 + 1) = 6LL;
            v22 = v29;
            while ( 1 )
            {
              v26 = *(_OWORD *)v21;
              v27 = v22;
              if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v27, (__int64 *)&v26) )
                break;
              Microsoft::Diagnostics::XMLFacade::ExitCurrentElement((Microsoft::Diagnostics::XMLFacade *)v35);
              Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)v35, (__int64)v32);
              v21 = std::wstring::operator std::wstring_view(v32, v30);
            }
          }
        }
        Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)v35, (__int64)v32);
        v23 = std::wstring::operator std::wstring_view(v32, v31);
        *(_QWORD *)&v28 = L"Signature";
        *((_QWORD *)&v28 + 1) = 9LL;
        v24 = v28;
        while ( 1 )
        {
          v27 = *(_OWORD *)v23;
          v26 = v24;
          if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v26, (__int64 *)&v27) )
            break;
          Microsoft::Diagnostics::XMLFacade::ExitCurrentElement((Microsoft::Diagnostics::XMLFacade *)v35);
          Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)v35, (__int64)v32);
          v23 = std::wstring::operator std::wstring_view(v32, v31);
        }
      }
    }
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v32);
    goto LABEL_46;
  }
  InnerText = -2147418113;
  v6 = 2147549183LL;
  v7 = 143LL;
LABEL_49:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
    (const char *)v6);
LABEL_50:
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v32);
LABEL_47:
  Microsoft::Diagnostics::XMLFacade::~XMLFacade((Microsoft::Diagnostics::XMLFacade *)v35);
  return InnerText;
}
