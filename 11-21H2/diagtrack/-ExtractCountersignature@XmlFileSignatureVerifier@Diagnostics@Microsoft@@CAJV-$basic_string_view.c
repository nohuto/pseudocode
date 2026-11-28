/*
 * XREFs of ?ExtractCountersignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x1800722B4
 * Callers:
 *     ?IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_N@Z @ 0x180071EA0 (-IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$c.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1XMLFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x180072674 (--1XMLFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?InitializeFromFile@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800726D4 (-InitializeFromFile@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@.c)
 *     ??0XMLFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x180072A6C (--0XMLFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800A63A0 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800D1D0C (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?SkipCurrentElementAndDescendants@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D5980 (-SkipCurrentElementAndDescendants@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800D6110 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800D7160 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EDFD0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::XmlFileSignatureVerifier::ExtractCountersignature(_OWORD *a1, __int64 a2)
{
  int Element; // eax
  unsigned int InnerText; // ebx
  __int64 v6; // r9
  __int64 v7; // rdx
  int CurrentElementName; // eax
  _QWORD *v10; // rdx
  int v11; // ebx
  __int64 v12; // r8
  _QWORD *v13; // rdx
  int v14; // ebx
  __int64 v15; // r8
  _QWORD *v16; // rdx
  int v17; // ebx
  __int64 v18; // r8
  _QWORD *v19; // rdx
  int v20; // ebx
  __int64 v21; // r8
  __int128 v22; // xmm6
  _QWORD *v23; // rax
  __int128 v24; // xmm6
  _QWORD *v25; // rax
  int v26[4]; // [rsp+28h] [rbp-A9h] BYREF
  __int128 v27; // [rsp+38h] [rbp-99h] BYREF
  __int128 v28; // [rsp+48h] [rbp-89h] BYREF
  __int128 v29; // [rsp+58h] [rbp-79h]
  __int128 v30; // [rsp+68h] [rbp-69h]
  __int128 v31; // [rsp+78h] [rbp-59h]
  _QWORD v32[2]; // [rsp+88h] [rbp-49h] BYREF
  unsigned __int64 v33; // [rsp+98h] [rbp-39h]
  unsigned __int64 v34; // [rsp+A0h] [rbp-31h]
  _BYTE v35[64]; // [rsp+A8h] [rbp-29h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+5Fh]

  Microsoft::Diagnostics::XMLFacade::XMLFacade((Microsoft::Diagnostics::XMLFacade *)v35);
  *(_OWORD *)v26 = *a1;
  if ( (int)Microsoft::Diagnostics::XMLFacade::InitializeFromFile(v35, v26) < 0 )
  {
LABEL_52:
    InnerText = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC3,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
      (const char *)0x8000FFFFLL,
      v26[0]);
    goto LABEL_6;
  }
  v33 = 0LL;
  v34 = 7LL;
  LOWORD(v32[0]) = 0;
  Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement((Microsoft::Diagnostics::XMLFacade *)v35);
  InnerText = Element;
  if ( Element < 0 )
  {
    v6 = (unsigned int)Element;
    v7 = 141LL;
    goto LABEL_4;
  }
  CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(v35, v32);
  InnerText = CurrentElementName;
  if ( CurrentElementName < 0 )
  {
    v6 = (unsigned int)CurrentElementName;
    v7 = 142LL;
  }
  else
  {
    v10 = v32;
    if ( v34 >= 8 )
      v10 = (_QWORD *)v32[0];
    v11 = v33;
    v12 = 9LL;
    if ( v33 < 9 )
      v12 = v33;
    if ( !(unsigned int)_o__wcsnicmp(L"diagrules", v10, v12) && v11 == 9 )
    {
      while ( (int)Microsoft::Diagnostics::XMLFacade::EnterNextElement((Microsoft::Diagnostics::XMLFacade *)v35) >= 0 )
      {
        Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(v35, v32);
        v13 = v32;
        if ( v34 >= 8 )
          v13 = (_QWORD *)v32[0];
        v14 = v33;
        v15 = 9LL;
        if ( v33 < 9 )
          v15 = v33;
        if ( !(unsigned int)_o__wcsnicmp(L"Signature", v13, v15) && v14 == 9 )
        {
          while ( (int)Microsoft::Diagnostics::XMLFacade::EnterNextElement((Microsoft::Diagnostics::XMLFacade *)v35) >= 0 )
          {
            Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(v35, v32);
            v16 = v32;
            if ( v34 >= 8 )
              v16 = (_QWORD *)v32[0];
            v17 = v33;
            v18 = 6LL;
            if ( v33 < 6 )
              v18 = v33;
            if ( !(unsigned int)_o__wcsnicmp(L"Object", v16, v18) && v17 == 6 )
            {
              while ( (int)Microsoft::Diagnostics::XMLFacade::EnterNextElement((Microsoft::Diagnostics::XMLFacade *)v35) >= 0 )
              {
                Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(v35, v32);
                v19 = v32;
                if ( v34 >= 8 )
                  v19 = (_QWORD *)v32[0];
                v20 = v33;
                v21 = 16LL;
                if ( v33 < 0x10 )
                  v21 = v33;
                if ( !(unsigned int)_o__wcsnicmp(L"CounterSignature", v19, v21) && v20 == 16 )
                {
                  InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText(v35, a2);
                  goto LABEL_5;
                }
                Microsoft::Diagnostics::XMLFacade::SkipCurrentElementAndDescendants((Microsoft::Diagnostics::XMLFacade *)v35);
              }
              Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(v35, v32);
              *(_QWORD *)&v29 = L"Object";
              *((_QWORD *)&v29 + 1) = 6LL;
              v22 = v29;
              while ( 1 )
              {
                v23 = v32;
                if ( v34 >= 8 )
                  v23 = (_QWORD *)v32[0];
                *(_QWORD *)&v30 = v23;
                *((_QWORD *)&v30 + 1) = v33;
                v27 = v30;
                v28 = v22;
                if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v28, &v27) )
                  break;
                Microsoft::Diagnostics::XMLFacade::ExitCurrentElement((Microsoft::Diagnostics::XMLFacade *)v35);
                Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(v35, v32);
              }
            }
            else
            {
              Microsoft::Diagnostics::XMLFacade::SkipCurrentElementAndDescendants((Microsoft::Diagnostics::XMLFacade *)v35);
            }
          }
          Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(v35, v32);
          *(_QWORD *)&v31 = L"Signature";
          *((_QWORD *)&v31 + 1) = 9LL;
          v24 = v31;
          while ( 1 )
          {
            v25 = v32;
            if ( v34 >= 8 )
              v25 = (_QWORD *)v32[0];
            *(_QWORD *)v26 = v25;
            *(_QWORD *)&v26[2] = v33;
            v28 = *(_OWORD *)v26;
            v27 = v24;
            if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v27, &v28) )
              break;
            Microsoft::Diagnostics::XMLFacade::ExitCurrentElement((Microsoft::Diagnostics::XMLFacade *)v35);
            Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(v35, v32);
          }
        }
        else
        {
          Microsoft::Diagnostics::XMLFacade::SkipCurrentElementAndDescendants((Microsoft::Diagnostics::XMLFacade *)v35);
        }
      }
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v32);
      goto LABEL_52;
    }
    InnerText = -2147418113;
    v6 = 2147549183LL;
    v7 = 143LL;
  }
LABEL_4:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (unsigned int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
    (const char *)v6,
    v26[0]);
LABEL_5:
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v32);
LABEL_6:
  Microsoft::Diagnostics::XMLFacade::~XMLFacade((Microsoft::Diagnostics::XMLFacade *)v35);
  return InnerText;
}
