/*
 * XREFs of ?_InitializeLocationElements@IndividualConflictsDialogHWNDElement@@AEAAJXZ @ 0x18058CD48
 * Callers:
 *     ?_OnInitDialog@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z @ 0x18058DC70 (-_OnInitDialog@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z.c)
 * Callees:
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x18003CAF0 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x180046520 (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$element_cast@VShellItemLink@@@@YAPEAVShellItemLink@@PEAVElement@DirectUI@@@Z @ 0x1801B750E (--$element_cast@VShellItemLink@@@@YAPEAVShellItemLink@@PEAVElement@DirectUI@@@Z.c)
 *     ?SetTarget@ShellItemLink@@QEAAJPEAUIShellItem@@@Z @ 0x1801D561E (-SetTarget@ShellItemLink@@QEAAJPEAUIShellItem@@@Z.c)
 *     ResourceStringCoAllocFormatMessage @ 0x18068B248 (ResourceStringCoAllocFormatMessage.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall IndividualConflictsDialogHWNDElement::_InitializeLocationElements(
        IndividualConflictsDialogHWNDElement *this)
{
  __int64 v2; // rdi
  __int64 (__fastcall *v3)(__int64, __int64, __int64 *); // rbx
  __int64 *v4; // r14
  int StringW; // edi
  __int64 v6; // rdi
  __int64 (__fastcall *v7)(__int64, __int64, char *); // rbx
  DirectUI::Element *v8; // rsi
  __int64 v9; // rbx
  struct IShellItem *v10; // r13
  int v11; // ebx
  DirectUI::DUIXmlParser *v12; // rax
  struct IUnknown **v13; // r14
  DirectUI::Element *v14; // rcx
  DirectUI::Element *v15; // rsi
  __int64 v16; // rbx
  struct IShellItem *v17; // r12
  int v18; // ebx
  DirectUI::DUIXmlParser *v19; // rax
  struct IUnknown **v20; // r14
  DirectUI::Element *v21; // rcx
  DirectUI::Element *v22; // rbx
  unsigned __int16 v23; // ax
  DirectUI::DUIXmlParser *ParserForThread; // rax
  DirectUI::DUIXmlParser *v26; // rax
  bool v27; // [rsp+38h] [rbp-D0h]
  LPVOID pv; // [rsp+48h] [rbp-C0h] BYREF
  struct DirectUI::Element *v30; // [rsp+50h] [rbp-B8h] BYREF
  LPVOID v31; // [rsp+58h] [rbp-B0h] BYREF
  DirectUI::Element *v32; // [rsp+60h] [rbp-A8h] BYREF
  unsigned int v33[4]; // [rsp+68h] [rbp-A0h] BYREF
  WCHAR Buffer[264]; // [rsp+78h] [rbp-90h] BYREF

  v2 = *((_QWORD *)this + 55);
  v3 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v2 + 40LL);
  v4 = (__int64 *)((char *)this + 488);
  CoTaskMemFree(*((LPVOID *)this + 61));
  StringW = v3(v2, 2148007937LL, v4);
  if ( StringW < 0 )
    return (unsigned int)StringW;
  v6 = *((_QWORD *)this + 56);
  v7 = *(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v6 + 40LL);
  CoTaskMemFree(*((LPVOID *)this + 62));
  StringW = v7(v6, 2148007937LL, (char *)this + 496);
  if ( StringW < 0 )
    return (unsigned int)StringW;
  memset_0(Buffer, 0, 0x208uLL);
  StringW = LoadStringW(g_hinst, 0x81A0u, Buffer, 260);
  if ( StringW < 0 )
    return (unsigned int)StringW;
  v27 = StrCmpW(Buffer, L"%1%2") == 0;
  v8 = (DirectUI::Element *)*((_QWORD *)this + 38);
  v9 = *v4;
  v10 = (struct IShellItem *)*((_QWORD *)this + 55);
  v32 = v8;
  v33[0] = 0;
  DirectUI::Element::StartDefer(v8, v33);
  DirectUI::Element::SetID(v8, L"eltGlobalSourceLabel");
  pv = 0LL;
  CoTaskMemFree(0LL);
  if ( (int)ResourceStringCoAllocFormatMessage(g_hinst, 33192LL, &pv, v9) >= 0 )
  {
    DirectUI::Element::SetAccName(v8, (const unsigned __int16 *)pv);
    DirectUI::Element::SetID(v8, L"eltGlobalSourceCheckbox");
  }
  StringW = 0;
  v11 = 0;
  while ( StringW >= 0 )
  {
    if ( v27 )
    {
      if ( !v11 )
        goto LABEL_33;
    }
    else if ( v11 == 1 )
    {
LABEL_33:
      ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)g_resmgrIndividualConflictsDialogDUI);
      StringW = DirectUI::DUIXmlParser::CreateElement(
                  ParserForThread,
                  L"idSourcePathLabel",
                  0LL,
                  0LL,
                  0LL,
                  (struct DirectUI::Element **)&v31);
      if ( StringW < 0 )
        goto LABEL_15;
      DirectUI::Element::SetID((DirectUI::Element *)v31, L"eltSourceLabel");
      if ( (int)DirectUI::Element::Add(v8, (struct DirectUI::Element *)v31) >= 0 )
        goto LABEL_15;
      v14 = (DirectUI::Element *)v31;
      goto LABEL_14;
    }
    v12 = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)g_resmgrIndividualConflictsDialogDUI);
    StringW = DirectUI::DUIXmlParser::CreateElement(v12, L"idPathLink", 0LL, 0LL, 0LL, &v30);
    if ( StringW < 0 )
      goto LABEL_15;
    DirectUI::Element::SetID(v30, L"eltSourceLink");
    v13 = (struct IUnknown **)element_cast<ShellItemLink>((__int64)v30);
    if ( (int)ShellItemLink::SetTarget(v13, v10) < 0
      || (int)DirectUI::Element::Add(v8, (struct DirectUI::Element *)v13) >= 0 )
    {
      goto LABEL_15;
    }
    v14 = (DirectUI::Element *)v13;
LABEL_14:
    DirectUI::Element::Destroy(v14, 1);
LABEL_15:
    if ( ++v11 >= 2 )
      break;
  }
  CoTaskMemFree(pv);
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v32);
  if ( StringW < 0 )
    return (unsigned int)StringW;
  v15 = (DirectUI::Element *)*((_QWORD *)this + 39);
  v16 = *((_QWORD *)this + 62);
  v17 = (struct IShellItem *)*((_QWORD *)this + 56);
  v32 = v15;
  v33[0] = 0;
  DirectUI::Element::StartDefer(v15, v33);
  DirectUI::Element::SetID(v15, L"eltGlobalDestinationLabel");
  v31 = 0LL;
  CoTaskMemFree(0LL);
  if ( (int)ResourceStringCoAllocFormatMessage(g_hinst, 33192LL, &v31, v16) >= 0 )
  {
    DirectUI::Element::SetAccName(v15, (const unsigned __int16 *)v31);
    DirectUI::Element::SetID(v15, L"eltGlobalDestinationCheckbox");
  }
  StringW = 0;
  v18 = 0;
  while ( 2 )
  {
    if ( StringW >= 0 )
    {
      if ( v27 )
      {
        if ( v18 )
        {
LABEL_23:
          v19 = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)g_resmgrIndividualConflictsDialogDUI);
          StringW = DirectUI::DUIXmlParser::CreateElement(v19, L"idPathLink", 0LL, 0LL, 0LL, &v30);
          if ( StringW >= 0 )
          {
            DirectUI::Element::SetID(v30, L"eltDestinationLink");
            v20 = (struct IUnknown **)element_cast<ShellItemLink>((__int64)v30);
            if ( (int)ShellItemLink::SetTarget(v20, v17) >= 0
              && (int)DirectUI::Element::Add(v15, (struct DirectUI::Element *)v20) < 0 )
            {
              v21 = (DirectUI::Element *)v20;
              goto LABEL_27;
            }
          }
          goto LABEL_28;
        }
      }
      else if ( v18 != 1 )
      {
        goto LABEL_23;
      }
      v26 = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)g_resmgrIndividualConflictsDialogDUI);
      StringW = DirectUI::DUIXmlParser::CreateElement(
                  v26,
                  L"idDestinationPathLabel",
                  0LL,
                  0LL,
                  0LL,
                  (struct DirectUI::Element **)&pv);
      if ( StringW >= 0 )
      {
        DirectUI::Element::SetID((DirectUI::Element *)pv, L"eltDestinationLabel");
        if ( (int)DirectUI::Element::Add(v15, (struct DirectUI::Element *)pv) < 0 )
        {
          v21 = (DirectUI::Element *)pv;
LABEL_27:
          DirectUI::Element::Destroy(v21, 1);
        }
      }
LABEL_28:
      if ( ++v18 >= 2 )
        break;
      continue;
    }
    break;
  }
  CoTaskMemFree(v31);
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v32);
  if ( StringW >= 0 )
  {
    v22 = (DirectUI::Element *)*((_QWORD *)this + 39);
    v23 = StrToID(L"eltDestinationLink");
    *((_QWORD *)this + 40) = DirectUI::Element::FindDescendent(v22, v23);
  }
  return (unsigned int)StringW;
}
